/*
 * XREFs of ViPacketNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     IovIsDisabledWithoutReboot
 *     VfIrpDatabaseUninitialize
 */

void __fastcall ViPacketNotificationCallback(_QWORD *Entry, __int64 a2, int a3)
{
  int v4; // r8d
  void *v5; // rcx

  v4 = a3 - 1;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v5 = (void *)Entry[28];
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 'mdlV');
      }
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&ViPacketLookaside, Entry);
      if ( !_InterlockedDecrement(&ViPacketCount) && IovIsDisabledWithoutReboot() )
      {
        VfIrpDatabaseUninitialize();
      }
    }
  }
  else if ( a2 )
  {
    *(_DWORD *)(a2 + 16) &= 0x3FFFFFFFu;
  }
}
