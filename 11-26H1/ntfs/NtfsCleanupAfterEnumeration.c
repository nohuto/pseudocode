/*
 * XREFs of NtfsCleanupAfterEnumeration @ 0x1401A2430
 * Callers:
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

void *__fastcall NtfsCleanupAfterEnumeration(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdi
  unsigned int i; // edi
  unsigned __int64 v5; // rsi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *result; // rax
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx

  v2 = *(_QWORD *)(a2 + 136);
  if ( v2 )
  {
    v3 = (_QWORD *)(a1 + 104);
    if ( (*(_BYTE *)(v2 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*v3 + 656LL, 0LL);
      *(_WORD *)(v2 + 330) &= ~1u;
    }
    if ( *(_QWORD *)(v2 + 352) )
    {
      ExAcquirePushLockSharedEx(*v3 + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v2 + 352) + 28LL));
      ExReleasePushLockEx(*v3 + 656LL, 0LL);
      v11 = *(_QWORD *)(v2 + 352);
      if ( *(_WORD *)v11 == 1794 )
        v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
      else
        v12 = *(struct _ERESOURCE **)(v11 + 8);
      ExReleaseResourceLite(v12);
      *(_QWORD *)(v2 + 352) = 0LL;
    }
    for ( i = 0; i < *(unsigned __int16 *)(v2 + 328); ++i )
    {
      v5 = (unsigned __int64)i << 6;
      v6 = *(void **)(v5 + *(_QWORD *)(v2 + 96));
      if ( v6 )
      {
        CcUnpinData(v6);
        *(_QWORD *)(v5 + *(_QWORD *)(v2 + 96)) = 0LL;
      }
    }
    v7 = *(void **)(v2 + 16);
    if ( v7 )
    {
      CcUnpinData(v7);
      *(_QWORD *)(v2 + 16) = 0LL;
    }
    v8 = *(void **)(v2 + 40);
    if ( v8 )
    {
      CcUnpinData(v8);
      *(_QWORD *)(v2 + 40) = 0LL;
    }
    v9 = *(void **)(v2 + 72);
    if ( v9 )
      CcUnpinData(v9);
    return memset((void *)v2, 0, 0x58uLL);
  }
  return result;
}
