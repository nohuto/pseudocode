/*
 * XREFs of ??A?$CSimpleArray@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@VCContentTransform@@@WRL@Microsoft@@H@Z @ 0x18055E93C
 * Callers:
 *     ?Colorize@CMotionBackground@@UEAAXKK@Z @ 0x18055ED60 (-Colorize@CMotionBackground@@UEAAXKK@Z.c)
 *     ?NeedsNotifications@CMotionBackground@@UEAA_NXZ @ 0x18055F1C0 (-NeedsNotifications@CMotionBackground@@UEAA_NXZ.c)
 *     ?OnNotify@CMotionBackground@@UEAAXXZ @ 0x18055F240 (-OnNotify@CMotionBackground@@UEAAXXZ.c)
 *     ?OnPanX@CMotionBackground@@UEAAXM@Z @ 0x18055F310 (-OnPanX@CMotionBackground@@UEAAXM@Z.c)
 *     ?OnPanY@CMotionBackground@@UEAAXM@Z @ 0x18055F400 (-OnPanY@CMotionBackground@@UEAAXM@Z.c)
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 *     ?_Recompute@CMotionBackground@@AEAAJXZ @ 0x180560D54 (-_Recompute@CMotionBackground@@AEAAJXZ.c)
 *     _lambda_ff180b802f4511daa5ced19f8dd195d7_::operator() @ 0x180561948 (_lambda_ff180b802f4511daa5ced19f8dd195d7_--operator().c)
 *     ?Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z @ 0x180561E80 (-Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z.c)
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x18055FC58 (-_AtlRaiseException@ATL@@YAXKK@Z.c)
 */

__int64 __fastcall ATL::CSimpleArray<Microsoft::WRL::ComPtr<CContentTransform>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<CContentTransform>>>::operator[](
        __int64 a1,
        signed int a2)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 8) )
  {
    ATL::_AtlRaiseException(a1, a2);
    JUMPOUT(0x18055E95DLL);
  }
  return *(_QWORD *)a1 + 8LL * a2;
}
