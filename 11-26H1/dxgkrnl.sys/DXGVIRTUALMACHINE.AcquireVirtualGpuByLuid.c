/*
 * XREFs of ?AcquireVirtualGpuByLuid@DXGVIRTUALMACHINE@@QEAAPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAU_LUID@@@Z
 * Callers:
 *     ?VmBusProcessPacket@@YAXPEAX@Z
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 */

struct DXGK_VIRTUAL_GPU_PARAV *__fastcall DXGVIRTUALMACHINE::AcquireVirtualGpuByLuid(
        DXGVIRTUALMACHINE *this,
        struct _LUID *a2)
{
  _BYTE *v3; // rbx
  _BYTE *i; // r8
  signed __int32 v6; // eax
  signed __int32 v7; // ett

  v3 = 0LL;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 8);
  for ( i = (_BYTE *)*((_QWORD *)this + 5); i != (char *)this + 40; i = *(_BYTE **)i )
  {
    if ( i[16] && *((_DWORD *)i - 27) == a2->LowPart && *((_DWORD *)i - 26) == a2->HighPart )
    {
      if ( !i[20] )
      {
        v3 = i - 136;
        _m_prefetchw(i + 232);
        v6 = *((_DWORD *)i + 58);
        while ( v6 )
        {
          v7 = v6;
          v6 = _InterlockedCompareExchange((volatile signed __int32 *)i + 58, v6 + 1, v6);
          if ( v7 == v6 )
          {
            goto LABEL_10;
          }
        }
        v3 = 0LL;
      }
      break;
    }
  }
LABEL_10:
  _InterlockedDecrement((volatile signed __int32 *)this + 20);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 8, 0);
  KeLeaveCriticalRegion();
  return (struct DXGK_VIRTUAL_GPU_PARAV *)v3;
}
