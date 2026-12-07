/*
 * XREFs of ?GetOverlayInfo@CBaseOverlayHandler@@UEAAJPEAGHPEAHPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseOverlayHandler::GetOverlayInfo(
        CBaseOverlayHandler *this,
        unsigned __int16 *a2,
        signed int a3,
        int *a4,
        unsigned int *a5)
{
  size_t v6; // rbx
  UINT SystemDirectoryW; // eax

  *a4 = *((_DWORD *)this + 14);
  v6 = a3;
  *a5 = 3;
  SystemDirectoryW = GetSystemDirectoryW(a2, a3);
  if ( SystemDirectoryW && SystemDirectoryW <= (unsigned int)v6 )
  {
    return PathCchAppend(a2, v6, L"imageres.dll");
  }
  else
  {
    return -2147024774;
  }
}
