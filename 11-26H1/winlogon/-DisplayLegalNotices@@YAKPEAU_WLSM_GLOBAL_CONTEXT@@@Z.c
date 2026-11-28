/*
 * XREFs of ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400130F0
 * Callers:
 *     ?WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012FA0 (-WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D250 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140012E60 (-ToResetTimeout@@YAKXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z @ 0x14004AB50 (-GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x14004DD28 (-IsUserOOBE@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140099C6C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall DisplayLegalNotices(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  char v2; // di
  CMachine *v3; // rcx
  __int64 v4; // rdx
  unsigned __int16 *v5; // rsi
  unsigned __int16 *v6; // rdi
  unsigned int v7; // r14d
  HANDLE ProcessHeap; // rax
  HANDLE v9; // rax
  LPVOID lpMem[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h]
  unsigned int v13; // [rsp+78h] [rbp+10h] BYREF

  v13 = 2;
  *(_OWORD *)lpMem = 0LL;
  v2 = 0;
  if ( IsUserOOBE() )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v4 = 76LL;
LABEL_6:
      WPP_SF_(*((_QWORD *)v3 + 2), v4, &WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
LABEL_24:
      v3 = WPP_GLOBAL_Control;
    }
  }
  else
  {
    if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3
      || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
      && *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 4 )
    {
      goto LABEL_24;
    }
    if ( GetLegalNotices(L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System", (struct _LEGALINFO *)lpMem) )
    {
      if ( GetLegalNotices(L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", (struct _LEGALINFO *)lpMem) )
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v4 = 79LL;
          goto LABEL_6;
        }
      }
      else
      {
        v2 = 1;
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v4 = 78LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v2 = 1;
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v4 = 77LL;
        goto LABEL_6;
      }
    }
  }
  if ( v2 )
  {
    if ( v3 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v3 + 7) & 0x1000) == 0 || *((_BYTE *)v3 + 25) < 5u )
    {
      v5 = (unsigned __int16 *)lpMem[1];
    }
    else
    {
      v5 = (unsigned __int16 *)lpMem[1];
      WPP_SF_S(
        *((_QWORD *)v3 + 2),
        0x50u,
        (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
        (const char *)lpMem[1]);
      v3 = WPP_GLOBAL_Control;
    }
    if ( v3 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v3 + 7) & 0x1000) == 0 || *((_BYTE *)v3 + 25) < 5u )
    {
      v6 = (unsigned __int16 *)lpMem[0];
    }
    else
    {
      v6 = (unsigned __int16 *)lpMem[0];
      WPP_SF_S(
        *((_QWORD *)v3 + 2),
        0x51u,
        (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
        (const char *)lpMem[0]);
    }
    *(_OWORD *)lpMem = 0LL;
    v12 = 0LL;
    ToSetTimeout(0x1D4C0u, (__int64)lpMem);
    v7 = WlDisplayMessage(v5, v6, 0, &v13);
    if ( !v7 && v13 != 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
      }
      v7 = 1223;
    }
    ToResetTimeout();
  }
  else
  {
    v7 = 0;
    v5 = (unsigned __int16 *)lpMem[1];
    v6 = (unsigned __int16 *)lpMem[0];
  }
  if ( v6 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  if ( v5 )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v5);
  }
  return v7;
}
