/*
 * XREFs of vLinkEudcPFEs
 * Callers:
 *     bAddAllFlEntry
 *     bDeleteAllFlEntry
 *     GreEudcLoadLinkW
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     vLinkEudcPFEsWorker
 */

void __fastcall vLinkEudcPFEs(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rdi
  unsigned int i; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdi
  unsigned int j; // ebx
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v12, v3 + 4864);
  v5 = *(_QWORD *)(v3 + 20392);
  for ( i = 0; i < *(_DWORD *)(v5 + 24); ++i )
  {
    PFT::PffBucket(v5, (PffIterator *)&v11, i);
    while ( v11 )
    {
      v10[0] = v11;
      vLinkEudcPFEsWorker(a1, v10);
      PffIterator::operator++(&v11);
    }
  }
  DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v10, v4);
  v8 = v10[0];
  for ( j = 0; j < *(_DWORD *)(v8 + 24); ++j )
  {
    PFT::PffBucket(v8, (PffIterator *)&v11, j);
    while ( v11 )
    {
      v10[0] = v11;
      vLinkEudcPFEsWorker(a1, v10);
      PffIterator::operator++(&v11);
    }
  }
  SEMOBJ<17>::vUnlock(&v12, v7);
}
