/*
 * XREFs of KiScanBugCheckCallbackList
 * Callers:
 *     IopWriteTriageDumpToFirmware
 *     KeBugCheck2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MmIsAddressValidEx
 */

void KiScanBugCheckCallbackList()
{
  __int64 v0; // rbx
  __int64 *v1; // r15
  __int64 v2; // r14
  unsigned int i; // esi
  __int64 v4; // rcx

  v0 = KeBugCheckCallbackListHead;
  if ( KeBugCheckCallbackListHead && qword_140F27AB8 )
  {
    v1 = &KeBugCheckCallbackListHead;
    while ( (__int64 *)v0 != &KeBugCheckCallbackListHead && (v0 & 7) == 0 )
    {
      v2 = v0;
      for ( i = 0; i < 0x40; ++i )
      {
        if ( !MmIsAddressValidEx(v2) )
        {
          return;
        }
        ++v2;
      }
      if ( *(__int64 **)(v0 + 8) != v1 )
      {
        break;
      }
      if ( *(_BYTE *)(v0 + 56) == 1 )
      {
        v4 = *(_QWORD *)(v0 + 24);
        if ( *(_QWORD *)(v0 + 48) == v4 + *(_QWORD *)(v0 + 16) + *(unsigned int *)(v0 + 32) + *(_QWORD *)(v0 + 40) )
        {
          *(_BYTE *)(v0 + 56) = 2;
          guard_dispatch_icall_no_overrides(v4);
          *(_BYTE *)(v0 + 56) = 3;
        }
      }
      v1 = (__int64 *)v0;
      v0 = *(_QWORD *)v0;
    }
  }
}
