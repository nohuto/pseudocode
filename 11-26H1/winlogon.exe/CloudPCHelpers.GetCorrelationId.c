/*
 * XREFs of ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall CloudPCHelpers::GetCorrelationId(_WORD *pvData, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  WCHAR *v4; // rdi
  __int64 v5; // r8
  DWORD v6; // eax
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+5Ch] [rbp+14h]

  if ( pvData )
  {
    v8 = HIDWORD(a2);
    pcbData = 0;
    v4 = (WCHAR *)operator new[](130LL);
    _o_wcscpy_s((__int64)v4, 52LL, (__int64)L"Software\\Microsoft\\Windows\\RemoteSystemIntegration\\");
    _o_wcscat_s((__int64)v4, 65LL, (__int64)L"SystemId_boot");
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::GetImpl'::`2'::impl,
      1u,
      v5);
    RegGetValueW(HKEY_CURRENT_USER, v4, L"CorrelationId", 2u, 0LL, 0LL, &pcbData);
    if ( pcbData - 1 > 0x102 )
    {
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"Software\\Microsoft\\Windows\\RemoteSystemIntegration",
        L"CorrelationId",
        1u,
        0LL,
        0LL,
        &pcbData);
      v6 = pcbData;
      if ( !pcbData )
      {
        goto LABEL_8;
      }
      if ( pcbData < 0x104 )
      {
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\RemoteSystemIntegration",
          L"CorrelationId",
          1u,
          0LL,
          pvData,
          &pcbData);
        v6 = pcbData;
      }
      if ( v6 - 1 > 0x102 )
      {
LABEL_8:
        *pvData = 0;
      }
    }
    else
    {
      RegGetValueW(HKEY_CURRENT_USER, v4, L"CorrelationId", 2u, 0LL, pvData, &pcbData);
    }
    operator delete(v4);
  }
}
