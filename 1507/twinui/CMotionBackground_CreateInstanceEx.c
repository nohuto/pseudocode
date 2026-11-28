/*
 * XREFs of CMotionBackground_CreateInstanceEx @ 0x180560FC0
 * Callers:
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIMotionBackground@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIMotionBackground@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18055DD80 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIMotionBackground@@VNil@Details@WRL@Microsoft@@@Detai.c)
 *     ??$MakeAndInitialize@VCMotionBackground@@V1@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@AEAW4MOTIONBACKGROUND_CREATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackground@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@AEAW4MOTIONBACKGROUND_CREATE_OPTIONS@@@Z @ 0x18055E120 (--$MakeAndInitialize@VCMotionBackground@@V1@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_.c)
 *     ?InternalRelease@?$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEAAKXZ @ 0x18055F190 (-InternalRelease@-$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 CMotionBackground_CreateInstanceEx(__int64 a1, _QWORD *a2, ...)
{
  int v3; // ebx
  unsigned int v5[6]; // [rsp+20h] [rbp-18h] BYREF
  CMotionBackground *v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h]
  va_list va1; // [rsp+58h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v7 = va_arg(va1, _QWORD);
  v5[0] = 0;
  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<CMotionBackground>::InternalRelease((volatile signed __int64 **)&v6);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMotionBackground,CMotionBackground,IDCompositionDevice * &,MOTIONBACKGROUND_CREATE_PARAMETERS const * &,enum MOTIONBACKGROUND_CREATE_OPTIONS &>(
         &v6,
         (__int64 *)va,
         (__int64 *)va1,
         v5);
  if ( v3 >= 0 )
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMotionBackground,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           (__int64)v6,
           &GUID_1cce39be_c502_4887_97d1_997b8df2320d,
           a2);
  Microsoft::WRL::ComPtr<CMotionBackground>::InternalRelease((volatile signed __int64 **)&v6);
  return (unsigned int)v3;
}
