/*
 * XREFs of Template_x @ 0x180138304
 * Callers:
 *     ?_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D094 (-_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$.c)
 *     _lambda_f2bf091da10f19fc17721daf8712370c_::operator() @ 0x1802CD1A8 (_lambda_f2bf091da10f19fc17721daf8712370c_--operator().c)
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_x(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v4 = &v7;
  v6 = 0;
  v5 = 8;
  return EtwEventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
