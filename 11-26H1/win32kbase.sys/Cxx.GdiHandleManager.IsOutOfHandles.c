/*
 * XREFs of ?IsOutOfHandles@GdiHandleManager@Cxx@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Cxx::GdiHandleManager::IsOutOfHandles(Cxx::GdiHandleManager *this)
{
  return *((_DWORD *)this + 5) >= *((_DWORD *)this + 6);
}
