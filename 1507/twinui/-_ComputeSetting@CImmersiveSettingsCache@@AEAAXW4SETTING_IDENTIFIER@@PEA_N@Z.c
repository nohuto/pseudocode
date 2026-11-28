/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1800DCDB4
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x1800DCF08 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x1801B774C (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180042658 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTr.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x1800DCBD0 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x1800DCD0C (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 */

void __fastcall CImmersiveSettingsCache::_ComputeSetting(RTL_SRWLOCK *a1, int a2, bool *a3)
{
  __int64 v6; // rcx
  int v7; // edx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  char *v11; // r8
  int v12; // edx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  unsigned int *v17; // r8
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, a1 + 15);
  v7 = 6;
  if ( a2 > 6 )
  {
    v12 = 7;
    v13 = a2 - 7;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 != 1 )
              goto LABEL_18;
            v17 = (unsigned int *)&a1[19];
            v12 = 11;
          }
          else
          {
            v17 = (unsigned int *)&a1[18].Ptr + 1;
            v12 = 10;
          }
        }
        else
        {
          v17 = (unsigned int *)&a1[18];
          v12 = 9;
        }
      }
      else
      {
        v17 = (unsigned int *)&a1[17].Ptr + 1;
        v12 = 8;
      }
    }
    else
    {
      v17 = (unsigned int *)&a1[17];
    }
    CImmersiveSettingsCache::_LoadSetting(v6, v12, v17, a3);
  }
  else
  {
    if ( a2 == 6 )
    {
      v11 = (char *)&a1[16].Ptr + 6;
    }
    else if ( a2 )
    {
      v8 = a2 - 1;
      if ( v8 )
      {
        v9 = v8 - 2;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 != 1 )
              goto LABEL_18;
            v11 = (char *)&a1[16].Ptr + 5;
            v7 = 5;
          }
          else
          {
            v11 = (char *)&a1[16].Ptr + 3;
            v7 = 4;
          }
        }
        else
        {
          v11 = (char *)&a1[16].Ptr + 4;
          v7 = 3;
        }
      }
      else
      {
        v11 = (char *)&a1[16].Ptr + 1;
        v7 = 1;
      }
    }
    else
    {
      v11 = (char *)&a1[16];
      v7 = 0;
    }
    CImmersiveSettingsCache::_LoadSetting((__int64)a1, v7, v11, a3);
  }
LABEL_18:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
