/*
 * XREFs of ?CaptureSchedulerLogs@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     ?DxgkEtwEnableCallback@@YAXKK_K@Z
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGGLOBAL::CaptureSchedulerLogs(DXGGLOBAL *this)
{
  _QWORD **v1; // r14
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  _QWORD *v4; // rdi
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  _QWORD *v7; // rcx
  DXGADAPTERLISTLOCK *v8[2]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v9[72]; // [rsp+30h] [rbp-48h] BYREF

  v1 = (_QWORD **)((char *)this + 808);
  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v8, (DXGGLOBAL *)((char *)this + 680));
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v8);
  v2 = *v1;
LABEL_2:
  while ( v2 != v1 && v2 )
  {
    v3 = v2;
    v4 = v2;
    v2 = (_QWORD *)*v2;
    if ( v3[405] )
    {
      _m_prefetchw(v3 + 3);
      v5 = v3[3];
      while ( v5 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange64(v4 + 3, v5 + 1, v5);
        if ( v6 == v5 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v9,
            (struct DXGADAPTER *)v3,
            1);
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v3);
          if ( *((_DWORD *)v3 + 50) == 1 )
          {
            v7 = (_QWORD *)v4[405];
            if ( !*(_BYTE *)(v7[2] + 209LL) )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v7[92] + 8LL) + 64LL))(v7[93]);
            }
          }
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v9);
          goto LABEL_2;
        }
      }
    }
  }
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v8);
}
