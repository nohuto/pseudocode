/*
 * XREFs of ?NotifyShutdown@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     DxgkShutdown
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?NodeUsageTelemetry@DXGADAPTER@@QEAAX_N@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkShutdownBootGraphics
 */

void __fastcall DXGGLOBAL::NotifyShutdown(DXGGLOBAL *this)
{
  char *v2; // r14
  char *v3; // rbx
  char *v4; // rdx
  DXGADAPTER *v5; // rdi
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  DXGADAPTERLISTLOCK *v11[2]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v12[144]; // [rsp+30h] [rbp-C8h] BYREF

  DxgkShutdownBootGraphics(0LL, 0);
  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v11, (DXGGLOBAL *)((char *)this + 680));
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v11);
  v2 = (char *)this + 808;
  v3 = (char *)*((_QWORD *)this + 101);
LABEL_2:
  while ( v3 != v2 && v3 )
  {
    v4 = v3;
    v5 = (DXGADAPTER *)v3;
    v3 = *(char **)v3;
    _m_prefetchw(v4 + 24);
    v6 = *((_QWORD *)v4 + 3);
    while ( v6 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)v4 + 3, v6 + 1, v6);
      if ( v7 == v6 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v12, (struct DXGADAPTER *const)v4, 0LL);
        DXGADAPTER::ReleaseReference(v5);
        if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v12, 2, 0) >= 0 )
        {
          v8 = *((_QWORD *)v5 + 405);
          if ( v8 )
          {
            ADAPTER_RENDER::FlushScheduler(v8, 6, 0xFFFFFFFFLL, 0);
          }
          v9 = *((_QWORD *)v5 + 405);
          if ( v9 && !*(_BYTE *)(*(_QWORD *)(v9 + 16) + 209LL) )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v9 + 760) + 8LL) + 48LL))(*(_QWORD *)(v9 + 768));
            DXGADAPTER::NodeUsageTelemetry(*(DXGADAPTER **)(v9 + 16));
          }
          v10 = *((_QWORD *)v5 + 405);
          if ( v10 )
          {
            ADAPTER_RENDER::FlushScheduler(v10, 7, 0xFFFFFFFFLL, 0);
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
        goto LABEL_2;
      }
    }
  }
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v11);
}
