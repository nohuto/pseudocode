/*
 * XREFs of ??A?$CSimpleArray@UMBFComputed@@V?$CSimpleArrayEqualHelper@UMBFComputed@@@ATL@@@ATL@@QEAAAEAUMBFComputed@@H@Z @ 0x18055E910
 * Callers:
 *     ?Reset@CMotionBackground@@UEAAXXZ @ 0x18055F6B0 (-Reset@CMotionBackground@@UEAAXXZ.c)
 *     ?_Recompute@CMotionBackground@@AEAAJXZ @ 0x180560D54 (-_Recompute@CMotionBackground@@AEAAJXZ.c)
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x18055FC58 (-_AtlRaiseException@ATL@@YAXKK@Z.c)
 */

__int64 __fastcall ATL::CSimpleArray<MBFComputed,ATL::CSimpleArrayEqualHelper<MBFComputed>>::operator[](
        __int64 a1,
        signed int a2)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 8) )
  {
    ATL::_AtlRaiseException(a1, a2);
    JUMPOUT(0x18055E935LL);
  }
  return *(_QWORD *)a1 + 36LL * a2;
}
