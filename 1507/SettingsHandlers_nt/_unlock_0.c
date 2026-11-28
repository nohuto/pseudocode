/*
 * XREFs of _unlock_0 @ 0x18000D75E
 * Callers:
 *     _onexit_0 @ 0x18000D338 (_onexit_0.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x180011340 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}
