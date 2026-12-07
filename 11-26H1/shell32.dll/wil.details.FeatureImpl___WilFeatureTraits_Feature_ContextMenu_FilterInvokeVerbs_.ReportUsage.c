/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  int v4; // edi
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  unsigned __int8 v8; // dl
  unsigned int v9; // eax
  __int64 v10; // [rsp+28h] [rbp-60h]
  int v11; // [rsp+30h] [rbp-58h]
  int v12; // [rsp+50h] [rbp-38h] BYREF
  __int16 v13; // [rsp+54h] [rbp-34h]
  __int64 v14; // [rsp+58h] [rbp-30h] BYREF

  v4 = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_ContextMenu_FilterInvokeVerbs__descriptor;
  if ( (*(_DWORD *)Feature_ContextMenu_FilterInvokeVerbs__descriptor & 4) == 0 )
  {
    v14 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             &v14);
    v6 = v14;
  }
  result = 0LL;
  v13 = 1;
  v12 = 0;
  LODWORD(v14) = v4;
  if ( (_BYTE)v4 )
  {
    switch ( v4 )
    {
      case 1:
        v9 = (_BYTE)v5 == 0 ? 4 : 0;
        break;
      case 2:
        v9 = (_BYTE)v5 != 0 ? 1 : 5;
        break;
      case 3:
        v9 = (_BYTE)v5 != 0 ? 2 : 6;
        break;
      case 4:
        v9 = (_BYTE)v5 != 0 ? 3 : 7;
        break;
      case 5:
        v9 = (_BYTE)v5 != 0 ? 8 : 10;
        break;
      case 6:
        v9 = (_BYTE)v5 != 0 ? 9 : 11;
        break;
      default:
        v8 = v4 - 100;
        if ( (unsigned __int8)(v4 - 100) > 0x31u )
        {
          v9 = 255;
        }
        else if ( (_BYTE)v5 )
        {
          v9 = v8 + 100;
        }
        else
        {
          v9 = v8 + 150;
        }
        break;
    }
    result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil::details::ReportUsageToServiceDirect(a1 + 2, 0x38FEE31u, (v6 >> 10) & 1, (v6 >> 11) & 1, v9, v10, 1, 1);
    if ( (_DWORD)result )
    {
      result = g_wil_details_pfnFeatureLoggingHook;
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        LOBYTE(v11) = 0;
        return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(59764273LL, &v12, 0LL, v5, &v14, 0LL, v11, 1LL);
      }
    }
  }
  return result;
}
