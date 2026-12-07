/*
 * XREFs of vUnlinkEudcRFONTs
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
 *     vUnlinkEudcRFONTsWorker
 */

void __fastcall vUnlinkEudcRFONTs(_QWORD *a1)
{
  __int64 v2; // r14
  __int64 v3; // rdx
  __int64 v4; // rdi
  unsigned int i; // ebx
  __int64 v6; // rdi
  unsigned int j; // ebx
  __int64 v8; // rbx
  unsigned int k; // edi
  __int64 v10; // rdx
  __int64 v11[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v14, v2 + 4864);
  SEMOBJ<18>::SEMOBJ<18>(&v13, v2 + 4864);
  v4 = *(_QWORD *)(v2 + 20392);
  for ( i = 0; i < *(_DWORD *)(v4 + 24); ++i )
  {
    PFT::PffBucket(v4, (PffIterator *)&v12, i);
    while ( v12 )
    {
      v11[0] = v12;
      vUnlinkEudcRFONTsWorker(a1, v11);
      PffIterator::operator++(&v12);
    }
  }
  DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v11, v3);
  v6 = v11[0];
  for ( j = 0; j < *(_DWORD *)(v6 + 24); ++j )
  {
    PFT::PffBucket(v6, (PffIterator *)&v12, j);
    while ( v12 )
    {
      v11[0] = v12;
      vUnlinkEudcRFONTsWorker(a1, v11);
      PffIterator::operator++(&v12);
    }
  }
  v8 = *(_QWORD *)(v2 + 20384);
  if ( v8 )
  {
    for ( k = 0; k < *(_DWORD *)(v8 + 24); ++k )
    {
      PFT::PffBucket(v8, (PffIterator *)&v12, k);
      while ( v12 )
      {
        v11[0] = v12;
        vUnlinkEudcRFONTsWorker(a1, v11);
        PffIterator::operator++(&v12);
      }
    }
  }
  SEMOBJ<18>::vUnlock(&v13);
  SEMOBJ<17>::vUnlock(&v14, v10);
}
