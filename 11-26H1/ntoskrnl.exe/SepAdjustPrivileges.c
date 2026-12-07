/*
 * XREFs of SepAdjustPrivileges
 * Callers:
 *     NtAdjustPrivilegesToken
 * Callees:
 *     __security_check_cookie
 *     Feature_2585768251__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlSidDominates
 *     SepAdtTokenRightAdjusted
 *     SepCopyTokenIntegrity
 *     SepTryAddUniqueAuditPrivilege
 */

NTSTATUS __fastcall SepAdjustPrivileges(
        __int64 a1,
        char a2,
        char a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        _DWORD *a8,
        _BYTE *a9,
        char a10)
{
  __int64 v11; // r15
  unsigned int v13; // r14d
  NTSTATUS result; // eax
  int v15; // r12d
  BOOLEAN v16; // r13
  unsigned int i; // edi
  __int64 v18; // rax
  __int64 v19; // rcx
  volatile void *v20; // rcx
  __int64 v21; // rcx
  unsigned int v22; // r11d
  char v23; // r12
  unsigned int v24; // edx
  __int64 v25; // r9
  int v26; // r15d
  __int64 v27; // r10
  __int64 v28; // rcx
  __int64 v29; // rdi
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // r8d
  unsigned __int8 v33; // cf
  int v34; // eax
  __int64 v35; // rcx
  volatile void *v36; // rcx
  int v37; // eax
  __int64 v38; // rcx
  unsigned int v39; // edx
  __int64 v40; // rcx
  __int64 v41; // rcx
  PSID v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  volatile void *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // eax
  BOOLEAN Dominates; // [rsp+31h] [rbp-CFh] BYREF
  BOOLEAN v55[2]; // [rsp+32h] [rbp-CEh] BYREF
  NTSTATUS v56; // [rsp+34h] [rbp-CCh]
  unsigned int v57; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v58; // [rsp+3Ch] [rbp-C4h]
  int v59; // [rsp+40h] [rbp-C0h]
  unsigned int v60; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v61; // [rsp+48h] [rbp-B8h]
  NTSTATUS v62; // [rsp+50h] [rbp-B0h]
  __int64 v63; // [rsp+58h] [rbp-A8h]
  PSID Sid1[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v65; // [rsp+70h] [rbp-90h]
  int *v66; // [rsp+78h] [rbp-88h]
  __int64 Source; // [rsp+80h] [rbp-80h] BYREF
  int v68; // [rsp+88h] [rbp-78h]
  _QWORD v69[54]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v70[54]; // [rsp+240h] [rbp+140h] BYREF

  v11 = a6;
  v61 = a5;
  v66 = a7;
  v13 = 0;
  Source = 0LL;
  v68 = 0;
  Dominates = 0;
  v55[0] = 0;
  v57 = 0;
  v60 = 0;
  v58 = a4;
  v63 = a6;
  v65 = a9;
  *(_OWORD *)Sid1 = 0LL;
  memset_0(v69, 0, sizeof(v69));
  memset_0(v70, 0, sizeof(v70));
  *a8 = 0;
  *a9 = 0;
  SepCopyTokenIntegrity(a1, (__int64)Sid1);
  result = RtlSidDominates(Sid1[0], SeHighMandatorySid, &Dominates);
  v62 = result;
  v15 = result;
  if ( result < 0 )
  {
    return result;
  }
  v16 = Dominates;
  if ( !Dominates )
  {
    result = RtlSidDominates(Sid1[0], SeMediumMandatorySid, v55);
    v62 = result;
    v15 = result;
    if ( result < 0 )
    {
      return result;
    }
  }
  LOBYTE(result) = 0;
  v56 = result;
  if ( !v16 )
  {
    v56 = v55[0] == 0;
  }
  if ( a3 )
  {
    for ( i = 0; i <= 0x24; ++i )
    {
      if ( (*(_QWORD *)(a1 + 72) & (1LL << i)) != 0 )
      {
        if ( a2 )
        {
          v68 = (((1LL << i) & *(_QWORD *)(a1 + 72)) != 0 ? 2 : 0) | ((*(_QWORD *)(a1 + 80) & (1LL << i)) != 0);
          v63 = (int)i;
          Source = (int)i;
          if ( (unsigned int)Feature_2585768251__private_IsEnabledDeviceUsageNoInline() )
          {
            SepTryAddUniqueAuditPrivilege((__int64)v69, &v57, &Source);
            v13 = v57;
          }
          else
          {
            v18 = v13++;
            v57 = v13;
            v19 = 3 * v18;
            LODWORD(v18) = v68;
            *(_QWORD *)((char *)v69 + 4 * v19) = Source;
            *((_DWORD *)&v69[1] + v19) = v18;
          }
          if ( a6 )
          {
            v20 = (volatile void *)(a6 + 4 * ((unsigned int)*a8 + 2LL * (unsigned int)*a8 + 1));
            if ( a10 )
            {
              RtlCopyToUser(v20, &Source, 0xCuLL);
            }
            else
            {
              RtlCopyVolatileMemory(v20, &Source, 0xCuLL);
            }
          }
          v21 = *(_QWORD *)(a1 + 72);
          _bittestandreset64(&v21, i);
          *(_QWORD *)(a1 + 72) = v21;
        }
        ++*a8;
      }
    }
    v15 = v62;
    goto LABEL_77;
  }
  v22 = v58;
  if ( !v58 )
  {
    goto LABEL_77;
  }
  v23 = v56;
  v24 = 0;
  v25 = v61;
  v26 = 0;
  v27 = 0LL;
  Sid1[0] = 0LL;
  v59 = 0;
  do
  {
    v28 = *(_QWORD *)(a1 + 64);
    v29 = 3 * v27;
    if ( !_bittest64(&v28, *(unsigned int *)(v25 + 12 * v27)) )
    {
      goto LABEL_72;
    }
    v30 = *(_QWORD *)(v25 + 12 * v27);
    v56 = v24 + 1;
    Source = v30;
    v31 = *(_QWORD *)(a1 + 80);
    v32 = (*(_QWORD *)(a1 + 72) & (1LL << v30)) != 0 ? 2 : 0;
    v33 = _bittest64(&v31, (unsigned int)v30);
    v34 = *(_DWORD *)(v25 + 12 * v27 + 8);
    v68 = v32 | v33;
    if ( (v34 & 4) == 0 )
    {
      if ( (v34 & 2) == 0 || (v35 = *(_QWORD *)(a1 + 72), _bittest64(&v35, *(unsigned int *)(v25 + 12 * v27))) )
      {
        if ( (*(_DWORD *)(v25 + 12 * v27 + 8) & 2) != 0 )
        {
          goto LABEL_71;
        }
        v47 = *(_QWORD *)(a1 + 72);
        if ( !_bittest64(&v47, *(unsigned int *)(v25 + 12 * v27)) )
        {
          goto LABEL_71;
        }
        if ( a2 )
        {
          if ( v63 )
          {
            v48 = (volatile void *)(v63 + 4 * ((unsigned int)*a8 + 2LL * (unsigned int)*a8 + 1));
            if ( a10 )
            {
              RtlCopyToUser(v48, &Source, 0xCuLL);
            }
            else
            {
              RtlCopyVolatileMemory(v48, &Source, 0xCuLL);
            }
          }
          if ( (unsigned int)Feature_2585768251__private_IsEnabledDeviceUsageNoInline() )
          {
            SepTryAddUniqueAuditPrivilege((__int64)v69, &v57, &Source);
            v13 = v57;
          }
          else
          {
            v49 = v13++;
            v57 = v13;
            v50 = 3 * v49;
            LODWORD(v49) = v68;
            *(_QWORD *)((char *)v69 + 4 * v50) = Source;
            *((_DWORD *)&v69[1] + v50) = v49;
          }
          v51 = *(_QWORD *)(a1 + 72);
          _bittestandreset64(&v51, (unsigned int)Source);
          *(_QWORD *)(a1 + 72) = v51;
          goto LABEL_69;
        }
      }
      else if ( a2 )
      {
        if ( v63 )
        {
          v36 = (volatile void *)(v63 + 4 * ((unsigned int)*a8 + 2LL * (unsigned int)*a8 + 1));
          if ( a10 )
          {
            RtlCopyToUser(v36, &Source, 0xCuLL);
          }
          else
          {
            RtlCopyVolatileMemory(v36, &Source, 0xCuLL);
          }
        }
        if ( !(unsigned int)Feature_2585768251__private_IsEnabledDeviceUsageNoInline() )
        {
          v37 = v68;
          v38 = 3LL * v60;
          v39 = v60 + 1;
          *(_QWORD *)((char *)v70 + 4 * v38) = Source;
          *((_DWORD *)&v70[1] + v38) = v37;
          v60 = v39;
        }
        if ( !Dominates )
        {
          if ( v55[0] )
          {
            v40 = 0x1120160684LL;
            if ( _bittest64(&v40, *(unsigned int *)(v61 + 4 * v29)) )
            {
              ++v26;
            }
            else
            {
              v41 = *(_QWORD *)(a1 + 72);
              _bittestandset64(&v41, (unsigned int)Source);
              *(_QWORD *)(a1 + 72) = v41;
            }
            if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_43;
            }
            goto LABEL_42;
          }
          if ( !v23 )
          {
LABEL_43:
            if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline()
              && (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
            {
              v42 = Sid1[0];
              if ( _bittest64((const __int64 *)&v42, *(unsigned int *)(v61 + 4 * v29)) )
              {
                v43 = *(_QWORD *)(a1 + 72);
                _bittestandset64(&v43, (unsigned int)Source);
                *(_QWORD *)(a1 + 72) = v43;
              }
              else
              {
                ++v26;
              }
            }
            if ( (unsigned int)Feature_2585768251__private_IsEnabledDeviceUsageNoInline() )
            {
              v46 = *(_QWORD *)(a1 + 72);
              if ( _bittest64(&v46, (unsigned int)Source) )
              {
                SepTryAddUniqueAuditPrivilege((__int64)v70, &v60, &Source);
              }
            }
LABEL_69:
            v22 = v58;
            LODWORD(v27) = v59;
            v25 = v61;
            goto LABEL_70;
          }
          if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
          {
LABEL_42:
            Sid1[0] = (PSID)0x200800000LL;
            goto LABEL_43;
          }
          Sid1[0] = (PSID)0x200800000LL;
          v44 = 1LL << *(_DWORD *)(v61 + 4 * v29);
          if ( (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
          {
            if ( (v44 & 0x200800000LL) == 0 )
            {
LABEL_51:
              ++v26;
              goto LABEL_43;
            }
          }
          else if ( (v44 & 0x202800000LL) == 0 )
          {
            goto LABEL_51;
          }
        }
        v45 = *(_QWORD *)(a1 + 72);
        _bittestandset64(&v45, (unsigned int)Source);
        *(_QWORD *)(a1 + 72) = v45;
        goto LABEL_43;
      }
LABEL_70:
      ++*a8;
LABEL_71:
      v24 = v56;
      goto LABEL_72;
    }
    v24 = v56;
    if ( a2 )
    {
      *(_QWORD *)(a1 + 72) &= ~(1LL << Source);
      *(_QWORD *)(a1 + 64) &= ~(1LL << Source);
      *(_DWORD *)(a1 + 200) |= 0x800u;
    }
LABEL_72:
    v27 = (unsigned int)(v27 + 1);
    v59 = v27;
  }
  while ( (unsigned int)v27 < v22 );
  v15 = v62;
  if ( v24 < v22 || v26 )
  {
    v15 = 262;
  }
  v11 = v63;
LABEL_77:
  if ( *a8 && a2 )
  {
    *v65 = 1;
    SepAdtTokenRightAdjusted(a1, (__int64)v69, v13, (__int64)v70, v60, 1);
  }
  if ( v11 )
  {
    if ( *a8 <= 1u )
    {
      v52 = 16;
    }
    else
    {
      v52 = 12 * *a8 + 4;
    }
    *v66 = v52;
  }
  return v15;
}
