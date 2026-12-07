/*
 * XREFs of ?FlushDevicesForTermination@DXGPROCESSVM@@QEAAXXZ
 * Callers:
 *     ?FlushDevicesForTermination@DXGVIRTUALMACHINE@@QEAAXXZ
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGPROCESS@@VDXGDEVICE@@@@QEBAPEAVDXGDEVICE@@XZ
 */

void __fastcall DXGPROCESSVM::FlushDevicesForTermination(DXGPROCESSVM *this)
{
  unsigned __int64 *v2; // r14
  _QWORD *v3; // rdi
  __int64 Current; // rbp
  struct DXGADAPTER *v5; // rbx
  _QWORD v6[2]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v7[72]; // [rsp+30h] [rbp-48h] BYREF

  v2 = (unsigned __int64 *)((char *)this + 216);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v2, 0);
  *((_QWORD *)this + 28) = KeGetCurrentThread();
  v3 = (_QWORD *)*((_QWORD *)this + 40);
  v6[0] = (char *)this + 320;
  while ( 1 )
  {
    v6[1] = v3;
    if ( !DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(v6) )
    {
      break;
    }
    Current = DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(v6);
    v5 = *(struct DXGADAPTER **)(*(_QWORD *)(Current + 16) + 16LL);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v7, v5, 1);
    if ( *((_DWORD *)v5 + 50) == 1 && *(_DWORD *)(Current + 608) == 1 )
    {
      DXGDEVICE::FlushScheduler((_QWORD *)Current, 4, 0xFFFFFFFD, 0);
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v7);
    v3 = (_QWORD *)*v3;
  }
  *((_QWORD *)this + 28) = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
