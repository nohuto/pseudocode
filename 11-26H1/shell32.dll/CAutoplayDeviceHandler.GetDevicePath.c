/*
 * XREFs of ?GetDevicePath@CAutoplayDeviceHandler@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CAutoplayDeviceHandler::GetDevicePath(CAutoplayDeviceHandler *this, unsigned __int16 **a2)
{
  const WCHAR *v2; // r8

  if ( *((_DWORD *)this + 144) )
  {
    v2 = (const WCHAR *)*((_QWORD *)this + 73);
  }
  else
  {
    v2 = (const WCHAR *)((char *)this + 48);
  }
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, v2, a2);
}
