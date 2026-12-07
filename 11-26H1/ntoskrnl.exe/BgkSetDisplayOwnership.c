/*
 * XREFs of BgkSetDisplayOwnership
 * Callers:
 *     <none>
 * Callees:
 *     BgkNotifyDisplayOwnershipChange
 */

__int64 __fastcall BgkSetDisplayOwnership(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  return BgkNotifyDisplayOwnershipChange(a1, 0LL, a3, a4);
}
