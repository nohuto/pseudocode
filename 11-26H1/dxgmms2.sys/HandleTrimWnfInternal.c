/*
 * XREFs of HandleTrimWnfInternal
 * Callers:
 *     ?VidMmHandleTrimWnf@@YAXPEAVVIDMM_GLOBAL@@_N@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VidMmSetWorkerThreadTimeout@@YAXPEAUVIDMM_WORKER_THREAD@@_JW4VIDMM_WORKER_THREAD_WAKE_REASON@@@Z
 *     TryTrimWnfProcess
 */

void __fastcall HandleTrimWnfInternal(VIDMM_GLOBAL *this, __int64 a2, __int64 **a3, __int64 a4, char a5)
{
  _QWORD *v5; // rdi
  __int64 v6; // r10
  char v7; // r13
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r10
  char v13; // bp
  unsigned __int64 v14; // r8
  __int64 **v15; // r14
  _BYTE v16[32]; // [rsp+30h] [rbp-48h] BYREF

  v5 = a3 + 3;
  v6 = *((_QWORD *)this + 571) - (_QWORD)a3[2];
  v7 = 0;
  if ( !*((_BYTE *)a3 + 32) || a2 != *v5 )
  {
    v10 = a4;
    if ( v6 < a4 )
    {
      v10 = a4 - v6;
    }
    VidMmSetWorkerThreadTimeout(*(_QWORD *)this, -v10, 5);
    v7 = v12 >= v11;
  }
  if ( a5 || v7 )
  {
    v13 = 1;
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v16, (struct _KTHREAD **)this + 5154);
    v15 = (__int64 **)*a3;
    if ( *a3 != (__int64 *)a3 )
    {
      do
      {
        TryTrimWnfProcess(this, (VIDMM_PROCESS_ADAPTER_INFO *)(v15 - 7), v14, a5, v7, *v5 == 0LL);
        v13 &= *((_BYTE *)v15 + 124);
        v15 = (__int64 **)*v15;
      }
      while ( v15 != a3 );
      v5 = a3 + 3;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
    *v5 = a2;
    *((_BYTE *)a3 + 32) = v13;
    a3[2] = (__int64 *)*((_QWORD *)this + 571);
  }
}
