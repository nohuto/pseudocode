/*
 * XREFs of RtlpConvertAclToAutoInherit
 * Callers:
 *     RtlpConvertToAutoInheritSecurityObject
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlCreateAcl
 *     RtlFreeHeap_0
 *     RtlInitializeSid
 *     RtlpCompareAces
 *     RtlpInheritAcl
 *     RtlValidAcl
 */

__int64 __fastcall RtlpConvertAclToAutoInherit(
        ACL *a1,
        ACL *a2,
        __int64 a3,
        char a4,
        _WORD *a5,
        _WORD *a6,
        _DWORD *a7,
        PVOID *a8,
        _DWORD *a9)
{
  ACL *v9; // r13
  _DWORD *v10; // r15
  PVOID *v11; // rsi
  _DWORD *v12; // rdi
  unsigned __int16 *v13; // r12
  void *ProcessHeap; // r14
  int v15; // ebx
  ACL *v16; // rbx
  _DWORD *Heap_0; // r14
  int v19; // r11d
  ACL *v20; // r10
  int v21; // ecx
  int v22; // r9d
  unsigned __int8 Sbz1; // r8
  int v24; // r9d
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // ecx
  int v28; // eax
  unsigned __int16 *v29; // rax
  int v30; // r9d
  unsigned __int8 *v31; // r8
  int v32; // eax
  int v33; // ecx
  int v34; // edx
  int v35; // edx
  int v36; // esi
  int v37; // r12d
  int v38; // ebx
  ACL *v39; // r13
  unsigned __int8 *v40; // r15
  int v41; // edi
  __int64 v42; // rcx
  ACL *v43; // r8
  char v44; // r11
  char v45; // r9
  int v46; // esi
  int i; // r10d
  char v48; // dl
  int AclSize; // eax
  int v50; // eax
  int v51; // ecx
  ULONG v52; // ebx
  ACL *v53; // rax
  unsigned __int8 AclRevision; // cl
  int v55; // r12d
  _BYTE *v56; // rsi
  PVOID *v57; // rdi
  ACL *v58; // r10
  int v59; // ebx
  _BYTE *v60; // r9
  int v61; // edx
  int j; // r8d
  int v63; // ecx
  int AceCount; // eax
  PVOID v65; // rax
  void *v66; // r8
  char v67; // [rsp+90h] [rbp-80h] BYREF
  char v68; // [rsp+91h] [rbp-7Fh]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+94h] [rbp-7Ch] BYREF
  PVOID *v70; // [rsp+A0h] [rbp-70h]
  unsigned __int16 *v71; // [rsp+A8h] [rbp-68h]
  HANDLE HeapHandle; // [rsp+B0h] [rbp-60h]
  PVOID BaseAddress; // [rsp+B8h] [rbp-58h] BYREF
  int v74; // [rsp+C0h] [rbp-50h]
  int v75; // [rsp+C4h] [rbp-4Ch] BYREF
  __int64 v76; // [rsp+C8h] [rbp-48h] BYREF
  int v77; // [rsp+D0h] [rbp-40h]
  int v78; // [rsp+D4h] [rbp-3Ch]
  unsigned __int8 *v79; // [rsp+D8h] [rbp-38h]
  ACL *v80; // [rsp+E0h] [rbp-30h]
  unsigned __int16 *v81; // [rsp+E8h] [rbp-28h] BYREF
  ACL *v82; // [rsp+F0h] [rbp-20h]
  _WORD *v83; // [rsp+F8h] [rbp-18h]
  _WORD *v84; // [rsp+100h] [rbp-10h]
  PACL Acl; // [rsp+108h] [rbp-8h]
  _DWORD *v86; // [rsp+110h] [rbp+0h]
  _DWORD *v87; // [rsp+118h] [rbp+8h]
  int v88; // [rsp+120h] [rbp+10h] BYREF
  __int64 v89; // [rsp+124h] [rbp+14h]
  char Sid[8]; // [rsp+150h] [rbp+40h] BYREF
  int v91; // [rsp+158h] [rbp+48h]

  v9 = a2;
  v10 = a7;
  v11 = a8;
  v12 = a9;
  v76 = a3;
  v84 = a5;
  Acl = a1;
  v83 = a6;
  v13 = 0LL;
  v82 = a2;
  BaseAddress = 0LL;
  v71 = 0LL;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v81 = 0LL;
  v67 = 0;
  v75 = 0;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  HeapHandle = ProcessHeap;
  v68 = a4;
  v87 = a7;
  v70 = a8;
  v86 = a9;
  *(_WORD *)&IdentifierAuthority.Value[4] = 768;
  v88 = 257;
  v89 = 50331648LL;
  v15 = RtlInitializeSid(Sid, &IdentifierAuthority, 1u);
  if ( v15 < 0 )
  {
    return (unsigned int)v15;
  }
  v16 = Acl;
  *a9 = 1024;
  v91 = 1;
  *a8 = 0LL;
  if ( v16 && !RtlValidAcl(v16) || !RtlValidAcl(v9) )
  {
    return (unsigned int)-1073741705;
  }
  v15 = RtlpInheritAcl(
          (unsigned __int8 *)v16,
          0LL,
          0,
          v68,
          1,
          0,
          (__int64)&v88,
          (__int64)Sid,
          (__int64)&v88,
          (__int64)Sid,
          a7,
          2,
          (unsigned __int64)&v76 & -(__int64)(v76 != 0),
          v76 != 0,
          &BaseAddress,
          &v67,
          &v75);
  if ( v15 == -2147483637 )
  {
    Heap_0 = 0LL;
    goto LABEL_8;
  }
  if ( v15 >= 0 )
  {
    Heap_0 = RtlAllocateHeap_0(ProcessHeap, NtdllBaseTag + 1310720, 24LL * v9->AceCount);
    if ( !Heap_0 )
    {
      v15 = -1073741801;
LABEL_12:
      ProcessHeap = HeapHandle;
      goto LABEL_13;
    }
    v19 = 0;
    v80 = v9 + 1;
    v20 = v9 + 1;
    while ( v19 < v9->AceCount )
    {
      if ( v20->AclRevision > 8u || v20->AclRevision == 4 )
      {
        goto LABEL_8;
      }
      v21 = *(_DWORD *)&v20->AceCount;
      if ( v21 < 0 )
      {
        v21 |= *a7;
      }
      if ( (v21 & 0x40000000) != 0 )
      {
        v21 |= a7[1];
      }
      if ( (v21 & 0x20000000) != 0 )
      {
        v21 |= a7[2];
      }
      if ( (v21 & 0x10000000) != 0 )
      {
        v21 |= a7[3];
      }
      if ( (unsigned __int8)(v20->AclRevision - 2) <= 2u || v20->AclRevision >= 7u )
      {
        v22 = a7[3] | 0x1000000;
      }
      else
      {
        v22 = a7[3];
      }
      Sbz1 = v20->Sbz1;
      v24 = v21 & v22 & 0xFFFFFFF;
      v25 = (Sbz1 & 2) != 0 ? v24 : 0;
      v26 = 3LL * v19;
      Heap_0[2 * v26] = v25;
      Heap_0[2 * v26 + 3] = v25;
      v27 = (Sbz1 & 1) != 0 ? v24 : 0;
      Heap_0[2 * v26 + 1] = v27;
      Heap_0[2 * v26 + 4] = v27;
      ++v19;
      v28 = (~Sbz1 & 8) != 0 ? v24 : 0;
      Heap_0[2 * v26 + 2] = v28;
      Heap_0[2 * v26 + 5] = v28;
      v20 = (ACL *)((char *)v20 + v20->AclSize);
    }
    v29 = (unsigned __int16 *)BaseAddress;
    v30 = 0;
    v31 = (unsigned __int8 *)BaseAddress + 8;
    while ( 1 )
    {
      v32 = v29[2];
      v79 = v31;
      v74 = v30;
      if ( v30 >= v32 )
      {
        break;
      }
      if ( *v31 > 8u || *v31 == 4 )
      {
        goto LABEL_61;
      }
      v33 = *((_DWORD *)v31 + 1);
      if ( v33 < 0 )
      {
        v33 |= *v10;
      }
      if ( (v33 & 0x40000000) != 0 )
      {
        v33 |= v10[1];
      }
      if ( (v33 & 0x20000000) != 0 )
      {
        v33 |= v10[2];
      }
      if ( (v33 & 0x10000000) != 0 )
      {
        v33 |= v10[3];
      }
      v34 = (unsigned __int8)(*v31 - 2) <= 2u || *v31 >= 7u ? v10[3] | 0x1000000 : v10[3];
      v35 = v33 & v34 & 0xFFFFFFF;
      if ( v35 )
      {
        if ( v31[1] & 3 | ~v31[1] & 8 )
        {
          v36 = (v31[1] & 2) != 0 ? v35 : 0;
          v37 = (v31[1] & 1) != 0 ? v35 : 0;
          v38 = (~v31[1] & 8) != 0 ? v35 : 0;
          if ( v9->AceCount )
          {
            v39 = v80;
            v40 = v79;
            v77 = ~v38;
            v41 = 0;
            v78 = ~v36;
            *(_DWORD *)IdentifierAuthority.Value = ~v37;
            do
            {
              if ( RtlpCompareAces(v40, (unsigned __int8 *)v39, v84, v83) )
              {
                v42 = 3LL * v41;
                v38 &= ~Heap_0[6 * v41 + 2];
                v36 &= ~Heap_0[6 * v41];
                v37 &= ~Heap_0[6 * v41 + 1];
                Heap_0[2 * v42 + 5] &= v77;
                Heap_0[2 * v42 + 3] &= v78;
                Heap_0[2 * v42 + 4] &= *(_DWORD *)IdentifierAuthority.Value;
              }
              ++v41;
              v39 = (ACL *)((char *)v39 + v39->AclSize);
            }
            while ( v41 < v82->AceCount );
            v12 = v86;
            v10 = v87;
            v31 = v79;
            v9 = v82;
            v30 = v74;
          }
          if ( v36 | v37 | v38 )
          {
LABEL_61:
            *v12 |= 0x1000u;
            v13 = v71;
            v11 = v70;
            goto LABEL_102;
          }
        }
      }
      ++v30;
      v31 += *((unsigned __int16 *)v31 + 1);
      v29 = (unsigned __int16 *)BaseAddress;
    }
    v43 = v9 + 1;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    for ( i = 0; i < v9->AceCount; ++i )
    {
      v48 = RtlBaseAceType[v43->AclRevision];
      if ( Heap_0[6 * i + 3] | Heap_0[6 * i + 4] | Heap_0[6 * i + 5] )
      {
        if ( !v48 && v45 )
        {
          goto LABEL_61;
        }
        AclSize = v43->AclSize;
        v46 += AclSize;
        if ( v48 == 1 )
        {
          if ( v44 )
          {
            goto LABEL_61;
          }
        }
      }
      else
      {
        if ( v48 )
        {
          if ( v48 == 1 )
          {
            v45 = 1;
          }
        }
        else
        {
          v44 = 1;
        }
        LOWORD(AclSize) = v43->AclSize;
      }
      v43 = (ACL *)((char *)v43 + (unsigned __int16)AclSize);
    }
    v50 = RtlpInheritAcl(
            (unsigned __int8 *)Acl,
            0LL,
            0,
            v68,
            1,
            0,
            (__int64)v84,
            (__int64)v83,
            (__int64)v84,
            (__int64)v83,
            v10,
            2,
            (unsigned __int64)&v76 & -(__int64)(v76 != 0),
            v76 != 0,
            (PVOID *)&v81,
            &v67,
            &v75);
    v13 = v81;
    v15 = v50;
    if ( v50 < 0 )
    {
      goto LABEL_109;
    }
    v51 = v46 + v81[1] + 3;
    v71 = v81;
    v52 = v51 & 0xFFFFFFFC;
    v53 = (ACL *)RtlAllocateHeap_0(HeapHandle, NtdllBaseTag + 1310720, v51 & 0xFFFFFFFC);
    v11 = v70;
    *v70 = v53;
    if ( !v53 )
    {
      v15 = -1073741801;
LABEL_109:
      v66 = Heap_0;
      ProcessHeap = HeapHandle;
      RtlFreeHeap_0(HeapHandle, 0, v66);
      goto LABEL_13;
    }
    AclRevision = *(_BYTE *)v13;
    if ( *(_BYTE *)v13 <= v9->AclRevision )
    {
      AclRevision = v9->AclRevision;
    }
    if ( RtlCreateAcl(v53, v52, AclRevision) >= 0 )
    {
      v55 = 0;
      v56 = (char *)*v11 + 8;
      if ( v9->AceCount )
      {
        v57 = v70;
        v58 = v9 + 1;
        do
        {
          v59 = Heap_0[6 * v55 + 3] | Heap_0[6 * v55 + 4] | Heap_0[6 * v55 + 5];
          if ( v59 )
          {
            memmove(v56, v58, v58->AclSize);
            v56[1] &= ~0x10u;
            v60 = v56;
            v58 = v80;
            v61 = 0x80000000;
            v56 += v80->AclSize;
            ++*((_WORD *)*v57 + 2);
            *((_DWORD *)v60 + 1) = v59 & *(_DWORD *)&v58->AceCount;
            for ( j = v59 & ~*(_DWORD *)&v58->AceCount; j; v61 = (unsigned int)v61 >> 1 )
            {
              if ( (unsigned int)v61 < 0x10000000 )
              {
                break;
              }
              if ( (v61 & *(_DWORD *)&v58->AceCount) != 0 )
              {
                v63 = v61;
                if ( v61 < 0 )
                {
                  v63 = *v10 | v61;
                }
                if ( (v63 & 0x40000000) != 0 )
                {
                  v63 |= v10[1];
                }
                if ( (v63 & 0x20000000) != 0 )
                {
                  v63 |= v10[2];
                }
                if ( (v63 & 0x10000000) != 0 )
                {
                  v63 |= v10[3];
                }
                if ( (j & v63 & 0xFFFFFFF) != 0 )
                {
                  *((_DWORD *)v60 + 1) |= v61;
                  j &= ~(v63 & 0xFFFFFFF);
                }
              }
            }
            *((_DWORD *)v60 + 1) |= j;
          }
          ++v55;
          v58 = (ACL *)((char *)v58 + v58->AclSize);
          AceCount = v9->AceCount;
          v80 = v58;
        }
        while ( v55 < AceCount );
        v12 = v86;
      }
      v13 = v71;
      memmove(v56, v71 + 4, (unsigned int)v71[1] - 8);
      v11 = v70;
      *((_WORD *)*v70 + 2) += v13[2];
LABEL_102:
      v15 = 0;
      if ( (*v12 & 0x1000) != 0 )
      {
        if ( *v11 )
        {
          RtlFreeHeap_0(HeapHandle, 0, *v11);
          *v11 = 0LL;
        }
        v65 = RtlAllocateHeap_0(HeapHandle, NtdllBaseTag + 1310720, v9->AclSize);
        *v11 = v65;
        if ( v65 )
        {
          memmove(v65, v9, v9->AclSize);
        }
        else
        {
          v15 = -1073741801;
        }
      }
      if ( Heap_0 )
      {
        goto LABEL_109;
      }
      goto LABEL_12;
    }
LABEL_8:
    *v12 |= 0x1000u;
    goto LABEL_102;
  }
LABEL_13:
  if ( BaseAddress )
  {
    RtlFreeHeap_0(ProcessHeap, 0, BaseAddress);
  }
  if ( v13 )
  {
    RtlFreeHeap_0(ProcessHeap, 0, v13);
  }
  return (unsigned int)v15;
}
