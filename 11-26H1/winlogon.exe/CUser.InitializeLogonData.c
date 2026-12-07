/*
 * XREFs of ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ
 *     ?SetElevatedSID@CUser@@AEAAKXZ
 *     ?SetElevatedToken@CUser@@AEAAKXZ
 *     ?SetIsAdminFlag@CUser@@AEAAKXZ
 *     ?UpdateUserNames@CUser@@AEAAKXZ
 *     DuplicateSID
 *     LUAIsShadowAdminEnabled
 *     WPP_SF_
 *     WPP_SF_d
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
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  void *v23; // rax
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
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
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
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_295645497>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_295645497>::GetImpl'::`2'::impl) )
        {
          if ( (unsigned int)LUAIsShadowAdminEnabled(v20, v19, v21, v22) )
          {
            IsAdminFlag = CUser::SetElevatedSID((HANDLE *)a1);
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
        v23 = DuplicateSID(a2);
        *(_QWORD *)(a1 + 120) = v23;
        if ( v23 )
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
    {
      IsAdminFlag = 13;
    }
    else
    {
      IsAdminFlag = RtlNtStatusToDosError(InformationToken);
    }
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
  {
    HeapFree(*(HANDLE *)(a1 + 8), 0, v12);
  }
  if ( IsAdminFlag )
  {
    *(_QWORD *)(a1 + 136) = 0LL;
    *(_QWORD *)(a1 + 240) = 0LL;
  }
  return IsAdminFlag;
}
