/*
 * XREFs of ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x14003E77C
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013710 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ @ 0x140053034 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_N.c)
 */

void __fastcall CUser::RestoreNetworkConnections(CUser *this, unsigned int a2)
{
  int v2; // r14d
  HANDLE *v3; // rsi
  DWORD v4; // r15d
  DWORD v5; // edi
  void *v6; // rbx
  DWORD v7; // eax
  CMachine *v8; // rcx
  DWORD LastError; // eax
  unsigned __int16 v10; // dx
  int v11; // r9d
  HANDLE EventW; // rax
  DWORD v13; // eax
  DWORD v14; // eax

  v2 = 0;
  v3 = (HANDLE *)((char *)this + 472);
  *((_QWORD *)this + 59) = 0LL;
  if ( a2 <= 0x1E )
    v4 = 1000 * a2;
  else
    v4 = -1;
  v5 = 0;
  v6 = (void *)*((_QWORD *)this + 17);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
  {
    if ( !ImpersonateLoggedOnUser(v6) )
    {
      LastError = GetLastError();
      v5 = LastError;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        LastError);
    }
    v8 = WPP_GLOBAL_Control;
    goto LABEL_18;
  }
  if ( ImpersonateLoggedOnUser(v6) )
  {
LABEL_10:
    v8 = WPP_GLOBAL_Control;
    goto LABEL_18;
  }
  v7 = GetLastError();
  v5 = v7;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v7);
    goto LABEL_10;
  }
LABEL_18:
  if ( v5 )
  {
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v8 + 7) & 0x1000) == 0 || *((_BYTE *)v8 + 25) < 2u )
      goto LABEL_40;
    v10 = 177;
    v11 = v5;
    goto LABEL_23;
  }
  v2 = 1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *v3 = EventW;
  if ( !EventW )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_40;
    }
    v13 = GetLastError();
    v10 = 178;
    v11 = v13;
    v8 = WPP_GLOBAL_Control;
LABEL_23:
    WPP_SF_d(*((_QWORD *)v8 + 2), v10, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v11);
    goto LABEL_40;
  }
  if ( QueueUserWorkItem((LPTHREAD_START_ROUTINE)RestoreConnections, v3, 0x100u) )
  {
    if ( WaitForSingleObject(*v3, v4) == 258
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 180LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB3u,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        v14);
    }
    CloseHandle(*v3);
    *v3 = 0LL;
  }
LABEL_40:
  if ( v2 )
    RevertToSelf();
}
