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
  __int64 v3; // rcx
  __int64 v4; // rdi
  unsigned int i; // ebx
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+28h] BYREF
  int *v11; // [rsp+68h] [rbp+30h] BYREF
  __int64 v12; // [rsp+70h] [rbp+38h] BYREF
  __int64 v13; // [rsp+78h] [rbp+40h] BYREF

  v10 = a1;
  v2 = *(_QWORD **)(W32GetSessionState(a1) + 96);
  v13 = v2[2540];
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v13);
  v12 = v2[2541];
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v12);
  v4 = v2[2549];
  for ( i = 0; i < *(_DWORD *)(v4 + 24); ++i )
  {
    PFT::PffBucket(v4, (PffIterator *)&v11, i);
    while ( v11 )
    {
      v9[0] = (__int64)v11;
      vUnlinkAllEudcRFONTsAndPFEsWorker(v10, v9);
      PffIterator::operator++((__int64 *)&v11);
    }
  }
  v6 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v3) + 96) + 20400LL);
  if ( *(_DWORD *)(v7 + 24) )
  {
    do
    {
      PFT::PffBucket(v7, (PffIterator *)&v11, v6);
      while ( v11 )
      {
        v9[0] = (__int64)v11;
        vUnlinkAllEudcRFONTsAndPFEsWorker(v10, v9);
        PffIterator::operator++((__int64 *)&v11);
      }
      ++v6;
    }
    while ( v6 < *(_DWORD *)(v7 + 24) );
  }
  v9[0] = v2[2548];
  if ( v9[0] )
  {
    v11 = &v10;
    PFTOBJ::EnumeratePFFs__vUnlinkAllEudcRFONTsAndPFEs_::_5_::_lambda_3___(v9, &v11);
  }
  SEMOBJ<18>::vUnlock(&v12);
  SEMOBJ<17>::vUnlock(&v13, v8);
}
