/*
 * XREFs of ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?HFFToPPFF@PFTOBJ@@QEAAPEAVPFF@@_K@Z
 *     ?QueryFontFile@PDEVOBJ@@QEAAJ_KKKPEAK@Z
 *     ?TryResurrectHff@UmfdHostLifeTimeManager@@CA_N_KPEAVPFF@@@Z
 *     ?TryResurrectUmfdAllocations@UmfdHostLifeTimeManager@@CA_N_KPEAVPFF@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

void __fastcall UmfdHostLifeTimeManager::TryResurrectPffApcRoutine(void *a1, _BYTE *a2, struct PFF *a3)
{
  _QWORD *v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 )
  {
    v5 = *(_QWORD **)(W32GetSessionState(a1) + 96);
    SEMOBJ<17>::SEMOBJ<17>(&v9, (__int64)(v5 + 608));
    v5[3023] = KeGetCurrentThread();
    if ( a3
      || v5[2549] && (v8[0] = v5[2549], (a3 = PFTOBJ::HFFToPPFF((PFTOBJ *)v8)) != 0LL)
      || v5[2548] && (v8[0] = v5[2548], (a3 = PFTOBJ::HFFToPPFF((PFTOBJ *)v8)) != 0LL) )
    {
      if ( a2[24] )
      {
        if ( UmfdHostLifeTimeManager::EnsureUmfdHost(v7, v6) )
        {
          if ( UmfdHostLifeTimeManager::TryResurrectHff((__int64)a2, a3) )
          {
            v10 = *((_QWORD *)a3 + 12);
            if ( (unsigned int)PDEVOBJ::QueryFontFile((PDEVOBJ *)&v10, (__int64)a2, 2u, 0, 0LL) == *((_DWORD *)a3 + 54) )
            {
              if ( UmfdHostLifeTimeManager::TryResurrectUmfdAllocations((__int64)a2, a3) )
              {
                a2[24] = 0;
              }
            }
          }
        }
      }
    }
    v5[3023] = 0LL;
    SEMOBJ<17>::vUnlock(&v9, v6);
  }
}
