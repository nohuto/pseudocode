/*
 * XREFs of LdrpReleaseTlsEntry
 * Callers:
 *     LdrpFindOrPrepareLoadingModule
 * Callees:
 *     LdrpFindTlsEntry
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpReleaseTlsEntry(void *a1, _QWORD *a2)
{
  _UNKNOWN **TlsEntry; // rax
  _UNKNOWN **v5; // rbx
  _UNKNOWN ***v6; // rax
  _QWORD *v7; // rcx

  if ( !a2 )
  {
    RtlAcquireSRWLockExclusive(&LdrpTlsLock);
  }
  TlsEntry = LdrpFindTlsEntry(a1);
  v5 = TlsEntry;
  if ( TlsEntry )
  {
    v6 = (_UNKNOWN ***)*TlsEntry;
    if ( v6[1] != v5 || (v7 = v5[1], (_UNKNOWN **)*v7 != v5) )
    {
      __fastfail(3u);
    }
    *v7 = v6;
    v6[1] = (_UNKNOWN **)v7;
    *((_BYTE *)LdrpTlsBitmap.Buffer + ((unsigned __int64)*((unsigned int *)v5 + 16) >> 3)) &= ~(1 << ((_BYTE)v5[8] & 7));
  }
  if ( !a2 )
  {
    RtlReleaseSRWLockExclusive(&LdrpTlsLock);
  }
  if ( !v5 )
  {
    return 3221226021LL;
  }
  if ( a2 )
  {
    *a2 = v5;
  }
  else
  {
    RtlFreeHeap_0(LdrpTlsHeap, 0, v5);
  }
  return 0LL;
}
