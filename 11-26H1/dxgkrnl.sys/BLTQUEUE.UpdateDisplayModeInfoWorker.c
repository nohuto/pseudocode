/*
 * XREFs of ?UpdateDisplayModeInfoWorker@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     ?StartVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?StopVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::UpdateDisplayModeInfoWorker(BLTQUEUE *this)
{
  LARGE_INTEGER v2; // rax
  __int64 v3; // rcx
  LARGE_INTEGER v4; // rax
  __int64 v5; // rcx
  int v6; // r9d
  unsigned int v7; // r8d
  __int64 v8; // rdx
  int v9; // r9d
  unsigned int v10; // r8d
  _BYTE v11[24]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[64]; // [rsp+48h] [rbp-40h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp+8h] BYREF

  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    *((_QWORD *)this + 48) = *((_QWORD *)this + 86);
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    *((_QWORD *)this + 48) = *((_QWORD *)this + 86);
  }
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11, (struct _KTHREAD **)this + 53, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v11);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v12, (KSPIN_LOCK *)this + 57, 1);
    PerformanceFrequency.QuadPart = 0LL;
    v2 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v3 = *((unsigned int *)this + 96);
    *((LARGE_INTEGER *)this + 61) = v2;
    *((_QWORD *)this + 62) = PerformanceFrequency.QuadPart * *((unsigned int *)this + 97) / v3;
    DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v12);
  }
  else
  {
    PerformanceFrequency.QuadPart = 0LL;
    v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v5 = *((unsigned int *)this + 96);
    *((LARGE_INTEGER *)this + 61) = v4;
    *((_QWORD *)this + 62) = PerformanceFrequency.QuadPart * *((unsigned int *)this + 97) / v5;
  }
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    v6 = *((_DWORD *)this + 174);
    v7 = 40 * v6 / 0x3E8u;
    *((_DWORD *)this + 126) = v7;
    *((_DWORD *)this + 127) = v6 + v7;
    *((_DWORD *)this + 128) = v7 + v6 + 5 * v6 / 0x3E8u;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    v9 = *((_DWORD *)this + 174);
    v10 = 40 * v9 / 0x3E8u;
    *((_DWORD *)this + 126) = v10;
    *((_DWORD *)this + 127) = v9 + v10;
    v8 = v10 + v9 + 5 * v9 / 0x3E8u;
    *((_DWORD *)this + 128) = v8;
  }
  if ( *(_QWORD *)this )
  {
    v8 = 4024LL * *((unsigned int *)this + 64);
    *((_DWORD *)this + 65) = *(_DWORD *)(v8 + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 88LL) + 128LL) + 1072);
  }
  if ( (*((_DWORD *)this + 268) & 2) != 0 && *((_DWORD *)this + 34) != 1 )
  {
    LOBYTE(v8) = 1;
    BLTQUEUE::StopVSync((__int64)this, v8, 4LL);
    BLTQUEUE::StartVSync((__int64)this, 1, 4);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 169) &= ~4u;
    KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
  }
  else
  {
    *((_BYTE *)this + 658) = 0;
  }
  BLTQUEUE::FinishCommand(this, 0);
}
