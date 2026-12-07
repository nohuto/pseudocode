/*
 * XREFs of ?bEmpty@ERECTL@@QEBAHXZ
 * Callers:
 *     EngUpdateDeviceSurface
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ERECTL::bEmpty(ERECTL *this)
{
  return *(_DWORD *)this == *((_DWORD *)this + 2) || *((_DWORD *)this + 1) == *((_DWORD *)this + 3);
}
