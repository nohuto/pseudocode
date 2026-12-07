/*
 * XREFs of ?Destroy@COPMProtectedOutput@@UEAAJXZ
 * Callers:
 *     ??0COPMProtectedOutput@@QEAA@W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@AEAU_LUID@@KPEAJ@Z
 *     ??1COPMProtectedOutput@@UEAA@XZ
 * Callees:
 *     ?Destroy@CMonitorPDO@OPM@@UEAAJXZ
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 *     CallMonitor
 */

__int64 __fastcall COPMProtectedOutput::Destroy(COPMProtectedOutput *this)
{
  void **v1; // rbx
  int v3; // esi
  int v4; // eax
  int v6; // eax

  v1 = (void **)*((_QWORD *)this + 1);
  v3 = 0;
  OPM::CMutex::Lock(v1);
  if ( *((_BYTE *)this + 80) )
  {
    v6 = CallMonitor(*((PDEVICE_OBJECT *)this + 2), 0x2324A3u, (char *)this + 72, 8u, 0LL, 0);
    *((_QWORD *)this + 9) = 0LL;
    *((_BYTE *)this + 80) = 0;
    if ( v6 < 0 )
    {
      v3 = v6;
    }
  }
  OPM::CMutex::Unlock((_KMUTANT **)v1);
  v4 = OPM::CMonitorPDO::Destroy(this);
  if ( v4 < 0 && v3 >= 0 )
  {
    return (unsigned int)v4;
  }
  return (unsigned int)v3;
}
