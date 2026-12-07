/*
 * XREFs of vCleanupPrivateFonts
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0PFF_PLACEHOLDER@@QEAA@XZ
 *     ??0PffIterator@@QEAA@PEAVPFF@@@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@IK@Z
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 *     ?vRemovePFF@PFF@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

void __fastcall vCleanupPrivateFonts(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // r14
  __int64 v10; // rsi
  struct PFF *v11; // r10
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 SessionState; // rax
  struct PFF **v16; // rax
  __int64 v17; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v18[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  struct PFF *v20; // [rsp+40h] [rbp-C0h]
  struct PFF *v21; // [rsp+180h] [rbp+80h] BYREF
  __int64 v22; // [rsp+188h] [rbp+88h] BYREF
  char v23; // [rsp+190h] [rbp+90h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v3 = *(_QWORD *)(v2 + 20320);
  if ( v3 )
  {
    v22 = *(_QWORD *)(v2 + 20320);
    GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
      v3);
    v5 = *(_QWORD *)(v2 + 20384);
    v17 = v5;
    if ( v5 )
    {
      PFF_PLACEHOLDER::PFF_PLACEHOLDER((PFF_PLACEHOLDER *)v18);
      v8 = 0;
      v9 = *(_QWORD *)(W32GetSessionState(v7, v6) + 96);
      v10 = 40LL;
      do
      {
        PFT::PffBucket(v5, (PffIterator *)&v21, v8);
        v11 = v21;
        while ( v11 )
        {
          v19 = *((_QWORD *)v11 + 1);
          v12 = v19;
          v20 = v11;
          *((_QWORD *)v11 + 1) = v18;
          if ( v12 )
          {
            *(_QWORD *)(v12 + 16) = v18;
          }
          if ( PFTOBJ::bUnloadWorkhorse((PFTOBJ *)&v17, v11, v8, 0x80u) )
          {
            GreQuerySystemTime(v9 + 20408);
          }
          SessionState = W32GetSessionState(v14, v13);
          GreAcquireSemaphore<17,>(*(_QWORD *)(SessionState + 96) + 4864LL);
          v5 = v17;
          if ( *(_BYTE **)(v10 + v17) == v18 )
          {
            *(_QWORD *)(v10 + v17) = v19;
          }
          v16 = (struct PFF **)PffIterator::PffIterator((PffIterator *)&v23, (struct PFF *)v18);
          v21 = *v16;
          *v16 = 0LL;
          PFF::vRemovePFF((PFF *)v18);
        }
        ++v8;
        v10 += 8LL;
      }
      while ( v8 < 0x14 );
    }
    SEMOBJ<17>::vUnlock(&v22, v4);
  }
}
