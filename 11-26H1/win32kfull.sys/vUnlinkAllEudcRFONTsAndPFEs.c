/*
 * XREFs of vUnlinkAllEudcRFONTsAndPFEs
 * Callers:
 *     bDeleteAllFlEntry
 *     GreEudcLoadLinkW
 *     GreEudcUnloadLinkW
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     PFTOBJ::EnumeratePFFs__vUnlinkAllEudcRFONTsAndPFEs_::_5_::_lambda_3___
 *     vUnlinkAllEudcRFONTsAndPFEsWorker
 */

void __fastcall vUnlinkAllEudcRFONTsAndPFEs(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdi
  unsigned int i; // ebx
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+60h] [rbp+28h] BYREF
  int *v12; // [rsp+68h] [rbp+30h] BYREF
  __int64 v13; // [rsp+70h] [rbp+38h] BYREF
  __int64 v14; // [rsp+78h] [rbp+40h] BYREF

  v11 = a1;
  v2 = *(_QWORD **)(W32GetSessionState(a1, a2) + 96);
  v14 = v2[2540];
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v14);
  v13 = v2[2541];
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v13);
  v5 = v2[2549];
  for ( i = 0; i < *(_DWORD *)(v5 + 24); ++i )
  {
    PFT::PffBucket(v5, (PffIterator *)&v12, i);
    while ( v12 )
    {
      v10[0] = (__int64)v12;
      vUnlinkAllEudcRFONTsAndPFEsWorker(v11, v10);
      PffIterator::operator++((__int64 *)&v12);
    }
  }
  v7 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v4, v3) + 96) + 20400LL);
  if ( *(_DWORD *)(v8 + 24) )
  {
    do
    {
      PFT::PffBucket(v8, (PffIterator *)&v12, v7);
      while ( v12 )
      {
        v10[0] = (__int64)v12;
        vUnlinkAllEudcRFONTsAndPFEsWorker(v11, v10);
        PffIterator::operator++((__int64 *)&v12);
      }
      ++v7;
    }
    while ( v7 < *(_DWORD *)(v8 + 24) );
  }
  v10[0] = v2[2548];
  if ( v10[0] )
  {
    v12 = &v11;
    PFTOBJ::EnumeratePFFs__vUnlinkAllEudcRFONTsAndPFEs_::_5_::_lambda_3___(v10, &v12);
  }
  SEMOBJ<18>::vUnlock(&v13);
  SEMOBJ<17>::vUnlock(&v14, v9);
}
