/*
 * XREFs of ?SetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800CC9E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800BE8CC (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800BF440 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?ResolutionChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXIII@Z @ 0x1800CBA30 (-ResolutionChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXIII@Z.c)
 */

__int64 __fastcall CDisplayData::SetViewResolution(CDisplayData *this, unsigned int a2, struct tagPOINT *a3)
{
  int v6; // esi
  int v7; // eax
  LONG v8; // ecx
  __int64 v9; // rax
  LONG y; // edx
  __int64 (__fastcall *v11)(CDisplayData *, _QWORD, LONG *); // rbx
  int v12; // ebx
  int v13; // edi
  wil::TraceLoggingProvider *v14; // rax
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry *v15; // rcx
  LONG v17; // [rsp+20h] [rbp-20h] BYREF
  int v18; // [rsp+24h] [rbp-1Ch]
  LONG v19; // [rsp+28h] [rbp-18h] BYREF
  int v20; // [rsp+2Ch] [rbp-14h]
  LONG v21; // [rsp+30h] [rbp-10h]
  LONG v22; // [rsp+34h] [rbp-Ch]

  v6 = (*(__int64 (__fastcall **)(CDisplayData *, _QWORD, LONG *, _QWORD))(*(_QWORD *)this + 152LL))(
         this,
         a2,
         &v17,
         0LL);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(CDisplayData *, _QWORD))(*(_QWORD *)this + 208LL))(this, a2);
    v8 = v17;
    if ( v7 == 2 && !v17 && !v18 )
    {
      v8 = 0x7FFFFFFF - a3->x;
      v17 = v8;
    }
    v9 = *(_QWORD *)this;
    v21 = v8 + a3->x;
    y = a3->y;
    v19 = v8;
    v11 = *(__int64 (__fastcall **)(CDisplayData *, _QWORD, LONG *))(v9 + 112);
    v22 = v18 + y;
    v20 = v18;
    v6 = v11(this, a2, &v19);
    if ( v6 >= 0 )
    {
      v12 = v22 - v20;
      v13 = v21 - v19;
      v14 = DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
      {
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
        DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ResolutionChanged_(v15, v13, v12, a2);
      }
    }
  }
  return (unsigned int)v6;
}
