/*
 * XREFs of PpmSetProfilePolicySetting
 * Callers:
 *     PopSetNewPolicyValue
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PpmAcquireLock
 *     PpmCalculatePropagateClassMax
 *     PpmEventTraceProfileSetting
 *     PpmInfoAdjustSetting
 *     PpmInfoApplySettingUpdate
 *     PpmInfoReleaseLocks
 */

__int64 __fastcall PpmSetProfilePolicySetting(_QWORD *a1, _QWORD *a2, int a3, unsigned int *a4, unsigned int a5)
{
  __int64 v5; // r14
  __int64 v8; // rdx
  __int64 v9; // r15
  __int64 *v10; // r13
  __int64 v11; // rsi
  char v12; // r9
  __int64 v13; // rcx
  __int64 v15; // rax
  char v16; // r12
  char v17; // bp
  int v18; // edi
  __int64 v19; // rax
  __int64 *v20; // rbx
  char v21; // r8
  unsigned __int64 v22; // rax
  __int64 *v23; // r9
  unsigned int i; // edx
  __int64 v25; // rdi
  __int64 v26; // rcx
  unsigned int v27; // eax
  char v28; // al
  unsigned __int64 v29; // rcx
  unsigned int v30; // edi
  int v31; // r12d
  __int64 v32; // rbx
  __int64 v33; // r11
  unsigned __int64 v34; // r9
  __int64 v35; // r10
  unsigned int v36; // r8d
  char v37; // dl
  __int64 v38; // rbx
  unsigned int v39; // eax
  char v40; // cl
  int v41; // [rsp+40h] [rbp-88h]
  int v42; // [rsp+44h] [rbp-84h]
  __int64 v43; // [rsp+48h] [rbp-80h]
  char *v44; // [rsp+48h] [rbp-80h]
  __int128 v45; // [rsp+50h] [rbp-78h]
  char *v46; // [rsp+50h] [rbp-78h]
  __int64 v47; // [rsp+50h] [rbp-78h]
  __int64 *v48; // [rsp+50h] [rbp-78h]
  int v49; // [rsp+60h] [rbp-68h]
  unsigned int v50; // [rsp+68h] [rbp-60h]
  __int64 *v51; // [rsp+70h] [rbp-58h]

  v5 = a3;
  if ( !a5 || !a4 )
  {
    return 3221225485LL;
  }
  if ( !a3 )
  {
    v15 = *a1 - *(_QWORD *)&GUID_POWER_POLICY_PROFILE_LOW_POWER.Data1;
    if ( *a1 == *(_QWORD *)&GUID_POWER_POLICY_PROFILE_LOW_POWER.Data1 )
    {
      v15 = a1[1] - *(_QWORD *)GUID_POWER_POLICY_PROFILE_LOW_POWER.Data4;
    }
    if ( !v15 )
    {
      return 0LL;
    }
  }
  v8 = 0LL;
  while ( 2 )
  {
    v9 = 5 * v8;
    v10 = (__int64 *)&(&PpmPolicyConfigTable)[5 * v8];
    v11 = 0LL;
    v45 = *(_OWORD *)v10[1];
    v12 = HIBYTE(v45);
    while ( (unsigned int)v11 < ((*((_BYTE *)&PpmPolicyConfigTable + 40 * v8 + 37) & 4) != 0 ? 3 : 1) )
    {
      v13 = v45 - *a2;
      if ( (_QWORD)v45 == *a2 )
      {
        v13 = *((_QWORD *)&v45 + 1) - a2[1];
      }
      if ( !v13 )
      {
        v16 = 0;
        v17 = 0;
        if ( (*((_BYTE *)&PpmPolicyConfigTable + 40 * v8 + 37) & 1) != 0 )
        {
          PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
        }
        else
        {
          PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
        }
        v18 = dword_140F11E2C;
        v51 = PpmCurrentProfile;
        v19 = *a1 - *(_QWORD *)&GUID_POWER_POLICY_PROFILE_DEFAULT.Data1;
        v41 = dword_140F11E2C;
        if ( *a1 == *(_QWORD *)&GUID_POWER_POLICY_PROFILE_DEFAULT.Data1 )
        {
          v19 = a1[1] - *(_QWORD *)GUID_POWER_POLICY_PROFILE_DEFAULT.Data4;
        }
        if ( v19 )
        {
          for ( i = 0; ; ++i )
          {
            if ( i >= (unsigned __int8)PpmProfileCount )
            {
              PpmInfoReleaseLocks((__int64)v10);
              return 3221226021LL;
            }
            v25 = PpmProfiles + 1504LL * i;
            v26 = *(_QWORD *)(v25 + 12) - *a1;
            if ( !v26 )
            {
              v26 = *(_QWORD *)(v25 + 20) - a1[1];
            }
            if ( !v26 )
            {
              break;
            }
          }
          v47 = v25 + 712 * v5;
          v42 = (int)(&PpmPolicyConfigTable)[v9 + 4];
          v44 = (&PpmPolicyConfigTable)[v9 + 3];
          v27 = PpmCalculatePropagateClassMax((__int64)v10, v47 + 40, v11, 2u);
          v28 = PpmInfoAdjustSetting((__int64)v10, v47 + 40, v11, v27, a4, a5);
          v29 = *((unsigned __int8 *)&PpmPolicyConfigTable + 8 * v9 + 36);
          *(_QWORD *)(v47 + 8 * ((v29 >> 6) + 2 * v11) + 40) |= 1LL << (v29 & 0x3F);
          if ( v28 )
          {
            PpmEventTraceProfileSetting(
              *(_BYTE *)(v25 + 8),
              *v10,
              (__int64)(&PpmPolicyConfigTable)[v9 + 1],
              v11,
              (__int64)&v44[712 * v5 + 40 + (unsigned int)(v11 * v42) + v25],
              v42,
              v5,
              0);
            if ( v51 == (__int64 *)v25 )
            {
              v17 = v41 == (_DWORD)v5;
            }
            if ( PpmEntryLevelPerfProfile == v25
              || PpmBackgroundProfile == v25
              || PpmUtilityQosProfile == v25
              || PpmEcoQosProfile == v25
              || PpmMultimediaQosProfile == v25 )
            {
              v16 = v41 == (_DWORD)v5;
            }
          }
        }
        else
        {
          v43 = 712 * v5;
          v20 = &PpmDefaultProfile[89 * v5];
          v49 = (int)(&PpmPolicyConfigTable)[v9 + 4];
          v46 = (&PpmPolicyConfigTable)[v9 + 3];
          v50 = PpmCalculatePropagateClassMax((__int64)v10, (__int64)(v20 + 5), v11, 2u);
          v21 = PpmInfoAdjustSetting((__int64)v10, (__int64)(v20 + 5), v11, v50, a4, a5);
          v22 = *((unsigned __int8 *)&PpmPolicyConfigTable + 8 * v9 + 36);
          v23 = &PpmDefaultProfile[89 * v5 + 5];
          v23[2 * v11 + (v22 >> 6)] |= 1LL << (v22 & 0x3F);
          if ( v21 )
          {
            PpmEventTraceProfileSetting(
              byte_140F0C288,
              *v10,
              (__int64)(&PpmPolicyConfigTable)[v9 + 1],
              v11,
              (__int64)&v46[(unsigned int)(v11 * v49) + (_QWORD)v23],
              v49,
              v5,
              0);
            if ( v51 == PpmDefaultProfile )
            {
              v17 = v18 == (_DWORD)v5;
            }
            v30 = 0;
            if ( PpmProfileCount )
            {
              v31 = v41;
              v32 = 16LL * (unsigned int)v11;
              do
              {
                v33 = PpmProfiles + 1504LL * v30;
                v34 = (unsigned __int64)*((unsigned __int8 *)&PpmPolicyConfigTable + 8 * v9 + 36) >> 6;
                v35 = 1LL << *((_BYTE *)&PpmPolicyConfigTable + 8 * v9 + 36);
                v48 = (__int64 *)v33;
                if ( (v35 & *(_QWORD *)(v33 + v43 + v32 + 8 * v34 + 40)) == 0 )
                {
                  v36 = 0;
                  v37 = 1;
                  if ( (_DWORD)v11 )
                  {
                    while ( v37 )
                    {
                      v31 = v41;
                      v40 = 0;
                      if ( (v35 & *(_QWORD *)(v33 + v43 + 8 * v34 + 16LL * v36 + 40)) == 0 )
                      {
                        v40 = v37;
                      }
                      ++v36;
                      v37 = v40;
                      if ( v36 >= (unsigned int)v11 )
                      {
                        if ( !v40 )
                        {
                          break;
                        }
                        goto LABEL_44;
                      }
                    }
                  }
                  else
                  {
LABEL_44:
                    v38 = v33 + v43;
                    v39 = PpmCalculatePropagateClassMax((__int64)v10, v33 + v43 + 40, v11, v50);
                    PpmInfoAdjustSetting((__int64)v10, v38 + 40, v11, v39, a4, a5);
                    v32 = 16LL * (unsigned int)v11;
                    if ( v51 == v48 && v31 == (_DWORD)v5 )
                    {
                      v17 = 1;
                    }
                  }
                }
                ++v30;
              }
              while ( v30 < (unsigned __int8)PpmProfileCount );
              v16 = 0;
            }
          }
        }
        PpmInfoApplySettingUpdate((__int64)v10, v17, v16);
        return 0LL;
      }
      v11 = (unsigned int)(v11 + 1);
      HIBYTE(v45) = ++v12;
    }
    v8 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v8 < 0x4B )
    {
      continue;
    }
    return 3221226021LL;
  }
}
