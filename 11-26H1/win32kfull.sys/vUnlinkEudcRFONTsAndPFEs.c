/*
 * XREFs of vUnlinkEudcRFONTsAndPFEs
 * Callers:
 *     bDeleteFlEntry
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     vUnlinkEudcRFONTsAndPFEsWorker
 */

void __fastcall vUnlinkEudcRFONTsAndPFEs(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rdi
  unsigned int i; // ebx
  __int64 v8; // rdi
  unsigned int j; // ebx
  __int64 v10; // rbx
  unsigned int k; // edi
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v13, v4 + 4864);
  SEMOBJ<18>::SEMOBJ<18>(&v16, v4 + 4864);
  v6 = *(_QWORD *)(v4 + 20392);
  for ( i = 0; i < *(_DWORD *)(v6 + 24); ++i )
  {
    PFT::PffBucket(v6, (PffIterator *)&v15, i);
    while ( v15 )
    {
      v14[0] = v15;
      vUnlinkEudcRFONTsAndPFEsWorker(a1, a2, v14);
      PffIterator::operator++(&v15);
    }
  }
  DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v14, v5);
  v8 = v14[0];
  for ( j = 0; j < *(_DWORD *)(v8 + 24); ++j )
  {
    PFT::PffBucket(v8, (PffIterator *)&v15, j);
    while ( v15 )
    {
      v14[0] = v15;
      vUnlinkEudcRFONTsAndPFEsWorker(a1, a2, v14);
      PffIterator::operator++(&v15);
    }
  }
  v10 = *(_QWORD *)(v4 + 20384);
  if ( v10 )
  {
    for ( k = 0; k < *(_DWORD *)(v10 + 24); ++k )
    {
      PFT::PffBucket(v10, (PffIterator *)&v15, k);
      while ( v15 )
      {
        v14[0] = v15;
        vUnlinkEudcRFONTsAndPFEsWorker(a1, a2, v14);
        PffIterator::operator++(&v15);
      }
    }
  }
  SEMOBJ<18>::vUnlock(&v16);
  SEMOBJ<17>::vUnlock(&v13, v12);
}
