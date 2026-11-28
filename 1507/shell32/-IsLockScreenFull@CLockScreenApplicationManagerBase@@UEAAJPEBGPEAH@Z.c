/*
 * XREFs of ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x180522C50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180525724 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x180525F1C (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::IsLockScreenFull(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        int *a3)
{
  int v3; // ebx
  int DoesNotExceedMaxNCBApps; // eax
  unsigned int v7; // edx
  int v8; // r8d
  unsigned __int16 **v9; // r9
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v13; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int16 **v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  DoesNotExceedMaxNCBApps = CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
                              this,
                              a2,
                              0xFFFFFFFFLL,
                              2LL,
                              0LL,
                              &v13);
  *a3 = DoesNotExceedMaxNCBApps < 0;
  if ( DoesNotExceedMaxNCBApps >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD))(*(_QWORD *)this + 24LL))(
           this,
           2LL,
           0LL);
    if ( v3 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x11u,
          (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
          v3);
    }
    else
    {
      v7 = v13;
      v8 = 0;
      if ( !v13 )
        goto LABEL_9;
      v9 = v14;
      v10 = 1;
      v11 = v13;
      do
      {
        if ( *v9 )
          ++v8;
        ++v9;
        --v11;
      }
      while ( v11 );
      if ( v8 != 7 )
LABEL_9:
        v10 = 0;
      *a3 = v10;
      FreeRegisteredAppsList(&v14, v7);
    }
  }
  return (unsigned int)v3;
}
