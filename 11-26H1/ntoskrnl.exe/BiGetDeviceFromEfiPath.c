/*
 * XREFs of BiGetDeviceFromEfiPath
 * Callers:
 *     BiCreateMergedBootEntry
 *     BiUpdateBcdObject
 * Callees:
 *     BiLogMessage
 *     BiTranslateFilePath
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall BiGetDeviceFromEfiPath(char *Src, _QWORD *a2, _DWORD *a3)
{
  char *v3; // rdi
  char v4; // al
  _DWORD *v5; // r14
  char *i; // rbx
  unsigned int v9; // ebx
  _FILE_PATH *Pool2; // rax
  _FILE_PATH *v11; // rsi
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // ebp
  _DWORD *v16; // rax
  _QWORD *v17; // rax
  PVOID P; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v19; // [rsp+68h] [rbp+10h]

  v19 = a2;
  v3 = 0LL;
  v4 = *Src & 0x7F;
  v5 = 0LL;
  P = 0LL;
  if ( v4 == 127 )
  {
    v11 = 0LL;
    v13 = -1073741766;
LABEL_13:
    BiLogMessage(4LL, (__int64)L"BiGetDeviceFromEfiPath failed: %x", v13);
    goto LABEL_14;
  }
  for ( i = &Src[*((unsigned __int16 *)Src + 1)];
        (*i & 0x7F) != 0x7F && (*i != 4 || i[1] != 4);
        i += *((unsigned __int16 *)i + 1) )
  {
    ;
  }
  v9 = (_DWORD)i - (_DWORD)Src;
  Pool2 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v9 + 16, 'KDCB');
  v11 = Pool2;
  if ( Pool2 )
  {
    Pool2->Version = 1;
    Pool2->Length = v9 + 16;
    Pool2->Type = 4;
    memmove(Pool2->FilePath, Src, v9);
    *(_DWORD *)&v11->FilePath[v9] = 327551;
    v12 = BiTranslateFilePath(v11, 3u, (_FILE_PATH **)&P);
    v3 = (char *)P;
    v13 = v12;
    if ( v12 < 0 )
    {
      if ( v12 == -1073741811 )
      {
        goto LABEL_7;
      }
      goto LABEL_13;
    }
    v15 = *((_DWORD *)P + 1);
    v16 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(v15 + 8), 'KDCB');
    v5 = v16;
    if ( v16 )
    {
      memset_0(v16, 0, (unsigned int)(v15 + 8));
      *v5 = 2;
      memmove(v5 + 5, v3 + 12, (unsigned int)(v15 - 12));
      v17 = v19;
      *a3 = v15 + 8;
      *v17 = v5;
      goto LABEL_7;
    }
  }
  v13 = -1073741670;
  BiLogMessage(4LL, (__int64)L"BiGetDeviceFromEfiPath failed: %x", 3221225626LL);
LABEL_14:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'KDCB');
  }
LABEL_7:
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'KDCB');
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'KDCB');
  }
  return v13;
}
