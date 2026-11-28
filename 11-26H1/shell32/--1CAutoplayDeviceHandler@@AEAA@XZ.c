/*
 * XREFs of ??1CAutoplayDeviceHandler@@AEAA@XZ @ 0x18042032C
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1801ED960 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180227444 (--1-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ @ 0x180423C8C (-_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ.c)
 */

void __fastcall CAutoplayDeviceHandler::~CAutoplayDeviceHandler(struct _DPA **this)
{
  *this = (struct _DPA *)&CAutoplayDeviceHandler::`vftable';
  CAutoplayDeviceHandler::_Cleanup((CAutoplayDeviceHandler *)this);
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(this + 75);
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(this + 74);
}
