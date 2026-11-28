/*
 * XREFs of ??0CExtractIconBase@@QEAA@XZ @ 0x180152030
 * Callers:
 *     SHCreateDrvExtIcon @ 0x180151F80 (SHCreateDrvExtIcon.c)
 *     CAppSuggestedLocationsIconHandler_CreateInstance @ 0x18045AF10 (CAppSuggestedLocationsIconHandler_CreateInstance.c)
 *     ControlExtractIcon_CreateInstance @ 0x1804B2C20 (ControlExtractIcon_CreateInstance.c)
 * Callees:
 *     <none>
 */

CExtractIconBase *__fastcall CExtractIconBase::CExtractIconBase(CExtractIconBase *this)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  return this;
}
