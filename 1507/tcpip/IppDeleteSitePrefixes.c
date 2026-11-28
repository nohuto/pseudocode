/*
 * XREFs of IppDeleteSitePrefixes @ 0x1C0080068
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C007FD10 (IpFlcDeleteInterface.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0155B64 (IppHandlePrefixSharingChanged.c)
 * Callees:
 *     IppRemoveSitePrefixEntry @ 0x1C015D1FC (IppRemoveSitePrefixEntry.c)
 */

void __fastcall IppDeleteSitePrefixes(__int64 a1, __int64 a2, int a3)
{
  KSPIN_LOCK *v3; // rbp
  _QWORD *v6; // rsi
  KIRQL v7; // r14
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx

  v3 = (KSPIN_LOCK *)(a1 + 640);
  v6 = (_QWORD *)(a1 + 648);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  v8 = (_QWORD *)*v6;
  if ( (_QWORD *)*v6 != v6 )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      if ( v8[2] == a2 && (a3 == 2 || *((_DWORD *)v8 + 14) == a3) )
        IppRemoveSitePrefixEntry(v8);
      v8 = v9;
    }
    while ( v9 != v6 );
  }
  KeReleaseSpinLock(v3, v7);
}
