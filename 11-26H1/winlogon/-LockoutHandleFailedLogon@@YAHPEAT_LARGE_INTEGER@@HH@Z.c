/*
 * XREFs of ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x14004851C
 * Callers:
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B100 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079C90 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140015A10 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400588F4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 */

__int64 __fastcall LockoutHandleFailedLogon(PLARGE_INTEGER Time, int a2, int a3)
{
  __int64 v3; // rsi
  HANDLE v6; // rsi
  unsigned __int16 *v7; // rbx
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax
  ULONG v12; // [rsp+50h] [rbp-39h] BYREF
  ULONG SecondsSince1980; // [rsp+54h] [rbp-35h] BYREF
  int v14; // [rsp+58h] [rbp-31h] BYREF
  LPCWSTR Strings; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int16 *v16; // [rsp+68h] [rbp-21h] BYREF
  unsigned __int16 v17[8]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v18[26]; // [rsp+80h] [rbp-9h] BYREF

  v3 = *(&s_xLockoutData + 1);
  ++s_xLockoutData;
  memset(v18, 0, sizeof(v18));
  *(_OWORD *)v17 = *(_OWORD *)L"Console";
  if ( s_xLockoutData > 5u )
  {
    SecondsSince1980 = 0;
    v12 = 0;
    if ( !a2 && a3 )
    {
      v6 = RegisterEventSourceW(0LL, L"TermService");
      if ( v6 )
      {
        Strings = 0LL;
        v14 = 0;
        v16 = (unsigned __int16 *)WLAlloc(0x8F8uLL);
        v7 = v16;
        if ( v16 )
        {
          v8 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) != 0
             ? 2296
             : 1216;
          if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v10, v9) )
          {
            if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 6LL, v16, v8, &v14) )
              StringCchCopyW(v17, 0x15uLL, v7 + 2);
          }
          Strings = (LPCWSTR)v17;
          ReportEventW(v6, 4u, 0, 0x400003F4u, 0LL, 1u, 0, &Strings, 0LL);
          UHHeapFree((void **)&v16);
        }
        DeregisterEventSource(v6);
      }
      return 0LL;
    }
    s_xLockoutData = 6;
    if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&s_xLockoutData + *(&s_xLockoutData + 1) + 1, &SecondsSince1980)
      || !RtlTimeToSecondsSince1980(Time, &v12)
      || v12 - SecondsSince1980 < 0x78 )
    {
      WlDisplayStatusByResourceId(0x3F8u, 2, 0x10u, 0LL);
      Sleep(0x1D4C0u);
      if ( !a3 )
        return 0LL;
    }
  }
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 2) = Time->LowPart;
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 3) = Time->HighPart;
  result = 1LL;
  *(&s_xLockoutData + 1) = (*(&s_xLockoutData + 1) + 6) % 5u;
  return result;
}
