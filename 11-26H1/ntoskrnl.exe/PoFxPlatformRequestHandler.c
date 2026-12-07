/*
 * XREFs of PoFxPlatformRequestHandler
 * Callers:
 *     <none>
 * Callees:
 *     PopFxAcpiDispatchNotification
 */

__int64 __fastcall PoFxPlatformRequestHandler(__int64 a1)
{
  if ( !*(_DWORD *)a1 )
  {
    return PopFxAcpiDispatchNotification(a1 + 16);
  }
  if ( *(_DWORD *)a1 != 2 || *(_DWORD *)(a1 + 16) != 1 )
  {
    return 3221225659LL;
  }
  *(_BYTE *)(a1 + 20) = PopFxAcpiPepRegistered;
  return 0LL;
}
