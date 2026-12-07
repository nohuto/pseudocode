/*
 * XREFs of InitializeGdiSiloGlobals
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@NetworkedFontFileTable@@YA_NXZ
 *     ?Initialize@TrustedFontFileTable@@SA_NXZ
 */

__int64 InitializeGdiSiloGlobals()
{
  __int64 v0; // rdx
  NetworkedFontFileTable *v1; // rcx
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  v2 = 0;
  if ( !(unsigned int)UserIsServiceSession() )
  {
    return 1LL;
  }
  if ( !NetworkedFontFileTable::Initialize(v1, v0) )
  {
    return 0LL;
  }
  LOBYTE(v2) = TrustedFontFileTable::Initialize(v4, v3) != 0;
  return v2;
}
