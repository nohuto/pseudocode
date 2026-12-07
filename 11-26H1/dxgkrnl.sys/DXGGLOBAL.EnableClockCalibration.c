/*
 * XREFs of ?EnableClockCalibration@DXGGLOBAL@@QEAAXE@Z
 * Callers:
 *     ?DxgkEnableClockCalibration@@YAXE@Z
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?EnableClockCalibration@ADAPTER_RENDER@@QEAAXE@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 */

void __fastcall DXGGLOBAL::EnableClockCalibration(DXGGLOBAL *this, char a2)
{
  _QWORD **v3; // r14
  _QWORD *v4; // rbx
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  DXGADAPTERLISTLOCK *v9[2]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v10[72]; // [rsp+30h] [rbp-48h] BYREF

  v3 = (_QWORD **)((char *)this + 808);
  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v9, (DXGGLOBAL *)((char *)this + 680));
  DXGAUTOADAPTERLISTLOCK::AcquireShared(v9);
  v4 = *v3;
LABEL_2:
  while ( v4 != v3 && v4 )
  {
    v5 = v4;
    v6 = v4;
    v4 = (_QWORD *)*v4;
    if ( v5[405] )
    {
      _m_prefetchw(v5 + 3);
      v7 = v5[3];
      while ( v7 )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64(v6 + 3, v7 + 1, v7);
        if ( v8 == v7 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v10,
            (struct DXGADAPTER *)v5,
            1);
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v5);
          if ( *((_DWORD *)v5 + 50) == 1 )
          {
            ADAPTER_RENDER::EnableClockCalibration((ADAPTER_RENDER *)v6[405], a2);
          }
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
          goto LABEL_2;
        }
      }
    }
  }
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)v9);
}
