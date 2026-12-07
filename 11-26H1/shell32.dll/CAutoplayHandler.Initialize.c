/*
 * XREFs of ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cleanup@CAutoplayHandler@@AEAAXXZ
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z
 */

__int64 __fastcall CAutoplayHandler::Initialize(LPVOID *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  CAutoplayHandler *v5; // rcx
  int v6; // eax

  CAutoplayHandler::_Cleanup(this);
  if ( CompareStringOrdinal(L"MSLegacyAudioCDHandler", -1, a2, -1, 1) == 2 )
  {
    v4 = 2LL;
    v5 = (CAutoplayHandler *)this;
    return CAutoplayHandler::InitializeLegacy(v5, v4);
  }
  v6 = CompareStringOrdinal(L"MSLegacyDVDHandler", -1, a2, -1, 1);
  v5 = (CAutoplayHandler *)this;
  if ( v6 == 2 )
  {
    v4 = 4LL;
    return CAutoplayHandler::InitializeLegacy(v5, v4);
  }
  return CAutoplayHandler::InitializeStatic((CAutoplayHandler *)this, a2);
}
