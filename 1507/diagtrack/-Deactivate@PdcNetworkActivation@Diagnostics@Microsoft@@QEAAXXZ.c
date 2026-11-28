/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004DE00
 * Callers:
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004DD48 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800657B0 (--1PdcNetworkDeactivator@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004DE70 (-LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(
        Microsoft::Diagnostics::PdcNetworkActivation *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_QWORD *)this && *((_BYTE *)this + 44) )
  {
    *((_BYTE *)this + 44) = 0;
    if ( (unsigned int)dword_180143610 > 5 )
      TlgWrite(this, &unk_1801116CC, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    Microsoft::Diagnostics::PdcNetworkActivation::LogNetworkActivationEvent(this);
  }
}
