/*
 * XREFs of ?SetSigningKeyAndSequenceNumbers@COPM@@QEAAJPEAXQEAU_DXGKMDT_OPM_ENCRYPTED_PARAMETERS@@@Z
 * Callers:
 *     NtGdiSetOPMSigningKeyAndSequenceNumbers
 * Callees:
 *     ?GetHandleObject@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAPEAVCOPMProtectedOutput@@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?SetSigningKeyAndSequenceNumbers@COPMProtectedOutput@@QEAAJQEAU_DXGKMDT_OPM_ENCRYPTED_PARAMETERS@@@Z
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 */

__int64 __fastcall COPM::SetSigningKeyAndSequenceNumbers(
        void **this,
        unsigned __int64 a2,
        struct _DXGKMDT_OPM_ENCRYPTED_PARAMETERS *const a3)
{
  _KMUTANT **v3; // rbx
  int HandleObject; // edi
  COPMProtectedOutput *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_KMUTANT **)(this + 6);
  OPM::CMutex::Lock(this + 6);
  v9 = 0LL;
  HandleObject = OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::GetHandleObject((__int64)(this + 3), a2, &v9);
  if ( HandleObject >= 0 )
  {
    HandleObject = COPMProtectedOutput::SetSigningKeyAndSequenceNumbers(v9, a3);
    if ( HandleObject >= 0 )
    {
      HandleObject = 0;
    }
  }
  OPM::CMutex::Unlock(v3);
  return (unsigned int)HandleObject;
}
