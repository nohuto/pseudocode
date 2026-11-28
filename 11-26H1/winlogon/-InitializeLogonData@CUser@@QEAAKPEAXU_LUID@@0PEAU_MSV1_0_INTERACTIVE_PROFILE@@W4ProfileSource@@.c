/*
 * XREFs of ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14004A768
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047310 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400750D0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x1400160C4 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?SetElevatedToken@CUser@@AEAAKXZ @ 0x14003A0FC (-SetElevatedToken@CUser@@AEAAKXZ.c)
 *     DuplicateSID @ 0x14003BDC0 (DuplicateSID.c)
 *     ?SetIsAdminFlag@CUser@@AEAAKXZ @ 0x14003C040 (-SetIsAdminFlag@CUser@@AEAAKXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ @ 0x140053034 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_N.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NXZ @ 0x140060174 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NXZ.c)
 *     ?SetElevatedSID@CUser@@AEAAKXZ @ 0x14008E700 (-SetElevatedSID@CUser@@AEAAKXZ.c)
 *     LUAIsShadowAdminEnabled @ 0x1400A65A4 (LUAIsShadowAdminEnabled.c)
 */

__int64 __fastcall CUser::InitializeLogonData(
        __int64 a1,
        void *a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        int a6,
        _DWORD *a7,
        _OWORD *a8)
{
  PSID *v12; // r14
  int InformationToken; // eax
  unsigned int IsAdminFlag; // edi
  CMachine *v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // eax
  void *v18; // rax
  void *v19; // rax
  ULONG dwBytes[9]; // [rsp+34h] [rbp-24h] BYREF

  dwBytes[0] = 0;
  v12 = 0LL;
  *(_QWORD *)&dwBytes[1] = 0LL;
  InformationToken = NtQueryInformationToken(a4, TokenUser, 0LL, 0, dwBytes);
  if ( InformationToken == -1073741789 )
  {
    v12 = (PSID *)HeapAlloc(*(HANDLE *)(a1 + 8), 8u, dwBytes[0]);
    *(_QWORD *)&dwBytes[1] = v12;
    if ( !v12 )
    {
      IsAdminFlag = 14;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      }
      goto LABEL_48;
    }
    v17 = NtQueryInformationToken(a4, TokenUser, v12, dwBytes[0], dwBytes);
    if ( v17 >= 0 )
    {
      v18 = DuplicateSID(*v12);
      *(_QWORD *)(a1 + 160) = v18;
      if ( v18 )
      {
        *(_QWORD *)(a1 + 136) = a4;
        IsAdminFlag = CUser::SetIsAdminFlag((CUser *)a1);
        if ( IsAdminFlag )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 21;
            goto LABEL_47;
          }
          goto LABEL_48;
        }
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
        {
          IsAdminFlag = CUser::SetElevatedToken((CUser *)a1);
          if ( IsAdminFlag )
          {
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v16 = 22;
              goto LABEL_47;
            }
            goto LABEL_48;
          }
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_295645497>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_295645497>::GetImpl'::`2'::impl) )
        {
          if ( (unsigned int)LUAIsShadowAdminEnabled() )
          {
            IsAdminFlag = CUser::SetElevatedSID((CUser *)a1);
            if ( IsAdminFlag )
            {
              v15 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v16 = 23;
                goto LABEL_47;
              }
              goto LABEL_48;
            }
          }
        }
        v19 = DuplicateSID(a2);
        *(_QWORD *)(a1 + 120) = v19;
        if ( v19 )
        {
          *(_QWORD *)(a1 + 128) = a3;
          *(_QWORD *)(a1 + 240) = a5;
          *(_DWORD *)(a1 + 248) = a6;
          *(_DWORD *)(a1 + 252) = *a7;
          *(_DWORD *)(a1 + 256) = a7[1];
          if ( a8 )
          {
            *(_OWORD *)(a1 + 176) = *a8;
            *(_OWORD *)(a1 + 192) = a8[1];
            *(_OWORD *)(a1 + 208) = a8[2];
          }
          IsAdminFlag = CUser::UpdateUserNames((CUser *)a1);
          if ( IsAdminFlag )
          {
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v16 = 24;
              goto LABEL_47;
            }
          }
          goto LABEL_48;
        }
      }
      IsAdminFlag = 14;
      goto LABEL_48;
    }
    IsAdminFlag = RtlNtStatusToDosError(v17);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 20;
      goto LABEL_47;
    }
  }
  else
  {
    if ( InformationToken >= 0 )
      IsAdminFlag = 13;
    else
      IsAdminFlag = RtlNtStatusToDosError(InformationToken);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 18;
LABEL_47:
      WPP_SF_d(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, IsAdminFlag);
    }
  }
LABEL_48:
  if ( v12 )
    HeapFree(*(HANDLE *)(a1 + 8), 0, v12);
  if ( IsAdminFlag )
  {
    *(_QWORD *)(a1 + 136) = 0LL;
    *(_QWORD *)(a1 + 240) = 0LL;
  }
  return IsAdminFlag;
}
