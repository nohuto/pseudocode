/*
 * XREFs of ?RemovePrimaryAllocation@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@@Z
 * Callers:
 *     ?RemovePrimaryAllocation@DXGDEVICE@@QEAAXPEBVDXGALLOCATION@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::RemovePrimaryAllocation(
        struct _KTHREAD **this,
        unsigned int a2,
        const struct DXGALLOCATION *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 i; // rsi
  _QWORD *v10; // rax
  bool v11; // zf
  _BYTE v12[72]; // [rsp+50h] [rbp-48h] BYREF

  v3 = a2;
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v12, this + 42);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + v3 + 246); i = (unsigned int)(i + 1) )
  {
    if ( a3 == *((const struct DXGALLOCATION **)this[v3 + 107] + i) )
    {
      v10 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6, v8);
      v10[3] = a3;
      v10[4] = (unsigned int)i;
      v10[5] = v3;
      v11 = *((_BYTE *)this + 4 * v3 + 1240) == 0;
      WdLogGlobalForLineNumber = 872;
      if ( v11 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 874;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_PrimaryDescription[VidPnSourceId].PrimaryCount",
          874LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *((_QWORD *)this[v3 + 107] + i) = 0LL;
      --*((_BYTE *)this + 4 * v3 + 1240);
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
}
