/*
 * XREFs of ??1CAutoplayDeviceHandler@@AEAA@XZ @ 0x1802D3964
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1802D7680 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18010AA74 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

void __fastcall CAutoplayDeviceHandler::~CAutoplayDeviceHandler(CAutoplayDeviceHandler *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)this = &CAutoplayDeviceHandler::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 2));
  v2 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 2) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 3) = 0LL;
  CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 4) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 73);
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(v5);
  *((_QWORD *)this + 73) = 0LL;
  if ( *((_QWORD *)this + 75) && !IsProcessShutdownInProgress() )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)this + 75);
  if ( *((_QWORD *)this + 74) )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)this + 74);
  }
}
