/*
 * XREFs of ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 * Callers:
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 *     ?QueueTryResurrectPffApc@UmfdHostLifeTimeManager@@SAX_K@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

void __fastcall UmfdHostLifeTimeManager::OnHostReady(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rsi
  unsigned int i; // edi
  _KEVENT *v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  v3 = *(_QWORD *)(SessionState + 96) + 4864LL;
  if ( !KeReadStateEvent(*(PRKEVENT *)(*(_QWORD *)(SessionState + 96) + 24208LL)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v5, v4) + 96) + 24274LL) || *(_QWORD *)(v3 + 19304) != 1LL )
    {
      SEMOBJ<17>::SEMOBJ<17>(&v11, v3);
      v7 = *(_QWORD *)(v3 + 15528);
      for ( i = 0; i < *(_DWORD *)(v7 + 24); ++i )
      {
        PFT::PffBucket(v7, (PffIterator *)&v10, i);
        while ( v10 )
        {
          UmfdHostLifeTimeManager::QueueTryResurrectPffApc(*(_QWORD *)(v10 + 88));
          PffIterator::operator++(&v10);
        }
      }
      SEMOBJ<17>::vUnlock(&v11, v6);
      v9 = *(_KEVENT **)(v3 + 19344);
      *(_BYTE *)(v3 + 19410) = 1;
      KeSetEvent(v9, 0, 0);
      KeSetEvent(*(PRKEVENT *)(v3 + 19352), 0, 0);
    }
    else
    {
      KeSetEvent(*(PRKEVENT *)(v3 + 19360), 0, 0);
      KeWaitForSingleObject(*(PVOID *)(v3 + 19352), Executive, 0, 0, 0LL);
    }
  }
}
