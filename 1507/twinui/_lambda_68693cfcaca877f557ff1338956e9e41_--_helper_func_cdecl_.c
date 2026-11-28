/*
 * XREFs of _lambda_68693cfcaca877f557ff1338956e9e41_::_helper_func_cdecl_ @ 0x18036EAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x18004F094 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     ??$CortanaDidntOpenInSpecifiedTime@$$CBKI@OneStartTelemetry@@SAX$$QEBK$$QEAI@Z @ 0x18036EC90 (--$CortanaDidntOpenInSpecifiedTime@$$CBKI@OneStartTelemetry@@SAX$$QEBK$$QEAI@Z.c)
 */

void __fastcall lambda_68693cfcaca877f557ff1338956e9e41_::_helper_func_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        struct IUnknown *a2,
        PTP_TIMER a3)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+48h] [rbp+20h] BYREF

  v6 = (int)a2[7].__vftable;
  v7 = 1000 * HIDWORD(a2[7].__vftable);
  OneStartTelemetry::CortanaDidntOpenInSpecifiedTime<unsigned long const,unsigned int>(&v7, &v6, a3);
  v4 = ExperienceManagerUtils::PostToUIThread(0LL, a2, (void *)4);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3D8,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v4);
}
