/*
 * XREFs of SepCreateImpersonationTokenDacl
 * Callers:
 *     NtOpenThreadTokenEx
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     memset_0
 *     MmIsKernelAddress
 *     RtlEqualSid
 *     RtlpAddKnownAce
 *     RtlValidAcl
 */

__int64 __fastcall SepCreateImpersonationTokenDacl(__int64 a1, __int64 a2, ACL **a3)
{
  unsigned __int8 *v3; // r15
  unsigned __int8 *v4; // r12
  unsigned __int8 *v6; // rsi
  unsigned __int8 *v7; // r14
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // edi
  int v11; // ebx
  ACL *Pool2; // rbx
  char AclRevision; // di
  ACL *v14; // rcx
  unsigned int v15; // edx
  ACL *v16; // r9
  __int64 v17; // rdx
  char v18; // di
  ACL *v19; // rcx
  unsigned int v20; // edx
  ACL *v21; // r9
  __int64 v22; // r8
  unsigned __int8 *v23; // rdi
  char v24; // si
  ACL *v25; // rcx
  unsigned int v26; // edx
  ACL *v27; // r9
  __int64 v28; // rdx
  unsigned __int8 *v29; // rdi
  char v30; // si
  ACL *v31; // rcx
  unsigned int v32; // edx
  ACL *v33; // r9
  __int64 v34; // rdx
  char v35; // di
  ACL *v36; // rcx
  unsigned int v37; // edx
  ACL *v38; // r8
  __int64 v39; // r9
  char v40; // di
  ACL *v41; // rcx
  unsigned int v42; // edx
  ACL *v43; // r8
  __int64 v44; // r9

  v3 = 0LL;
  v4 = 0LL;
  v6 = **(unsigned __int8 ***)(a2 + 152);
  if ( (*(_DWORD *)(a2 + 200) & 0x4000) != 0 )
  {
    v4 = *(unsigned __int8 **)(a2 + 784);
  }
  v7 = **(unsigned __int8 ***)(a1 + 152);
  if ( (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
  {
    v3 = *(unsigned __int8 **)(a1 + 784);
  }
  v8 = *((unsigned __int8 *)SeLocalSystemSid + 1)
     + *((unsigned __int8 *)SeAliasAdminsSid + 1)
     + v7[1]
     + v6[1]
     + *((unsigned __int8 *)SeRestrictedSid + 1);
  if ( v3 )
  {
    v9 = 4 * (v8 + v3[1]);
    v10 = v9 + 104;
    v11 = v9 + 120;
  }
  else
  {
    v10 = 4 * v8 + 88;
    v11 = 4 * v8 + 104;
  }
  if ( v4 )
  {
    if ( v3 && RtlEqualSid(v4, v3) )
    {
      v4 = 0LL;
    }
    else
    {
      v10 = v11 + 4 * v4[1];
    }
  }
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v10, '  eS');
  if ( Pool2 )
  {
    if ( v10 - 8 <= 0xFFF4 )
    {
      memset_0(Pool2, 0, v10);
      *(_WORD *)&Pool2->AclRevision = 2;
      *(_DWORD *)&Pool2->AceCount = 0;
      Pool2->AclSize = v10;
    }
    if ( MmIsKernelAddress(v6) && v6 && (*v6 & 0xF) == 1 && v6[1] <= 0xFu && Pool2->AclRevision <= 4u )
    {
      AclRevision = 2;
      if ( Pool2->AclRevision > 2u )
      {
        AclRevision = Pool2->AclRevision;
      }
      if ( RtlValidAcl(Pool2) )
      {
        v14 = Pool2 + 1;
        v15 = 0;
        v16 = (ACL *)((char *)Pool2 + Pool2->AclSize);
        while ( v15 < Pool2->AceCount )
        {
          if ( v14 >= v16 )
          {
            goto LABEL_25;
          }
          ++v15;
          v14 = (ACL *)((char *)v14 + v14->AclSize);
        }
        if ( v14 <= v16 )
        {
          if ( v14 )
          {
            v17 = (unsigned __int16)(4 * v6[1] + 16);
            if ( (ACL *)((char *)v14 + v17) <= v16 )
            {
              v14->AclSize = v17;
              *(_WORD *)&v14->AclRevision = 0;
              *(_DWORD *)&v14->AceCount = 983551;
              memmove(&v14[1], v6, 4LL * v6[1] + 8);
              ++Pool2->AceCount;
              Pool2->AclRevision = AclRevision;
            }
          }
        }
      }
    }
LABEL_25:
    if ( MmIsKernelAddress(v7) && v7 && (*v7 & 0xF) == 1 && v7[1] <= 0xFu && Pool2->AclRevision <= 4u )
    {
      v18 = 2;
      if ( Pool2->AclRevision > 2u )
      {
        v18 = Pool2->AclRevision;
      }
      if ( RtlValidAcl(Pool2) )
      {
        v19 = Pool2 + 1;
        v20 = 0;
        v21 = (ACL *)((char *)Pool2 + Pool2->AclSize);
        while ( v20 < Pool2->AceCount )
        {
          if ( v19 >= v21 )
          {
            goto LABEL_39;
          }
          ++v20;
          v19 = (ACL *)((char *)v19 + v19->AclSize);
        }
        if ( v19 <= v21 )
        {
          if ( v19 )
          {
            v22 = (unsigned __int16)(4 * v7[1] + 16);
            if ( (ACL *)((char *)v19 + v22) <= v21 )
            {
              v19->AclSize = v22;
              *(_WORD *)&v19->AclRevision = 0;
              *(_DWORD *)&v19->AceCount = 983551;
              memmove(&v19[1], v7, 4LL * v7[1] + 8);
              ++Pool2->AceCount;
              Pool2->AclRevision = v18;
            }
          }
        }
      }
    }
LABEL_39:
    v23 = (unsigned __int8 *)SeAliasAdminsSid;
    if ( MmIsKernelAddress(SeAliasAdminsSid) && v23 && (*v23 & 0xF) == 1 && v23[1] <= 0xFu && Pool2->AclRevision <= 4u )
    {
      v24 = 2;
      if ( Pool2->AclRevision > 2u )
      {
        v24 = Pool2->AclRevision;
      }
      if ( RtlValidAcl(Pool2) )
      {
        v25 = Pool2 + 1;
        v26 = 0;
        v27 = (ACL *)((char *)Pool2 + Pool2->AclSize);
        while ( v26 < Pool2->AceCount )
        {
          if ( v25 >= v27 )
          {
            goto LABEL_53;
          }
          ++v26;
          v25 = (ACL *)((char *)v25 + v25->AclSize);
        }
        if ( v25 <= v27 )
        {
          if ( v25 )
          {
            v28 = (unsigned __int16)(4 * v23[1] + 16);
            if ( (ACL *)((char *)v25 + v28) <= v27 )
            {
              v25->AclSize = v28;
              *(_WORD *)&v25->AclRevision = 0;
              *(_DWORD *)&v25->AceCount = 983551;
              memmove(&v25[1], v23, 4LL * v23[1] + 8);
              ++Pool2->AceCount;
              Pool2->AclRevision = v24;
            }
          }
        }
      }
    }
LABEL_53:
    v29 = (unsigned __int8 *)SeLocalSystemSid;
    if ( MmIsKernelAddress(SeLocalSystemSid) && v29 && (*v29 & 0xF) == 1 && v29[1] <= 0xFu && Pool2->AclRevision <= 4u )
    {
      v30 = 2;
      if ( Pool2->AclRevision > 2u )
      {
        v30 = Pool2->AclRevision;
      }
      if ( RtlValidAcl(Pool2) )
      {
        v31 = Pool2 + 1;
        v32 = 0;
        v33 = (ACL *)((char *)Pool2 + Pool2->AclSize);
        while ( v32 < Pool2->AceCount )
        {
          if ( v31 >= v33 )
          {
            goto LABEL_67;
          }
          ++v32;
          v31 = (ACL *)((char *)v31 + v31->AclSize);
        }
        if ( v31 <= v33 )
        {
          if ( v31 )
          {
            v34 = (unsigned __int16)(4 * v29[1] + 16);
            if ( (ACL *)((char *)v31 + v34) <= v33 )
            {
              v31->AclSize = v34;
              *(_WORD *)&v31->AclRevision = 0;
              *(_DWORD *)&v31->AceCount = 983551;
              memmove(&v31[1], v29, 4LL * v29[1] + 8);
              ++Pool2->AceCount;
              Pool2->AclRevision = v30;
            }
          }
        }
      }
    }
LABEL_67:
    if ( v3 && MmIsKernelAddress(v3) && (*v3 & 0xF) == 1 && v3[1] <= 0xFu && Pool2->AclRevision <= 4u )
    {
      v35 = 2;
      if ( Pool2->AclRevision > 2u )
      {
        v35 = Pool2->AclRevision;
      }
      if ( RtlValidAcl(Pool2) )
      {
        v36 = Pool2 + 1;
        v37 = 0;
        v38 = (ACL *)((char *)Pool2 + Pool2->AclSize);
        while ( v37 < Pool2->AceCount )
        {
          if ( v36 >= v38 )
          {
            goto LABEL_81;
          }
          ++v37;
          v36 = (ACL *)((char *)v36 + v36->AclSize);
        }
        if ( v36 <= v38 )
        {
          if ( v36 )
          {
            v39 = (unsigned __int16)(4 * v3[1] + 16);
            if ( (ACL *)((char *)v36 + v39) <= v38 )
            {
              *(_WORD *)&v36->AclRevision = 0;
              v36->AclSize = v39;
              *(_DWORD *)&v36->AceCount = 983551;
              memmove(&v36[1], v3, 4LL * v3[1] + 8);
              ++Pool2->AceCount;
              Pool2->AclRevision = v35;
            }
          }
        }
      }
    }
LABEL_81:
    if ( v4 && MmIsKernelAddress(v4) && (*v4 & 0xF) == 1 && v4[1] <= 0xFu && Pool2->AclRevision <= 4u )
    {
      v40 = 2;
      if ( Pool2->AclRevision > 2u )
      {
        v40 = Pool2->AclRevision;
      }
      if ( RtlValidAcl(Pool2) )
      {
        v41 = Pool2 + 1;
        v42 = 0;
        v43 = (ACL *)((char *)Pool2 + Pool2->AclSize);
        while ( v42 < Pool2->AceCount )
        {
          if ( v41 >= v43 )
          {
            goto LABEL_95;
          }
          ++v42;
          v41 = (ACL *)((char *)v41 + v41->AclSize);
        }
        if ( v41 <= v43 )
        {
          if ( v41 )
          {
            v44 = (unsigned __int16)(4 * v4[1] + 16);
            if ( (ACL *)((char *)v41 + v44) <= v43 )
            {
              *(_WORD *)&v41->AclRevision = 0;
              v41->AclSize = v44;
              *(_DWORD *)&v41->AceCount = 983551;
              memmove(&v41[1], v4, 4LL * v4[1] + 8);
              ++Pool2->AceCount;
              Pool2->AclRevision = v40;
            }
          }
        }
      }
    }
LABEL_95:
    if ( *(_QWORD *)(a2 + 160) || *(_QWORD *)(a1 + 160) )
    {
      RtlpAddKnownAce(Pool2, 2u, 0, 983551, (unsigned __int8 *)SeRestrictedSid, 0);
    }
    *a3 = Pool2;
    return 0LL;
  }
  else
  {
    *a3 = 0LL;
    return 3221225626LL;
  }
}
