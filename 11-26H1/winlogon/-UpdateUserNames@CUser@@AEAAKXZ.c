/*
 * XREFs of ?UpdateUserNames@CUser@@AEAAKXZ @ 0x1400160C4
 * Callers:
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140008500 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14004A768 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x1400163C8 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?GetFriendlyName@@YAPEAGXZ @ 0x140016450 (-GetFriendlyName@@YAPEAGXZ.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x140016540 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x1400165CC (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ @ 0x140053034 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_N.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

__int64 __fastcall CUser::UpdateUserNames(CUser *this)
{
  void *v2; // rbx
  DWORD LastError; // eax
  DWORD v4; // ebx
  CMachine *v5; // rcx
  __int64 v6; // rdx
  DWORD v7; // eax
  CMachine *v8; // rcx
  __int64 v9; // rdx
  wchar_t *v10; // rax
  WCHAR *v11; // rdi
  WCHAR *v12; // rbx
  unsigned __int16 *FriendlyName; // rax
  ULONG nSize[4]; // [rsp+20h] [rbp-268h] BYREF
  WCHAR NameBuffer[280]; // [rsp+30h] [rbp-258h] BYREF

  memset_0(NameBuffer, 0, 0x222uLL);
  v2 = (void *)*((_QWORD *)this + 17);
  nSize[0] = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
  {
    if ( ImpersonateLoggedOnUser(v2) )
      goto LABEL_14;
    LastError = GetLastError();
    v4 = LastError;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v6 = 29LL;
    goto LABEL_12;
  }
  if ( ImpersonateLoggedOnUser(v2) )
    goto LABEL_14;
  LastError = GetLastError();
  v4 = LastError;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 27LL;
LABEL_12:
    WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
  }
LABEL_13:
  if ( !v4 )
  {
LABEL_14:
    nSize[0] = 273;
    if ( GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
    {
      v7 = CUser::SetSamCompatibleUserName(this, (const unsigned __int16 *)NameBuffer);
      v4 = v7;
      if ( v7 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_40;
        }
        v9 = 15LL;
      }
      else
      {
        v10 = wcschr((const wchar_t *)NameBuffer, 0x5Cu);
        if ( v10 )
        {
          v11 = NameBuffer;
          *v10 = 0;
          v12 = (WCHAR *)(v10 + 1);
        }
        else
        {
          v12 = NameBuffer;
          v11 = (WCHAR *)&pPassword;
        }
        FriendlyName = GetFriendlyName();
        if ( FriendlyName )
          *((_QWORD *)this + 14) = FriendlyName;
        v7 = CUser::SetUserName(this, (const unsigned __int16 *)v12);
        v4 = v7;
        if ( v7 )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_40;
          }
          v9 = 16LL;
        }
        else
        {
          v7 = CUser::SetDomainName(this, (const unsigned __int16 *)v11);
          v4 = v7;
          if ( !v7 )
            goto LABEL_40;
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_40;
          }
          v9 = 17LL;
        }
      }
    }
    else
    {
      v7 = GetLastError();
      v4 = v7;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_40;
      }
      v9 = 14LL;
    }
    WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, v7);
LABEL_40:
    CUser::StopImpersonating(v8);
  }
  return v4;
}
