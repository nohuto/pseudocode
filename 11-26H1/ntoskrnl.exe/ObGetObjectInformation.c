/*
 * XREFs of ObGetObjectInformation
 * Callers:
 *     ExpGetObjectInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     OBJECT_HEADER_TO_PROCESS_INFO
 *     OBJECT_HEADER_TO_QUOTA_INFO
 *     ObpCreateTypeArray
 *     ObpDestroyTypeArray
 *     ObQueryNameStringMode
 *     ObQueryTypeName
 *     RtlInitUnicodeString
 */

__int64 __fastcall ObGetObjectInformation(int a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int *a5)
{
  unsigned int v5; // edi
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v7; // r12
  __int64 v9; // r15
  int v10; // esi
  unsigned int v11; // r14d
  _QWORD *TypeArray; // rbx
  unsigned int i; // ecx
  __int64 v14; // rax
  _QWORD *v15; // r13
  unsigned __int64 v16; // r11
  char v17; // dl
  unsigned int j; // eax
  __int64 v19; // rbx
  _QWORD *v20; // r8
  unsigned __int64 v21; // r10
  __int64 v22; // rcx
  _DWORD *v23; // rdx
  int v24; // eax
  unsigned int v25; // ecx
  __int64 v26; // rdx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rax
  _DWORD *v30; // rax
  __int64 v31; // r8
  int v32; // ecx
  __int64 *v33; // rax
  __int64 v34; // r9
  volatile signed __int64 *v35; // r10
  __int64 v36; // rax
  int v37; // edi
  unsigned __int16 *v38; // rdx
  int v39; // eax
  unsigned int v40; // eax
  unsigned __int16 *v41; // rbx
  unsigned __int64 v42; // rbx
  unsigned int v43; // r8d
  unsigned __int16 *v44; // rbx
  __int16 v45; // cx
  __int16 v46; // bx
  unsigned int v47; // eax
  unsigned int NumberOfBytes; // [rsp+30h] [rbp-B8h] BYREF
  int NumberOfBytes_4; // [rsp+34h] [rbp-B4h]
  char v50; // [rsp+38h] [rbp-B0h]
  unsigned int v51; // [rsp+3Ch] [rbp-ACh]
  unsigned __int16 *v52; // [rsp+40h] [rbp-A8h]
  int v53; // [rsp+48h] [rbp-A0h]
  unsigned int v54; // [rsp+4Ch] [rbp-9Ch]
  unsigned int v55; // [rsp+50h] [rbp-98h]
  __int64 v56; // [rsp+58h] [rbp-90h]
  _DWORD *v57; // [rsp+60h] [rbp-88h]
  _QWORD *v58; // [rsp+68h] [rbp-80h]
  _QWORD *v59; // [rsp+70h] [rbp-78h]
  unsigned __int16 *v60; // [rsp+78h] [rbp-70h]
  __int64 v61; // [rsp+80h] [rbp-68h]
  volatile signed __int64 *v62; // [rsp+88h] [rbp-60h]
  __int64 v63; // [rsp+90h] [rbp-58h]
  __int64 v64; // [rsp+98h] [rbp-50h]
  unsigned __int16 *v65; // [rsp+A0h] [rbp-48h]

  v5 = a4;
  NumberOfBytes = 0;
  v61 = 536LL;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x218uLL, 'rAbO');
  v7 = Pool2;
  v60 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v9 = 0LL;
  v58 = 0LL;
  v52 = Pool2;
  v10 = 0;
  v11 = 0;
  v56 = 0LL;
  TypeArray = ObpCreateTypeArray((POBJECT_TYPE)ObpTypeObjectType);
  v59 = TypeArray;
  if ( !TypeArray )
  {
    ExFreePoolWithTag(v7, 'rAbO');
    return 3221225473LL;
  }
  for ( i = 0; ; ++i )
  {
    v54 = i;
    if ( i >= *(_DWORD *)TypeArray )
    {
      goto LABEL_83;
    }
    v14 = TypeArray[i + 1];
    v57 = (_DWORD *)v14;
    if ( v14 )
    {
      if ( (PVOID)(v14 + 80) != ObpTypeObjectType )
      {
        break;
      }
    }
LABEL_22:
    ;
  }
  v15 = ObpCreateTypeArray((POBJECT_TYPE)(v14 + 80));
  v58 = v15;
  v16 = 0LL;
  if ( !v15 )
  {
    goto LABEL_21;
  }
  v17 = 1;
  v50 = 1;
  for ( j = 0; ; ++j )
  {
    v55 = j;
    if ( j >= *(_DWORD *)v15 )
    {
      goto LABEL_20;
    }
    v19 = v15[j + 1];
    if ( v19 )
    {
      break;
    }
LABEL_82:
    ;
  }
  v20 = (_QWORD *)(v19 + 32);
  v21 = v19 + 80;
  v62 = (volatile signed __int64 *)(v19 + 80);
  if ( v17 )
  {
    v50 = v16;
    if ( v56 && v11 < v5 )
    {
      *(_DWORD *)v56 = v11;
    }
    v22 = v11 + a3;
    v56 = v22;
    v63 = v22;
    v11 += 48;
    v51 = v11;
    if ( v11 < 0x30 )
    {
      goto LABEL_18;
    }
    if ( v11 >= v5 )
    {
      goto LABEL_24;
    }
    *(_DWORD *)v22 = v16;
    v23 = v57;
    *(_DWORD *)(v22 + 4) = v57[31];
    *(_DWORD *)(v22 + 8) = v23[32];
    *(_DWORD *)(v22 + 12) = *((unsigned __int8 *)v23 + 120);
    *(_DWORD *)(v22 + 16) = v23[38];
    *(_OWORD *)(v22 + 20) = *(_OWORD *)(v23 + 39);
    *(_DWORD *)(v22 + 36) = v23[43];
    *(_DWORD *)(v22 + 40) = v23[45];
    *(_BYTE *)(v22 + 44) = (*((_BYTE *)v23 + 146) & 8) != 0;
    NumberOfBytes = v16;
    v24 = ObQueryTypeName(v19 + 80, (UNICODE_STRING *)(v22 + 48), v5 - v11, &NumberOfBytes);
    v53 = v24;
    v25 = (NumberOfBytes + 7) & 0xFFFFFFF8;
    NumberOfBytes = v25;
    v16 = 0LL;
    if ( v24 < 0 )
    {
      v10 = v24;
      NumberOfBytes_4 = v24;
    }
    else
    {
      v26 = v56;
      *(_WORD *)(v56 + 50) = v25 - 16;
      *(_QWORD *)(v26 + 56) += a2 - a3;
      v25 = NumberOfBytes;
    }
    v11 += v25;
    v51 = v11;
    if ( v11 < v25 )
    {
LABEL_18:
      v10 = -1073741675;
LABEL_19:
      NumberOfBytes_4 = v10;
      goto LABEL_20;
    }
    v20 = (_QWORD *)(v19 + 32);
    v21 = v19 + 80;
  }
  else if ( v11 < v5 )
  {
    *(_DWORD *)v9 = v11;
  }
  v9 = v11 + a3;
  v64 = v9;
  v11 += 64;
  v51 = v11;
  if ( v11 < 0x40 )
  {
    goto LABEL_18;
  }
  if ( v11 >= v5 )
  {
LABEL_24:
    v10 = -1073741820;
    goto LABEL_19;
  }
  *(_DWORD *)v9 = v16;
  v27 = v16;
  if ( !a1 )
  {
    v27 = v21;
  }
  *(_QWORD *)(v9 + 8) = v27;
  *(_QWORD *)(v9 + 16) = *(_QWORD *)(v19 + 16);
  *(_WORD *)(v9 + 24) = *(_WORD *)(v19 + 24);
  *(_DWORD *)(v9 + 28) = *v20;
  *(_DWORD *)(v9 + 32) = *(_QWORD *)(v19 + 40);
  *(_WORD *)(v9 + 26) = *(unsigned __int8 *)(v19 + 59);
  v28 = *(_QWORD *)(v19 + 72) & 0xFFFFFFFFFFFFFFF0uLL;
  *(_QWORD *)(v9 + 56) = v28;
  v29 = v16;
  if ( !a1 )
  {
    v29 = v28;
  }
  *(_QWORD *)(v9 + 56) = v29;
  v30 = (_DWORD *)OBJECT_HEADER_TO_QUOTA_INFO((__int64)v20);
  if ( v30 )
  {
    v32 = v30[1];
  }
  else
  {
    v32 = v57[47];
    v30 = v57 + 46;
  }
  *(_DWORD *)(v9 + 36) = *v30;
  *(_DWORD *)(v9 + 40) = v32;
  v33 = (__int64 *)OBJECT_HEADER_TO_PROCESS_INFO(v31);
  if ( v33 )
  {
    v36 = *v33;
    if ( v36 )
    {
      *(_QWORD *)(v9 + 48) = *(_QWORD *)(v36 + 464);
    }
  }
  NumberOfBytes = v16;
  v37 = v16;
  v53 = v16;
  if ( *(_QWORD *)(v34 + 240) != v16 && (POBJECT_TYPE *)(v34 + 80) == IoFileObjectType )
  {
    v38 = v52;
    *(_OWORD *)v52 = *(_OWORD *)(v19 + 168);
    v39 = *v38;
    if ( (_WORD)v39 && *((_QWORD *)v38 + 1) != v16 )
    {
      v40 = v39 + 2;
      NumberOfBytes = v40;
      if ( v40 > 0x208 )
      {
        NumberOfBytes = 520;
        *v38 = 518;
        v40 = NumberOfBytes;
      }
      v41 = v38 + 8;
      memmove(v38 + 8, *((const void **)v38 + 1), v40 - 2LL);
      v38 = v52;
      *((_QWORD *)v52 + 1) = v41;
      v38[1] = NumberOfBytes;
      v16 = 0LL;
      v38[((unsigned __int64)*v38 >> 1) + 8] = 0;
      NumberOfBytes += 16;
    }
    goto LABEL_58;
  }
  v42 = v61;
  v37 = ObQueryNameStringMode(v35, (__int64)v52, v61, &NumberOfBytes, v16);
  v53 = v37;
  if ( v37 != -1073741820 )
  {
    goto LABEL_56;
  }
  v43 = a4;
  if ( NumberOfBytes > v42 && v11 + NumberOfBytes < a4 )
  {
    v44 = v7;
    v7 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'rAbO');
    v60 = v7;
    v16 = 0LL;
    if ( !v7 )
    {
      v7 = v44;
      v60 = v44;
      v37 = -1073741670;
      v53 = -1073741670;
      goto LABEL_57;
    }
    ExFreePoolWithTag(v44, 'rAbO');
    v61 = NumberOfBytes;
    v52 = v7;
    v65 = v7;
    v37 = ObQueryNameStringMode(v62, (__int64)v7, NumberOfBytes, &NumberOfBytes, 0);
    v53 = v37;
LABEL_56:
    v16 = 0LL;
LABEL_57:
    v38 = v52;
LABEL_58:
    v43 = a4;
    goto LABEL_59;
  }
  v38 = v52;
  v16 = 0LL;
LABEL_59:
  if ( NumberOfBytes )
  {
    NumberOfBytes = (NumberOfBytes + 7) & 0xFFFFFFF8;
    v11 += NumberOfBytes;
    v51 = v11;
    if ( v11 < NumberOfBytes )
    {
      goto LABEL_61;
    }
    if ( v37 < 0 )
    {
      v47 = v11 + 16;
      v11 = v47;
      v51 = v47;
      if ( v47 < 0x10 )
      {
        goto LABEL_61;
      }
      if ( v47 < v43 )
      {
        RtlInitUnicodeString((PUNICODE_STRING)(v9 + 64), 0LL);
        v10 = v37;
        NumberOfBytes_4 = v37;
        goto LABEL_68;
      }
    }
    else
    {
      v45 = *v38;
      if ( *v38 && v11 < v43 )
      {
        v46 = v45 + 2;
        *(_WORD *)(v9 + 64) = v45;
        memmove((void *)(v9 + 80), *((const void **)v38 + 1), (unsigned __int16)(v45 + 2));
        *(_QWORD *)(v9 + 72) = a2 + v9 + 80 - a3;
        *(_WORD *)(v9 + 66) = v46;
LABEL_68:
        v5 = a4;
LABEL_80:
        v16 = 0LL;
        goto LABEL_81;
      }
      if ( *v38 == (_WORD)v16 && v11 < v43 )
      {
        RtlInitUnicodeString((PUNICODE_STRING)(v9 + 64), 0LL);
        goto LABEL_68;
      }
    }
    v10 = -1073741820;
    NumberOfBytes_4 = -1073741820;
    v5 = a4;
LABEL_81:
    j = v55;
    v17 = v50;
    goto LABEL_82;
  }
  v11 += 16;
  v51 = v11;
  if ( v11 >= 0x10 )
  {
    v5 = a4;
    if ( v11 < a4 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)(v9 + 64), 0LL);
      goto LABEL_80;
    }
    v10 = -1073741820;
    NumberOfBytes_4 = -1073741820;
    goto LABEL_81;
  }
LABEL_61:
  v10 = -1073741675;
  NumberOfBytes_4 = -1073741675;
  v5 = a4;
LABEL_20:
  ObpDestroyTypeArray(v15);
  v58 = 0LL;
  TypeArray = v59;
  if ( v10 >= 0 )
  {
LABEL_21:
    i = v54;
    goto LABEL_22;
  }
LABEL_83:
  if ( a5 )
  {
    *a5 = v11;
  }
  ObpDestroyTypeArray(TypeArray);
  ExFreePoolWithTag(v7, 'rAbO');
  if ( !v56 )
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v10;
}
