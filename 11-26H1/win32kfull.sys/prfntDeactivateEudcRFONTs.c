/*
 * XREFs of ?prfntDeactivateEudcRFONTs@@YAXPEBQEAVPFE@@PEAU_LIST_ENTRY@@@Z
 * Callers:
 *     bUnloadEudcFont
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     vDeactivateEudcRFONTsWorker
 */

void __fastcall prfntDeactivateEudcRFONTs(struct PFE **a1, struct _LIST_ENTRY *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  unsigned int i; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10[6]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v4 = *(_QWORD **)(W32GetSessionState(a1, a2) + 96);
  v9 = v4[2540];
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v9);
  v12 = v4[2541];
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v12);
  v5 = v4[2549];
  for ( i = 0; i < *(_DWORD *)(v5 + 24); ++i )
  {
    PFT::PffBucket(v5, (PffIterator *)&v11, i);
    while ( v11 )
    {
      v10[0] = v11;
      vDeactivateEudcRFONTsWorker(v7, a1, (__int64)v10, (__int64 *)a2);
      PffIterator::operator++(&v11);
    }
  }
  SEMOBJ<18>::vUnlock(&v12);
  SEMOBJ<17>::vUnlock(&v9, v8);
}
