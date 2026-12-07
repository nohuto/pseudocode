/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 * Callers:
 *     ??0VIDMM_WORKER_THREAD2@@QEAA@PEAVVIDMM_GLOBAL@@@Z
 *     ?CreatePagingProcessPagingQueues@VIDMM_DEVICE@@QEAAJXZ
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 *     ?Initialize@VIDMM_PHYSICAL_DEVICE@@QEAAJXZ
 *     ?Initialize_Legacy@VIDMM_PARTITION@@QEAAJXZ
 *     ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 *     CreateAndInitializeResourcePool
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall `vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx

  if ( a3 )
  {
    v5 = a3;
    do
    {
      a4(a1);
      a1 += a2;
      --v5;
    }
    while ( v5 );
  }
}
