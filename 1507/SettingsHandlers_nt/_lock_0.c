/*
 * XREFs of _lock_0 @ 0x18000D752
 * Callers:
 *     _onexit_0 @ 0x18000D338 (_onexit_0.c)
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800112B0 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}
