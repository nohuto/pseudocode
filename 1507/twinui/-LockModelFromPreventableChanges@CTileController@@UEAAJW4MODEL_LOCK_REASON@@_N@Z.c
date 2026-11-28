/*
 * XREFs of ?LockModelFromPreventableChanges@CTileController@@UEAAJW4MODEL_LOCK_REASON@@_N@Z @ 0x180116C20
 * Callers:
 *     ?_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z @ 0x18011BFE8 (-_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z.c)
 * Callees:
 *     ?LockModelFromPreventableChanges@CGridModelModify@@UEAAJW4MODEL_LOCK_REASON@@_N@Z @ 0x180114170 (-LockModelFromPreventableChanges@CGridModelModify@@UEAAJW4MODEL_LOCK_REASON@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::LockModelFromPreventableChanges(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, int, char); // rdi

  v3 = *(__int64 (__fastcall **)(__int64, int, char))(**(_QWORD **)(a1 + 48) + 312LL);
  if ( v3 == CGridModelModify::LockModelFromPreventableChanges )
    return CGridModelModify::LockModelFromPreventableChanges(*(_QWORD *)(a1 + 48), a2, a3);
  else
    return v3(*(_QWORD *)(a1 + 48), a2, a3);
}
