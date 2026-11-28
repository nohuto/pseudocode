/*
 * XREFs of DSA_Destroy @ 0x1800E8B10
 * Callers:
 *     ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x1800C26A0 (--_GCBandIDArray@@EEAAPEAXI@Z.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C2AC0 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     DSA_Clone @ 0x1800E4830 (DSA_Clone.c)
 *     ??_ECBandWorkArea@@MEAAPEAXI@Z @ 0x180106580 (--_ECBandWorkArea@@MEAAPEAXI@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18052E790 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x18052E850 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 *     DSA_DestroyCallback @ 0x180537820 (DSA_DestroyCallback.c)
 *     ?Destroy@?$CDSA_Base@I@@QEAAHXZ @ 0x180598278 (-Destroy@-$CDSA_Base@I@@QEAAHXZ.c)
 * Callees:
 *     HRESULTFromLastErrorError @ 0x1805404C0 (HRESULTFromLastErrorError.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  BOOL v1; // ebx
  HANDLE ProcessHeap; // rax
  HANDLE v4; // rax

  v1 = 0;
  if ( !hdsa )
    return 1;
  if ( *((_QWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *((LPVOID *)hdsa + 1)) && (int)HRESULTFromLastErrorError() < 0 )
      return 0;
  }
  v4 = GetProcessHeap();
  if ( HeapFree(v4, 0, hdsa) || (int)HRESULTFromLastErrorError() >= 0 )
    return 1;
  return v1;
}
