/*
 * XREFs of ??1PFFREFOBJ@@QEAA@XZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     NtGdiGetFontFileData
 *     NtGdiGetFontFileInfo
 * Callees:
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 */

void __fastcall PFFREFOBJ::~PFFREFOBJ(void **this, __int64 a2)
{
  if ( *this )
  {
    if ( !*((_DWORD *)this + 4) )
    {
      PFFOBJ::vDeleteRFONTRef(this, a2);
    }
  }
}
