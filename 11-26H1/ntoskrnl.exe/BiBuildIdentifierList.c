/*
 * XREFs of BiBuildIdentifierList
 * Callers:
 *     BiBindEfiNamespaceObjects
 *     BiExportStoreAlterationsToEfi
 * Callees:
 *     __security_check_cookie
 *     BcdCloseObject
 *     BcdGetElementData
 *     BcdOpenObject
 *     BiCloseKey
 *     BiEnumerateBootEntries
 *     BiEnumerateSubKeys
 *     BiFreeIdentifierList
 *     BiGetObjectDescription
 *     BiGetObjectReferenceFromEfiEntry
 *     BiGetSavedBootEntry
 *     BiLogMessage
 *     BiOpenKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 */

__int64 __fastcall BiBuildIdentifierList(HANDLE BcdStoreHandle, __int64 a2, _QWORD *a3)
{
  char *v4; // rdi
  int v6; // ebx
  char *v7; // r13
  __int64 i; // r15
  HANDLE v9; // r14
  int v10; // ebx
  _OWORD *Pool2; // rax
  _OWORD *v12; // rdi
  int v13; // ecx
  GUID v14; // xmm0
  _QWORD *v15; // rax
  int v16; // eax
  _BYTE *v17; // r12
  _QWORD *v18; // rbx
  unsigned int *j; // rdi
  int v20; // r14d
  _OWORD *v21; // rax
  _QWORD *v22; // rax
  PVOID *m; // rcx
  _QWORD *v24; // rdx
  PVOID *v25; // rax
  _QWORD **v26; // rdi
  int v27; // eax
  __int64 v28; // rcx
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  _QWORD *k; // rcx
  int v32; // r8d
  __int64 v33; // rdx
  int v34; // eax
  _QWORD **v35; // rax
  _QWORD *v36; // rcx
  _QWORD *v37; // rax
  _DWORD *v38; // rax
  _DWORD *v39; // r15
  __int64 v40; // rax
  PVOID *v42; // rax
  PVOID v43; // rcx
  int v44; // eax
  _QWORD **v45; // rbx
  _QWORD *v46; // rcx
  _QWORD *v47; // rax
  PVOID *v48; // rcx
  PVOID *v49; // rax
  _QWORD *v50; // rdx
  _QWORD *v51; // rax
  __int16 Buffer; // [rsp+20h] [rbp-79h] BYREF
  _QWORD *v53; // [rsp+28h] [rbp-71h] BYREF
  _QWORD ***v54; // [rsp+30h] [rbp-69h]
  PVOID P; // [rsp+38h] [rbp-61h] BYREF
  PVOID *p_P; // [rsp+40h] [rbp-59h]
  _QWORD *v57; // [rsp+48h] [rbp-51h] BYREF
  _QWORD ***v58; // [rsp+50h] [rbp-49h]
  char *v59; // [rsp+58h] [rbp-41h] BYREF
  ULONG v60; // [rsp+60h] [rbp-39h] BYREF
  ULONG v61; // [rsp+64h] [rbp-35h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-31h] BYREF
  ULONG BufferSize; // [rsp+70h] [rbp-29h] BYREF
  HANDLE BcdObjectHandle; // [rsp+78h] [rbp-21h] BYREF
  __int64 v65; // [rsp+80h] [rbp-19h] BYREF
  PVOID v66; // [rsp+88h] [rbp-11h] BYREF
  PVOID v67; // [rsp+90h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-1h] BYREF
  GUID Guid; // [rsp+A8h] [rbp+Fh] BYREF

  a3[1] = a3;
  Buffer = 0;
  v60 = 0;
  v67 = 0LL;
  Handle = 0LL;
  *a3 = a3;
  v58 = (_QWORD ***)&v57;
  v4 = 0LL;
  v66 = 0LL;
  v57 = &v57;
  v61 = 0;
  p_P = &P;
  v65 = 0LL;
  P = &P;
  v54 = (_QWORD ***)&v53;
  v53 = &v53;
  Guid = 0LL;
  BcdObjectHandle = 0LL;
  DestinationString = 0LL;
  v59 = 0LL;
  v6 = BiOpenKey((unsigned __int64)BcdStoreHandle, L"Objects", 0x20019u, &Handle);
  if ( v6 < 0 )
  {
    goto LABEL_59;
  }
  v6 = BiEnumerateSubKeys((unsigned __int64)Handle, &v59, &v60);
  if ( v6 < 0 )
  {
    goto LABEL_58;
  }
  v7 = v59;
  for ( i = 0LL; (unsigned int)i < v60; i = (unsigned int)(i + 1) )
  {
    RtlInitUnicodeString(&DestinationString, *(PCWSTR *)&v7[8 * i]);
    if ( RtlGUIDFromString(&DestinationString, &Guid) >= 0
      && BcdOpenObject(BcdStoreHandle, &Guid, &BcdObjectHandle) >= 0 )
    {
      v9 = BcdObjectHandle;
      if ( (int)BiGetObjectDescription((unsigned __int64)BcdObjectHandle, &v65) >= 0
        && HIDWORD(v65) >> 28 == 1
        && (HIDWORD(v65) & 0xF00000) == 0x100000 )
      {
        v10 = HIDWORD(v65) & 0xFFFFF;
        if ( (HIDWORD(v65) & 0xFFFFF) != 1 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x38uLL, 'KDCB');
          v12 = Pool2;
          if ( !Pool2 )
          {
            BcdCloseObject(v9);
            v6 = -1073741670;
            goto LABEL_58;
          }
          *Pool2 = 0LL;
          Pool2[1] = 0LL;
          Pool2[2] = 0LL;
          *((_QWORD *)Pool2 + 6) = 0LL;
          v13 = *((_DWORD *)Pool2 + 12);
          v14 = Guid;
          *((_DWORD *)Pool2 + 12) = v13 | 4;
          Pool2[1] = v14;
          if ( v10 == 0xFFFFF )
          {
            *((_DWORD *)Pool2 + 12) = v13 | 0xC;
            v42 = p_P;
            if ( *p_P != &P )
            {
              goto LABEL_34;
            }
            *((_QWORD *)v12 + 1) = p_P;
            *(_QWORD *)v12 = &P;
            *v42 = v12;
            p_P = (PVOID *)v12;
          }
          else
          {
            v15 = v58;
            if ( *v58 != &v57 )
            {
              goto LABEL_34;
            }
            *((_QWORD *)v12 + 1) = v58;
            *(_QWORD *)v12 = &v57;
            *v15 = v12;
            v58 = (_QWORD ***)v12;
          }
          BufferSize = 2;
          if ( BcdGetElementData(v9, 0x16000082u, &Buffer, &BufferSize) >= 0 && (_BYTE)Buffer )
          {
            *((_DWORD *)v12 + 12) |= 0x10u;
          }
          if ( (int)BiGetSavedBootEntry((unsigned __int64)v9, &v66) >= 0 )
          {
            v43 = v66;
            v44 = *((_DWORD *)v66 + 2);
            *((_DWORD *)v12 + 12) |= 2u;
            *((_DWORD *)v12 + 8) = v44;
            ExFreePoolWithTag(v43, 'KDCB');
          }
        }
      }
      BcdCloseObject(v9);
    }
  }
  v16 = BiEnumerateBootEntries(&v67, &v61);
  v17 = v67;
  v6 = v16;
  if ( v16 < 0 )
  {
    goto LABEL_56;
  }
  v18 = 0LL;
  for ( j = (unsigned int *)v67; (char *)j - v17 < (unsigned __int64)v61; j = (unsigned int *)((char *)j + v40) )
  {
    if ( (int)BiGetObjectReferenceFromEfiEntry((__int64)(j + 1), &Guid) < 0 )
    {
      v20 = 0;
LABEL_22:
      v21 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x38uLL, 'KDCB');
      v18 = v21;
      if ( !v21 )
      {
        goto LABEL_55;
      }
      *v21 = 0LL;
      v21[1] = 0LL;
      v21[2] = 0LL;
      *((_QWORD *)v21 + 6) = 0LL;
      *((_DWORD *)v21 + 12) |= 8u;
      v22 = v54;
      if ( *v54 != &v53 )
      {
        goto LABEL_34;
      }
      v18[1] = v54;
      *v18 = &v53;
      *v22 = v18;
      v54 = (_QWORD ***)v18;
      goto LABEL_52;
    }
    for ( k = v57; ; k = (_QWORD *)*k )
    {
      if ( k == &v57 )
      {
        v34 = -1073741275;
        goto LABEL_47;
      }
      v32 = *((_DWORD *)k + 12);
      if ( (v32 & 4) != 0 )
      {
        v33 = *(_QWORD *)&Guid.Data1 - k[2];
        if ( *(_QWORD *)&Guid.Data1 == k[2] )
        {
          v33 = *(_QWORD *)Guid.Data4 - k[3];
        }
        if ( !v33 && (v32 & 3) != 0 && *((_DWORD *)k + 8) == j[3] )
        {
          break;
        }
      }
    }
    v18 = k;
    v34 = 0;
LABEL_47:
    v20 = 32;
    if ( v34 < 0 )
    {
      goto LABEL_22;
    }
    v35 = (_QWORD **)*v18;
    if ( *(_QWORD **)(*v18 + 8LL) != v18
      || (v36 = (_QWORD *)v18[1], (_QWORD *)*v36 != v18)
      || (*v36 = v35, v35[1] = v36, v37 = (_QWORD *)a3[1], (_QWORD *)*v37 != a3) )
    {
LABEL_34:
      __fastfail(3u);
    }
    *v18 = a3;
    v18[1] = v37;
    *v37 = v18;
    a3[1] = v18;
LABEL_52:
    v38 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, j[2], 'KDCB');
    v39 = v38;
    if ( !v38 )
    {
LABEL_55:
      v6 = -1073741670;
      goto LABEL_56;
    }
    memmove(v38, j + 1, j[2]);
    v18[5] = v39;
    *((_DWORD *)v18 + 8) = v39[2];
    *((_DWORD *)v18 + 12) = v18[6] & 0xFFFFFFDE | 1 | v20;
    v40 = *j;
    if ( !(_DWORD)v40 )
    {
      break;
    }
  }
  v45 = (_QWORD **)v53;
LABEL_73:
  while ( v45 != &v53 )
  {
    for ( m = (PVOID *)P; ; m = (PVOID *)*m )
    {
      if ( m == &P )
      {
        v45 = (_QWORD **)*v45;
        goto LABEL_73;
      }
      if ( ((_DWORD)m[6] & 3) != 0 && *((_DWORD *)m + 8) == *((_DWORD *)v45 + 8) )
      {
        break;
      }
    }
    v24 = *m;
    if ( *((PVOID **)*m + 1) != m )
    {
      goto LABEL_34;
    }
    v25 = (PVOID *)m[1];
    if ( *v25 != m )
    {
      goto LABEL_34;
    }
    v26 = (_QWORD **)*v45;
    *v25 = v24;
    v24[1] = v25;
    v27 = *((_DWORD *)v45 + 12);
    *((_OWORD *)v45 + 1) = *((_OWORD *)m + 1);
    *((_DWORD *)v45 + 12) = v27 ^ (*((_DWORD *)m + 12) ^ v27) & 2;
    ExFreePoolWithTag(m, 'KDCB');
    *((_DWORD *)v45 + 12) |= 4u;
    v28 = (__int64)*v45;
    if ( (_QWORD **)(*v45)[1] != v45 )
    {
      goto LABEL_34;
    }
    v29 = v45[1];
    if ( (_QWORD **)*v29 != v45 )
    {
      goto LABEL_34;
    }
    *v29 = v28;
    *(_QWORD *)(v28 + 8) = v29;
    v30 = (_QWORD *)a3[1];
    if ( (_QWORD *)*v30 != a3 )
    {
      goto LABEL_34;
    }
    *v45 = a3;
    v45[1] = v30;
    *v30 = v45;
    a3[1] = v45;
    v45 = v26;
  }
  if ( v57 != &v57 )
  {
    v46 = (_QWORD *)a3[1];
    *v46 = v57;
    v47 = v58;
    a3[1] = v58;
    *v47 = a3;
    v57[1] = v46;
  }
  if ( P != &P )
  {
    v48 = (PVOID *)a3[1];
    *v48 = P;
    v49 = p_P;
    a3[1] = p_P;
    *v49 = a3;
    *((_QWORD *)P + 1) = v48;
  }
  if ( v53 != &v53 )
  {
    v50 = (_QWORD *)a3[1];
    *v50 = v53;
    v51 = v54;
    a3[1] = v54;
    *v51 = a3;
    v53[1] = v50;
  }
  v6 = 0;
LABEL_56:
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 'KDCB');
  }
LABEL_58:
  v4 = v59;
LABEL_59:
  if ( Handle )
  {
    BiCloseKey(Handle);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'KDCB');
  }
  if ( v6 < 0 )
  {
    BiFreeIdentifierList(&v53);
    BiFreeIdentifierList((_QWORD **)&P);
    BiFreeIdentifierList(&v57);
    BiFreeIdentifierList((_QWORD **)a3);
    BiLogMessage(4LL, (__int64)L"BiBuildIdentifierList failed %x", (unsigned int)v6);
  }
  return (unsigned int)v6;
}
