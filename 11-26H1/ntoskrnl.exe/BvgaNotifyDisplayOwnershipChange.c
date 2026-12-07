/*
 * XREFs of BvgaNotifyDisplayOwnershipChange
 * Callers:
 *     <none>
 * Callees:
 *     BgkNotifyDisplayOwnershipChange
 *     BvgaAcquireDisplayOwnership
 *     BvgaNotifyDisplayOwnershipLost
 */

__int64 __fastcall BvgaNotifyDisplayOwnershipChange(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v5; // bl

  v5 = a1;
  if ( (_BYTE)a1 )
  {
    if ( BvgaDisplayState )
    {
      BvgaAcquireDisplayOwnership();
    }
  }
  else if ( BvgaDisplayState != 2 )
  {
    BvgaNotifyDisplayOwnershipLost(0LL);
  }
  LOBYTE(a1) = v5;
  BgkNotifyDisplayOwnershipChange(a1, a2, a3, a4);
  return 0LL;
}
