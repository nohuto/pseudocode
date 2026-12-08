/*
 * XREFs of SeComputeCreatorDeniedRights
 * Callers:
 *     ObpAdjustCreatorAccessState
 *     ObpCreateHandle
 *     ObpGrantAccess
 * Callees:
 *     memcmp
 *     SeAccessCheck
 *     SepGetScopedPolicySid
 *     SepRmReferenceFindCap
 */

__int64 __fastcall SeComputeCreatorDeniedRights(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        PACCESS_STATE a2,
        int a3,
        unsigned int *a4)
{
  unsigned int *v5; // r14
  __int16 v6; // r12
  __int64 v7; // rax
  ACL *v8; // rcx
  void *ScopedPolicySid; // rax
  int Cap; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rdx
  char *ClientToken; // rbp
  __int64 v13; // rax
  unsigned __int8 *v14; // r15
  __int64 v15; // rax
  __int16 v16; // r8
  unsigned int v17; // r9d
  unsigned __int64 v18; // rsi
  unsigned __int8 i; // cl
  int v20; // ebx
  __int64 v21; // r12
  int v22; // r13d
  __int64 v23; // rdi
  _WORD *v24; // rdx
  __int64 v25; // r14
  __int64 v26; // rax
  char *v27; // rcx
  char *v28; // rbx
  unsigned int v29; // esi
  unsigned int v30; // edi
  _WORD *SeOwnerRightsSid; // rbp
  unsigned __int8 v32; // cl
  _WORD *v33; // rdx
  char *v34; // rcx
  unsigned int v35; // ebx
  bool v36; // al
  unsigned int v38; // ebx
  unsigned int j; // esi
  _WORD *v40; // rdx
  _DWORD *v41; // rdi
  int v42; // ebp
  struct _SECURITY_SUBJECT_CONTEXT *v43; // rsi
  unsigned int v44; // ebx
  PSECURITY_DESCRIPTOR v45; // rdi
  unsigned int *v46; // r13
  __int64 v47; // rax
  __int16 v48; // r8
  unsigned __int8 v49; // dl
  unsigned int v50; // r9d
  unsigned __int64 v51; // rdi
  unsigned __int8 v52; // r14
  int v53; // ebx
  int v54; // r12d
  __int64 v55; // rsi
  unsigned int k; // r12d
  unsigned __int8 v57; // [rsp+50h] [rbp-68h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v58; // [rsp+58h] [rbp-60h] BYREF
  NTSTATUS AccessStatus; // [rsp+60h] [rbp-58h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+64h] [rbp-54h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+68h] [rbp-50h]
  int v62; // [rsp+70h] [rbp-48h]
  PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+78h] [rbp-40h]

  v62 = a3;
  SubjectSecurityContext = a1;
  AccessStatus = 0;
  GrantedAccess = 0;
  if ( (a3 & 0xC0000) == 0 )
  {
    return 0LL;
  }
  v5 = (unsigned int *)*((_QWORD *)a2->AuxData + 6);
  SecurityDescriptor = v5;
  if ( !v5 )
  {
    if ( a4 )
    {
      v5 = a4;
      SecurityDescriptor = a4;
    }
    else
    {
      v5 = (unsigned int *)a2->SecurityDescriptor;
      SecurityDescriptor = v5;
      if ( !v5 )
      {
        return 0LL;
      }
    }
  }
  v6 = *((_WORD *)v5 + 1);
  if ( (v6 & 4) != 0 )
  {
    if ( v6 >= 0 )
    {
      v27 = (char *)*((_QWORD *)v5 + 4);
    }
    else
    {
      v26 = v5[4];
      if ( !(_DWORD)v26 )
      {
        goto LABEL_6;
      }
      v27 = (char *)v5 + v26;
    }
    if ( !v27 )
    {
      goto LABEL_6;
    }
    v28 = v27 + 8;
    v29 = *((unsigned __int16 *)v27 + 2);
    v30 = 0;
    SeOwnerRightsSid = SeExports->SeOwnerRightsSid;
    while ( 1 )
    {
      if ( v30 >= v29 )
      {
        goto LABEL_6;
      }
      if ( (v28[1] & 8) == 0 )
      {
        break;
      }
LABEL_47:
      ++v30;
      v28 += *((unsigned __int16 *)v28 + 1);
    }
    v32 = *v28;
    if ( (unsigned __int8)(*v28 - 5) > 3u && (unsigned __int8)(v32 - 11) > 1u )
    {
      if ( v32 < 0xFu )
      {
        v33 = SeOwnerRightsSid;
        if ( v32 == 4 )
        {
          v34 = v28 + 12;
        }
        else
        {
          if ( v32 > 0xAu && (unsigned __int8)(v32 - 13) > 1u )
          {
            goto LABEL_47;
          }
          v34 = v28 + 8;
        }
        goto LABEL_44;
      }
      if ( v32 > 0x10u )
      {
        goto LABEL_47;
      }
    }
    v33 = SeOwnerRightsSid;
    v34 = &v28[(16LL * (*((_DWORD *)v28 + 2) & 1) + ((*((_DWORD *)v28 + 2) & 2) != 0 ? 0x10 : 0)) | 0xC];
LABEL_44:
    if ( v34 && *(_WORD *)v34 == *v33 && !memcmp(v34, v33, 4LL * HIBYTE(*(_WORD *)v34) + 8) )
    {
      goto LABEL_16;
    }
    goto LABEL_47;
  }
LABEL_6:
  if ( (v6 & 0x10) != 0 )
  {
    if ( v6 < 0 )
    {
      v7 = v5[3];
      if ( (_DWORD)v7 )
      {
        v8 = (ACL *)((char *)v5 + v7);
      }
      else
      {
        v8 = 0LL;
      }
    }
    else
    {
      v8 = (ACL *)*((_QWORD *)v5 + 3);
    }
  }
  else
  {
    v8 = 0LL;
  }
  v58 = 0LL;
  if ( SepRmEnforceCap )
  {
    if ( v8 )
    {
      ScopedPolicySid = (void *)SepGetScopedPolicySid(v8);
      if ( ScopedPolicySid )
      {
        Cap = SepRmReferenceFindCap(ScopedPolicySid, &v58);
        v11 = v58;
        if ( Cap < 0 )
        {
          v11 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)SepRmDefaultCap;
        }
        if ( ((__int64)v11[2].Linkage.Blink & 1) != 0 )
        {
LABEL_16:
          ClientToken = (char *)a1->ClientToken;
          if ( !a1->ClientToken )
          {
            ClientToken = (char *)a1->PrimaryToken;
          }
          if ( *((__int16 *)v5 + 1) >= 0 )
          {
            v14 = (unsigned __int8 *)*((_QWORD *)v5 + 1);
          }
          else
          {
            v13 = v5[1];
            if ( (_DWORD)v13 )
            {
              v14 = (unsigned __int8 *)v5 + v13;
            }
            else
            {
              v14 = 0LL;
            }
          }
          if ( ClientToken != (char *)-232LL && v14 )
          {
            v15 = v14[1];
            v16 = *(_WORD *)v14;
            v17 = 4 * v15 + 8;
            LODWORD(v15) = v14[4 * v15 + 4];
            LODWORD(v58) = v17;
            v18 = *(_QWORD *)&ClientToken[8 * (v15 & 0xF) + 248] & *(_QWORD *)&ClientToken[8 * ((unsigned int)v15 >> 4)
                                                                                         + 376];
            for ( i = 0; ; i += 8 )
            {
              v57 = i;
              if ( !v18 )
              {
                break;
              }
              LOBYTE(v20) = v18;
              while ( (_BYTE)v20 )
              {
                v21 = *((_QWORD *)ClientToken + 30);
                v22 = (unsigned __int8)SidHashByteToIndexLookupTable[(unsigned __int8)v20];
                v23 = 16LL * (v22 + (unsigned int)i);
                v24 = *(_WORD **)(v23 + v21);
                v25 = v23 + v21;
                if ( *v24 == v16 )
                {
                  if ( !memcmp(v14, v24, v17) )
                  {
                    goto LABEL_60;
                  }
                  i = v57;
                  v16 = *(_WORD *)v14;
                  v17 = (unsigned int)v58;
                }
                v20 = (unsigned __int8)v20 ^ (1 << v22);
              }
              v18 >>= 8;
            }
            v38 = *((_DWORD *)ClientToken + 58);
            if ( v38 > 0x40 )
            {
              for ( j = 64; j < v38; ++j )
              {
                v21 = *((_QWORD *)ClientToken + 30);
                v23 = 16LL * j;
                v40 = *(_WORD **)(v23 + v21);
                v25 = v23 + v21;
                if ( *v40 == v16 )
                {
                  if ( !memcmp(v14, v40, v17) )
                  {
LABEL_60:
                    v41 = (_DWORD *)(v21 + (v23 | 8));
                    if ( v25 )
                    {
                      if ( v25 == *((_QWORD *)ClientToken + 30)
                        && (v41 = (_DWORD *)(v25 + 8), (*(_DWORD *)(v25 + 8) & 0x10) == 0)
                        || (*v41 & 4) != 0 )
                      {
                        if ( !*((_DWORD *)ClientToken + 32) )
                        {
                          goto LABEL_64;
                        }
                        v46 = (unsigned int *)(ClientToken + 504);
                        if ( ClientToken != (char *)-504LL )
                        {
                          v47 = v14[1];
                          v48 = *(_WORD *)v14;
                          v49 = v14[4 * v47 + 4];
                          v50 = 4 * v47 + 8;
                          LODWORD(v58) = v50;
                          v51 = *(_QWORD *)&ClientToken[8 * (v49 & 0xF) + 520] & *(_QWORD *)&ClientToken[8 * (v49 >> 4) + 648];
                          v52 = 0;
                          while ( v51 )
                          {
                            LOBYTE(v53) = v51;
                            while ( (_BYTE)v53 )
                            {
                              v54 = (unsigned __int8)SidHashByteToIndexLookupTable[(unsigned __int8)v53];
                              v55 = *((_QWORD *)ClientToken + 64) + 16LL * (v54 + (unsigned int)v52);
                              if ( **(_WORD **)v55 == v48 )
                              {
                                if ( !memcmp(v14, *(const void **)v55, v50) )
                                {
                                  goto LABEL_82;
                                }
                                v48 = *(_WORD *)v14;
                                v50 = (unsigned int)v58;
                              }
                              v53 = (unsigned __int8)v53 ^ (1 << v54);
                            }
                            v52 += 8;
                            v51 >>= 8;
                          }
                          v35 = *v46;
                          if ( *v46 > 0x40 )
                          {
                            for ( k = 64; k < v35; ++k )
                            {
                              v55 = *((_QWORD *)ClientToken + 64) + 16LL * k;
                              if ( **(_WORD **)v55 == v48 )
                              {
                                if ( !memcmp(v14, *(const void **)v55, v50) )
                                {
LABEL_82:
                                  if ( !v55 )
                                  {
                                    break;
                                  }
                                  v36 = (*(_BYTE *)(v55 + 8) & 4) != 0;
                                  goto LABEL_52;
                                }
                                v48 = *(_WORD *)v14;
                                v50 = (unsigned int)v58;
                              }
                            }
                          }
                        }
                        v36 = 0;
LABEL_52:
                        if ( v36 )
                        {
LABEL_64:
                          v42 = v62;
                          v43 = SubjectSecurityContext;
                          v44 = 0;
                          v45 = SecurityDescriptor;
                          if ( (v62 & 0x40000) != 0
                            && !SeAccessCheck(
                                  SecurityDescriptor,
                                  SubjectSecurityContext,
                                  1u,
                                  0x40000u,
                                  0,
                                  0LL,
                                  (PGENERIC_MAPPING)&StandardBitMapping,
                                  KeGetCurrentThread()->PreviousMode,
                                  &GrantedAccess,
                                  &AccessStatus) )
                          {
                            v44 = 0x40000;
                          }
                          if ( (v42 & 0x80000) != 0
                            && !SeAccessCheck(
                                  v45,
                                  v43,
                                  1u,
                                  0x80000u,
                                  0,
                                  0LL,
                                  (PGENERIC_MAPPING)&StandardBitMapping,
                                  KeGetCurrentThread()->PreviousMode,
                                  &GrantedAccess,
                                  &AccessStatus) )
                          {
                            v44 |= 0x80000u;
                          }
                          return v44;
                        }
                      }
                    }
                    return 0LL;
                  }
                  v16 = *(_WORD *)v14;
                  v17 = (unsigned int)v58;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
