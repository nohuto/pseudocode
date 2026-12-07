/*
 * XREFs of DCompositionSessionInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSessionCreation@CConnection@DirectComposition@@SAJH@Z
 *     ?OnSessionCreation@CSynchronizationManager@DirectComposition@@SAJXZ
 */

__int64 __fastcall DCompositionSessionInitialize(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = DirectComposition::CConnection::OnSessionCreation(a1);
  if ( (int)result >= 0 )
  {
    return DirectComposition::CSynchronizationManager::OnSessionCreation(v2);
  }
  return result;
}
