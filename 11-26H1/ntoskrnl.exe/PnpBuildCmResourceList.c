/*
 * XREFs of PnpBuildCmResourceList
 * Callers:
 *     IopAllocateBootResourcesInternal
 *     PnpBuildCmResourceLists
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopChildToRootTranslation
 *     IopParentToRawTranslation
 *     IopWriteResourceList
 *     memmove
 *     ObQueryNameStringMode
 *     RtlAppendUnicodeToString
 *     ZwClose
 *     ZwCreateKey
 */

void __fastcall PnpBuildCmResourceList(_QWORD *a1, ULONG a2)
{
  __int64 v2; // r12
  _DWORD *v3; // rdi
  int v4; // ebx
  unsigned int v5; // edx
  __int64 v6; // r13
  unsigned int v7; // r8d
  __int64 v8; // rax
  int v9; // ecx
  _DWORD *v10; // r15
  _DWORD *Pool2; // rax
  _DWORD *v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rcx
  int v15; // eax
  _DWORD *v16; // r12
  __int64 v17; // rbx
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // rax
  _QWORD *v21; // rcx
  int v22; // r13d
  _DWORD *v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  int v26; // r13d
  __int64 v27; // rdi
  __int64 v28; // r14
  _DWORD *v29; // r12
  __int16 v30; // ax
  __int64 v31; // rax
  int v32; // eax
  bool v33; // zf
  volatile signed __int64 *v34; // r14
  HANDLE v35; // rbx
  wchar_t *Buffer; // rcx
  ULONG v37; // r14d
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING Destination; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+58h] [rbp-A8h]
  __int64 v41; // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+68h] [rbp-98h]
  UNICODE_STRING v43; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v44; // [rsp+80h] [rbp-80h] BYREF
  HANDLE KeyHandle[2]; // [rsp+90h] [rbp-70h] BYREF
  PVOID P[2]; // [rsp+A0h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING v48; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v49[496]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = a1[4];
  Disposition = a2;
  v3 = a1;
  KeyHandle[0] = a1;
  v4 = 0;
  P[0] = 0LL;
  v5 = 0;
  v6 = **(_QWORD **)(v2 + 16);
  *(_QWORD *)&Destination.Length = v6;
  v7 = *(_DWORD *)(v6 + 20);
  if ( !v7 )
  {
    goto LABEL_45;
  }
  do
  {
    v8 = v5++;
    v9 = v4 + *(_DWORD *)(*(_QWORD *)(v6 + 8 * v8 + 24) + 276LL);
    v4 = v9 + 1;
  }
  while ( v5 < v7 );
  if ( v9 == -1 )
  {
LABEL_45:
    v3[14] = -1073741595;
    goto LABEL_46;
  }
  v42 = 20 * v9 + 40;
  *(_QWORD *)&v43.Length = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v42, '  pP');
  v10 = *(_DWORD **)&v43.Length;
  if ( !*(_QWORD *)&v43.Length )
  {
LABEL_5:
    v3[14] = -1073741670;
LABEL_46:
    *((_QWORD *)v3 + 6) = 0LL;
    v12 = 0LL;
    goto LABEL_47;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v42, '  pP');
  v12 = Pool2;
  if ( !Pool2 )
  {
    ExFreePoolWithTag(*(PVOID *)&v43.Length, 0);
    goto LABEL_5;
  }
  v13 = *(_QWORD *)&v43.Length + 20LL;
  **(_DWORD **)&v43.Length = 1;
  v14 = 0LL;
  v10[1] = *(_DWORD *)v2;
  v10[2] = *(_DWORD *)(v2 + 4);
  v10[3] = 65537;
  v10[4] = v4;
  *Pool2 = 1;
  Pool2[1] = *(_DWORD *)v2;
  v15 = *(_DWORD *)(v2 + 4);
  v16 = v12 + 5;
  v12[2] = v15;
  v12[3] = 65537;
  v12[4] = v4;
  while ( 1 )
  {
    v40 = v14;
    if ( (unsigned int)v14 >= *(_DWORD *)(v6 + 20) )
    {
      break;
    }
    v17 = *(_QWORD *)(v6 + 8 * v14 + 24);
    if ( !*(_BYTE *)(v17 + 8) )
    {
      *(_OWORD *)v16 = *(_OWORD *)(v17 + 136);
      v16[4] = *(_DWORD *)(v17 + 152);
      *(_OWORD *)v13 = *(_OWORD *)(v17 + 136);
      v25 = *(_DWORD *)(v17 + 152);
      goto LABEL_23;
    }
    v18 = *(_QWORD *)(v17 + 32);
    if ( *(_DWORD *)(v18 + 128) == 2 )
    {
      v19 = *(_QWORD *)(v18 + 112);
    }
    else
    {
      LODWORD(v41) = IopParentToRawTranslation(*(_QWORD *)(v17 + 32));
      if ( (int)v41 < 0 )
      {
        ExFreePoolWithTag(v10, 0);
        ExFreePoolWithTag(v12, 0);
        v32 = -1073741267;
        v33 = (_DWORD)v41 == -1073741267;
LABEL_31:
        if ( !v33 )
        {
          v32 = -1073741670;
        }
        v12 = 0LL;
        v3[14] = v32;
        goto LABEL_47;
      }
      v19 = *(_QWORD *)(v17 + 112);
    }
    *(_OWORD *)v16 = *(_OWORD *)v19;
    v16[4] = *(_DWORD *)(v19 + 16);
    if ( *(_DWORD *)(v18 + 128) == 2 )
    {
      v24 = *(_QWORD *)(v18 + 112);
      *(_OWORD *)v13 = *(_OWORD *)v24;
      v25 = *(_DWORD *)(v24 + 16);
LABEL_23:
      *(_DWORD *)(v13 + 16) = v25;
      goto LABEL_24;
    }
    v20 = *(_QWORD *)(v17 + 72);
    if ( v20 )
    {
      v21 = *(_QWORD **)(*(_QWORD *)(v20 + 312) + 40LL);
    }
    else
    {
      v21 = 0LL;
    }
    v22 = IopChildToRootTranslation(v21, *(_DWORD *)v17, *(_DWORD *)(v17 + 4), *(_DWORD *)(v17 + 80), v17 + 136, P);
    if ( v22 < 0 )
    {
      ExFreePoolWithTag(v10, 0);
      ExFreePoolWithTag(v12, 0);
      v32 = -1073741267;
      v33 = v22 == -1073741267;
      goto LABEL_31;
    }
    v23 = P[0];
    *(_OWORD *)v13 = *(_OWORD *)P[0];
    *(_DWORD *)(v13 + 16) = v23[4];
    ExFreePoolWithTag(v23, 0);
LABEL_24:
    v26 = *(_DWORD *)(v17 + 276);
    if ( v26 )
    {
      v27 = *(_QWORD *)(v17 + 280);
      v28 = v13 + 20;
      v29 = v16 + 5;
      do
      {
        *(_BYTE *)v29 = -127;
        *(_BYTE *)v28 = -127;
        *((_BYTE *)v29 + 1) = 1;
        *(_BYTE *)(v28 + 1) = 1;
        v30 = *(_WORD *)(v27 + 4);
        *((_WORD *)v29 + 1) = v30;
        *(_WORD *)(v28 + 2) = v30;
        *(_QWORD *)&v44.Length = v29;
        v41 = v28;
        memmove(v29 + 1, (const void *)(v27 + 8), 0xCuLL);
        memmove((void *)(v28 + 4), (const void *)(v27 + 8), 0xCuLL);
        v29 += 5;
        v27 += 32LL;
        v28 += 20LL;
        --v26;
      }
      while ( v26 );
      v3 = KeyHandle[0];
      v10 = *(_DWORD **)&v43.Length;
      v31 = v41;
      v16 = *(_DWORD **)&v44.Length;
    }
    else
    {
      v31 = v13;
    }
    v13 = v31 + 20;
    v6 = *(_QWORD *)&Destination.Length;
    v14 = (unsigned int)(v40 + 1);
    v16 += 5;
  }
  if ( Disposition )
  {
    v34 = *(volatile signed __int64 **)v3;
    ObjectAttributes.ObjectName = &CmRegistryMachineHardwareResourceMapName;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    Disposition = 0;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)KeyHandle = 0LL;
    *(_OWORD *)P = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwCreateKey(&KeyHandle[1], 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition) >= 0 )
    {
      v35 = KeyHandle[1];
      v43.Buffer = L"PnP Manager";
      LODWORD(v41) = 0;
      v44.Buffer = L"PnpManager";
      *(_QWORD *)&v43.Length = 1572886LL;
      *(_QWORD *)&v44.Length = 1441812LL;
      Destination = 0LL;
      if ( (int)ObQueryNameStringMode(v34, (__int64)&v48, 0x200u, &v41, 0) >= 0 )
      {
        v48.MaximumLength = 496;
        if ( v48.Length )
        {
          Buffer = v48.Buffer;
        }
        else
        {
          Buffer = (wchar_t *)v49;
          v48.Buffer = (wchar_t *)v49;
        }
        Destination.Length = v48.Length;
        Destination.MaximumLength = 496;
        Destination.Buffer = Buffer;
        *(_DWORD *)(&Destination.MaximumLength + 1) = *(_DWORD *)(&v48.MaximumLength + 1);
        RtlAppendUnicodeToString(&Destination, L".Raw");
        v37 = v42;
        if ( (int)IopWriteResourceList(v35, &v43, &v44, &Destination, v12, v42) >= 0 )
        {
          Destination = v48;
          RtlAppendUnicodeToString(&Destination, L".Translated");
          IopWriteResourceList(v35, &v43, &v44, &Destination, v10, v37);
        }
      }
      ZwClose(v35);
    }
  }
  *((_QWORD *)v3 + 6) = v10;
LABEL_47:
  *((_QWORD *)v3 + 5) = v12;
}
