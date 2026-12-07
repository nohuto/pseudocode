/*
 * XREFs of PspSelectSessionAttachProcess
 * Callers:
 *     PsGetNextSession
 *     PsGetSessionById
 * Callees:
 *     MmProcessAttachAllowed
 *     ObReferenceObjectSafeWithTag
 */

__int64 *__fastcall PspSelectSessionAttachProcess(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 *i; // rbx
  void *v3; // rcx

  if ( *(_QWORD *)(a1 + 120) && (*(_DWORD *)(a1 + 4) & 2) == 0 )
  {
    v1 = (__int64 *)(a1 + 16);
    for ( i = *(__int64 **)(a1 + 16); i != v1; i = (__int64 *)*i )
    {
      if ( (*((_DWORD *)i + 363) & 8) == 0
        && (*((_DWORD *)i - 15) & 0xC00u) >= 0xC00
        && MmProcessAttachAllowed((__int64)(i - 70))
        && ObReferenceObjectSafeWithTag(v3, 'yQsP') )
      {
        return i - 70;
      }
    }
  }
  return 0LL;
}
