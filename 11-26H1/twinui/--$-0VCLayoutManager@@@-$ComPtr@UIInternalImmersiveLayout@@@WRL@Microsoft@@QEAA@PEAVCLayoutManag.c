/*
 * XREFs of ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManager@@@Z @ 0x180084BAC
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x180032644 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(
        __int64 *a1,
        __int64 a2)
{
  *a1 = (a2 + 80) & -(__int64)(a2 != 0);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  return a1;
}
