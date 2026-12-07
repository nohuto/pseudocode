/*
 * XREFs of ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 * Callers:
 *     SetIconMetrics
 * Callees:
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     Get96DpiMetrics
 *     GetSessionDpiMetrics
 *     GreMarkDeletableFont
 *     InvalidateKMDpiMetricsCacheDPIMETRICS
 *     InvalidateSecondaryDpiMetrics
 *     UserSetAltScaleFont
 *     UserSetFont
 */

__int64 __fastcall SetIconFonts(struct _UNICODE_STRING *a1, struct tagICONMETRICSW *a2)
{
  __int64 *v4; // rsi
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v7; // edx
  struct HLFONT__ **v8; // rcx
  __int64 v9; // r8

  v4 = (__int64 *)(GetSessionDpiMetrics() + 72);
  v5 = (unsigned int)UserSetFont(a1, (_OWORD *)((unsigned __int64)&a2->lfFont & -(__int64)(a2 != 0LL)), 0x9Au, v4);
  if ( v5 )
  {
    v6 = Get96DpiMetrics();
    v5 = UserSetAltScaleFont((Gre::Base *)*v4, (__int64 *)(v6 + 72));
    if ( !v5 )
    {
      GreMarkDeletableFont((struct HLFONT__ *)*v4);
      GreDeleteObject(*v4);
      *v4 = 0LL;
    }
  }
  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    InvalidateSecondaryDpiMetrics(v8, v7, v9);
  }
  else
  {
    InvalidateKMDpiMetricsCacheDPIMETRICS((int)v8, v7, v9);
  }
  return v5;
}
