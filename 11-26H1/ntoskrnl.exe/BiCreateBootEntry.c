/*
 * XREFs of BiCreateBootEntry
 * Callers:
 *     BiCreateEfiEntry
 * Callees:
 *     BiGetElement
 *     BiGetKeyName
 *     BiLogMessage
 *     BiTranslateFilePath
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     swprintf_s
 */

__int64 __fastcall BiCreateBootEntry(HANDLE BcdObjectHandle, _QWORD *a2)
{
  _DWORD *v2; // rdi
  void *v3; // rsi
  unsigned int *v4; // r14
  void *v5; // r15
  _FILE_PATH *v6; // r13
  int Element; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r12
  __int64 v13; // rax
  ULONG v14; // edx
  __int64 v15; // rax
  int v16; // eax
  ULONG v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // ebx
  _FILE_PATH *Pool2; // rax
  __int64 v21; // rbx
  size_t v22; // r8
  int KeyName; // eax
  int v24; // ebx
  int v25; // r8d
  unsigned int v26; // ecx
  _DWORD *v27; // rax
  int v28; // ebx
  int v29; // edx
  size_t v30; // r8
  __int64 v31; // rcx
  PVOID v32; // rdx
  char *v33; // rax
  char *v34; // rbx
  __int64 v35; // rax
  ULONG v37; // [rsp+30h] [rbp-38h] BYREF
  void *Src; // [rsp+38h] [rbp-30h] BYREF
  _DWORD *v39; // [rsp+40h] [rbp-28h] BYREF
  void *v40; // [rsp+48h] [rbp-20h] BYREF
  void *v41; // [rsp+50h] [rbp-18h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-10h] BYREF
  size_t v45; // [rsp+C0h] [rbp+58h] BYREF
  size_t Size; // [rsp+C8h] [rbp+60h] BYREF

  LODWORD(v45) = 0;
  LODWORD(Size) = 0;
  v37 = 0;
  v2 = 0LL;
  P[0] = 0LL;
  v3 = 0LL;
  v39 = 0LL;
  v4 = 0LL;
  Src = 0LL;
  v5 = 0LL;
  v40 = 0LL;
  v6 = 0LL;
  v41 = 0LL;
  Element = BiGetElement(BcdObjectHandle, 0x12000004u, P, (ULONG *)&v45);
  v9 = Element;
  if ( Element < 0 )
  {
    BiLogMessage(
      4LL,
      (__int64)L"BiCreateBootEntry: Could not retrieve BCD Object application description. Status: %x",
      (unsigned int)Element);
    goto LABEL_25;
  }
  v10 = BiGetElement(BcdObjectHandle, 0x11000001u, &v39, (ULONG *)&Size);
  v9 = v10;
  if ( v10 < 0 )
  {
    BiLogMessage(
      4LL,
      (__int64)L"BiCreateBootEntry: Could not retrieve BCD Object application device. Status: %x",
      (unsigned int)v10);
    v2 = v39;
    goto LABEL_25;
  }
  v11 = BiGetElement(BcdObjectHandle, 0x12000002u, &Src, &v37);
  v9 = v11;
  if ( v11 < 0 )
  {
    BiLogMessage(
      4LL,
      (__int64)L"BiCreateBootEntry: Could not retrieve BCD Object application path. Status: %x",
      (unsigned int)v11);
    v2 = v39;
    v3 = Src;
    goto LABEL_25;
  }
  v2 = v39;
  v3 = Src;
  if ( *v39 != 2 )
  {
    v9 = -1073741637;
    goto LABEL_25;
  }
  v12 = -1LL;
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( *((_WORD *)Src + v13) );
  v14 = 2 * v13;
  v15 = -1LL;
  v37 = v14;
  do
  {
    ++v15;
  }
  while ( *((_WORD *)v39 + v15 + 10) );
  v16 = 2 * v15;
  v17 = v14 + v16;
  LODWORD(Size) = v16 + 2;
  v18 = v14 + v16 + 4;
  if ( v18 < (unsigned int)Size )
  {
    goto LABEL_24;
  }
  v19 = v17 + 16;
  if ( v19 < v18 )
  {
    goto LABEL_24;
  }
  Pool2 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v19, 'KDCB');
  v6 = Pool2;
  if ( !Pool2 )
  {
LABEL_16:
    v9 = -1073741670;
    goto LABEL_25;
  }
  Pool2->Length = v19;
  v21 = (unsigned int)Size;
  v22 = (unsigned int)Size;
  Pool2->Version = 1;
  Pool2->Type = 3;
  memmove(Pool2->FilePath, v2 + 5, v22);
  memmove(&v6->FilePath[v21], v3, v37 + 2);
  v9 = BiTranslateFilePath(v6, 4u, (_FILE_PATH **)&v40);
  if ( v9 < 0 || (KeyName = BiGetKeyName((unsigned __int64)BcdObjectHandle, &v41), v5 = v41, v9 = KeyName, KeyName < 0) )
  {
    v4 = (unsigned int *)v40;
    goto LABEL_25;
  }
  do
  {
    ++v12;
  }
  while ( *((_WORD *)v41 + v12) );
  v4 = (unsigned int *)v40;
  v24 = (2 * v12 + 45) & 0xFFFFFFFC;
  LODWORD(v39) = v24;
  v25 = *((_DWORD *)v40 + 1);
  v26 = (v24 + 47) & 0xFFFFFFFC;
  LODWORD(Src) = v26;
  if ( (unsigned int)v45 + v26 + v25 + 4 < (unsigned int)v45 )
  {
LABEL_24:
    v9 = -1073741675;
  }
  else
  {
    LODWORD(Size) = (v26 + v45 + 3) & 0xFFFFFFFC;
    v37 = v25 + Size;
    v27 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(v25 + Size), 'KDCB');
    v40 = v27;
    if ( !v27 )
    {
      goto LABEL_16;
    }
    v28 = v24 + 16;
    v29 = Size;
    v30 = (unsigned int)v45;
    v27[1] = v37;
    v31 = (unsigned int)Src;
    v27[4] = (_DWORD)Src;
    v27[5] = v29;
    v32 = P[0];
    *v27 = 1;
    v27[2] = -1;
    v27[3] = 5;
    v27[6] = v28;
    memmove((char *)v27 + v31, v32, v30);
    memmove((char *)v40 + (unsigned int)Size, v4, v4[1]);
    v33 = (char *)v40;
    *((_DWORD *)v40 + 10) = v28;
    v34 = v33;
    *(_QWORD *)(v33 + 28) = 0x53574F444E4957LL;
    *((_DWORD *)v33 + 9) = 1;
    *((_DWORD *)v33 + 11) = (_DWORD)v39;
    swprintf_s((wchar_t *)v33 + 24, (unsigned int)v12 + 11LL, L"%s%s", L"BCDOBJECT=", v5);
    v35 = *((unsigned int *)v34 + 11);
    *(_DWORD *)&v34[v35 + 28] = 1;
    *(_DWORD *)&v34[v35 + 32] = 16;
    *(_DWORD *)&v34[v35 + 36] = 4;
    *(_DWORD *)&v34[v35 + 40] = 327551;
    *a2 = v34;
    v9 = 0;
  }
LABEL_25:
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 'KDCB');
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'KDCB');
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'KDCB');
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'KDCB');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'KDCB');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'KDCB');
  }
  return (unsigned int)v9;
}
