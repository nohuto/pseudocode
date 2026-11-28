/*
 * XREFs of ?InternalAddRef@?$ComPtr@VCMotionBackground@@@WRL@Microsoft@@IEBAXXZ @ 0x18055F14C
 * Callers:
 *     ??$MakeAndInitialize@VCMotionBackground@@V1@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@AEAW4MOTIONBACKGROUND_CREATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackground@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@AEAW4MOTIONBACKGROUND_CREATE_OPTIONS@@@Z @ 0x18055E120 (--$MakeAndInitialize@VCMotionBackground@@V1@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_.c)
 *     ?Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z @ 0x180561E80 (-Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CMotionBackground>::InternalAddRef(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    while ( v2 >= 0 )
    {
      if ( (_DWORD)v2 != 0x7FFFFFFF )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 32), v2 + 1, v2);
        if ( v3 != v2 )
          continue;
      }
      return;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v2 + 16),
      (volatile int *)v1);
  }
}
