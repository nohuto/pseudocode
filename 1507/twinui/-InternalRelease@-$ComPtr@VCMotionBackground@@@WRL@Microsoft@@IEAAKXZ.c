/*
 * XREFs of ?InternalRelease@?$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEAAKXZ @ 0x18055F190
 * Callers:
 *     ??$MakeAndInitialize@VCMotionBackground@@V1@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@AEAW4MOTIONBACKGROUND_CREATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackground@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@AEAW4MOTIONBACKGROUND_CREATE_OPTIONS@@@Z @ 0x18055E120 (--$MakeAndInitialize@VCMotionBackground@@V1@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_.c)
 *     CMotionBackground_CreateInstanceEx @ 0x180560FC0 (CMotionBackground_CreateInstanceEx.c)
 *     ?Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z @ 0x180561E80 (-Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMotionBackground@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180266410 (-Release@-$RuntimeClass@U-$InterfaceList@UIMotionBackground@@VNil@Details@WRL@Micro_ea_180266410.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CMotionBackground>::InternalRelease(volatile signed __int64 **a1)
{
  volatile signed __int64 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMotionBackground,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
             v1,
             (volatile int *)v1);
  }
  return result;
}
