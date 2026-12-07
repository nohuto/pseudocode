/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v4; // edx
  int v5; // eax
  int v6; // ecx
  char v7; // dl
  int v8; // edi
  char v9; // si
  char IsEnabled; // al

  v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v4 = v2(61208716LL, 3LL);
  }
  else
  {
    v4 = 0;
  }
  *a2 = 0LL;
  if ( (v4 & 0xFFFFFF3F) != 0 )
  {
    v5 = 0;
    if ( (v4 & 0xFFFFFF3F) == 2 )
    {
      v5 = 64;
    }
  }
  else
  {
    v5 = 64;
  }
  v6 = v5 | (8 * (v4 & 0x80 | (4 * (v4 & 0x40 | (4 * (v4 & 3))))));
  *(_DWORD *)a2 = v6;
  v7 = 0;
  v8 = 1;
  if ( (v6 & 0xC00) == 0xC00 )
  {
    v9 = 1;
  }
  else
  {
    v9 = 0;
    if ( (v6 & 0x40) == 0 )
    {
      goto LABEL_15;
    }
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl);
  v7 = IsEnabled;
  if ( v9 && !IsEnabled )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_15:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v7 )
  {
    v8 = 0;
  }
  *(_DWORD *)a2 = v8 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
