/*
 * XREFs of ?UpdateUserNames@CUser@@AEAAKXZ
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ
 *     ?GetFriendlyName@@YAPEAGXZ
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z
 *     ?SetUserName@CUser@@QEAAKPEBG@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_d
 */

__int64 __fastcall CUser::UpdateUserNames(CUser *this)
{
  void *v2; // rbx
  DWORD LastError; // eax
  DWORD v4; // ebx
  CMachine *v5; // rcx
  unsigned __int16 v6; // dx
  int v7; // eax
  __int64 *v8; // rcx
  unsigned __int16 v9; // dx
  wchar_t *v10; // rax
  WCHAR *v11; // rdi
  WCHAR *v12; // rbx
  unsigned __int16 *FriendlyName; // rax
  ULONG nSize[4]; // [rsp+20h] [rbp-268h] BYREF
  WCHAR NameBuffer[280]; // [rsp+30h] [rbp-258h] BYREF

  memset_0(NameBuffer, 0, 0x222uLL);
  v2 = (void *)*((_QWORD *)this + 17);
  nSize[0] = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
  {
    if ( ImpersonateLoggedOnUser(v2) )
    {
      goto LABEL_14;
    }
    LastError = GetLastError();
    v4 = LastError;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v6 = 29;
    goto LABEL_12;
  }
  if ( ImpersonateLoggedOnUser(v2) )
  {
    goto LABEL_14;
  }
  LastError = GetLastError();
  v4 = LastError;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 27;
LABEL_12:
    WPP_SF_d(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
  }
LABEL_13:
  if ( !v4 )
  {
LABEL_14:
    nSize[0] = 273;
    if ( GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
    {
      v7 = CUser::SetSamCompatibleUserName((HANDLE *)this, NameBuffer);
      v4 = v7;
      if ( v7 )
      {
        v8 = (__int64 *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_40;
        }
        v9 = 15;
      }
      else
      {
        v10 = wcschr(NameBuffer, 0x5Cu);
        if ( v10 )
        {
          v11 = NameBuffer;
          *v10 = 0;
          v12 = v10 + 1;
        }
        else
        {
          v12 = NameBuffer;
          v11 = (WCHAR *)&pPassword;
        }
        FriendlyName = GetFriendlyName();
        if ( FriendlyName )
        {
          *((_QWORD *)this + 14) = FriendlyName;
        }
        v7 = CUser::SetUserName((HANDLE *)this, v12);
        v4 = v7;
        if ( v7 )
        {
          v8 = (__int64 *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_40;
          }
          v9 = 16;
        }
        else
        {
          v7 = CUser::SetDomainName((HANDLE *)this, v11);
          v4 = v7;
          if ( !v7 )
          {
            goto LABEL_40;
          }
          v8 = (__int64 *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_40;
          }
          v9 = 17;
        }
      }
    }
    else
    {
      v7 = GetLastError();
      v4 = v7;
      v8 = (__int64 *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_40;
      }
      v9 = 14;
    }
    WPP_SF_d(v8[2], v9, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v7);
LABEL_40:
    CUser::StopImpersonating((CUser *)v8);
  }
  return v4;
}
