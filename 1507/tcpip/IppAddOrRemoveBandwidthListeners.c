/*
 * XREFs of IppAddOrRemoveBandwidthListeners @ 0x1C00ABFC8
 * Callers:
 *     Ipv6SetAllPathParameters @ 0x1C00ABCD0 (Ipv6SetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00ABE50 (Ipv4SetAllPathParameters.c)
 * Callees:
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C00AC084 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C00AC114 (IppAddBandwidthListenerUnderLock.c)
 */

__int64 __fastcall IppAddOrRemoveBandwidthListeners(__int64 a1, KSPIN_LOCK *a2, int a3, int a4)
{
  int v4; // edi
  KIRQL v9; // r15
  int v10; // eax
  int v11; // eax

  v4 = 0;
  if ( a3 != -1 || a4 != -1 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc(a2);
    if ( a3 == 1 )
    {
      v10 = IppAddBandwidthListenerUnderLock(a1, a2 + 1);
    }
    else
    {
      if ( a3 )
        goto LABEL_5;
      v10 = IppRemoveBandwidthListenerUnderLock(a1, a2 + 1);
    }
    v4 = v10;
    if ( v10 < 0 )
    {
LABEL_9:
      KeReleaseSpinLock(a2, v9);
      return (unsigned int)v4;
    }
LABEL_5:
    if ( a4 == 1 )
    {
      v11 = IppAddBandwidthListenerUnderLock(a1, a2 + 2);
    }
    else
    {
      if ( a4 )
      {
LABEL_8:
        if ( v4 < 0 )
        {
          if ( a3 == 1 )
          {
            IppRemoveBandwidthListenerUnderLock(a1, a2 + 1);
          }
          else if ( !a3 )
          {
            IppAddBandwidthListenerUnderLock(a1, a2 + 1);
          }
        }
        goto LABEL_9;
      }
      v11 = IppRemoveBandwidthListenerUnderLock(a1, a2 + 2);
    }
    v4 = v11;
    goto LABEL_8;
  }
  return 0LL;
}
