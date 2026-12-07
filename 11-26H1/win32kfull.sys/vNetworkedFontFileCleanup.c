/*
 * XREFs of vNetworkedFontFileCleanup
 * Callers:
 *     <none>
 * Callees:
 *     ?Uninitialize@NetworkedFontFileTable@@YAXXZ
 */

void vNetworkedFontFileCleanup()
{
  __int64 v0; // rdx
  NetworkedFontFileTable *v1; // rcx

  if ( (unsigned int)UserIsServiceSession() )
  {
    NetworkedFontFileTable::Uninitialize(v1, v0);
  }
}
