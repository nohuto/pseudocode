/*
 * XREFs of ?DxgDbgTakeSnapshot@@YAJPEAXKPEAK@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ?TdrCollectBugcheckSecondaryDumpData@@YAKPEAXK_N1@Z
 *     _DxgDbgTakeSnapshot_::_2_::_AUTO::__AUTO
 *     memmove
 */

__int64 __fastcall DxgDbgTakeSnapshot(void *a1, unsigned int a2, unsigned int *a3)
{
  __int64 v3; // rsi
  __int64 result; // rax
  int v7; // eax
  int Snapshot; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // eax
  void *Src[2]; // [rsp+30h] [rbp-38h] BYREF

  v3 = a2;
  if ( SeSinglePrivilegeCheck((LUID)11LL, 1) )
  {
    *(_OWORD *)Src = 0LL;
    v7 = TdrCollectBugcheckSecondaryDumpData(0LL, 0xFFFFFFFF, 1, 0);
    if ( v7 )
    {
      v9 = v7 + 4096;
      Src[0] = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v7 + 4096), 'RDTv');
      if ( Src[0] )
      {
        WdLogSingleEntry2(4LL, (__int64)a1, v3);
        WdLogGlobalForLineNumber = 604;
        v10 = TdrCollectBugcheckSecondaryDumpData((_QWORD *)Src[0], v9, 1, 0);
        Snapshot = WdDbgCreateSnapshot(
                     (__int64)&WdDxgkSecondaryDataGUID,
                     (__int64)Src[0],
                     v10,
                     (__int64)&Src[1],
                     (__int64)a3);
        if ( Snapshot >= 0 )
        {
          if ( (unsigned int)v3 >= *a3 )
          {
            if ( a1 )
            {
              memmove(a1, Src[1], *a3);
            }
            Snapshot = 0;
          }
          else
          {
            Snapshot = 1075707914;
          }
        }
      }
      else
      {
        Snapshot = -1073741801;
      }
    }
    else
    {
      Snapshot = -1073741823;
    }
    DxgDbgTakeSnapshot_::_2_::_AUTO::__AUTO((__int64)Src);
    return (unsigned int)Snapshot;
  }
  else
  {
    WdLogSingleEntry2(4LL, (__int64)a1, (unsigned int)v3);
    result = 3221225506LL;
    WdLogGlobalForLineNumber = 567;
  }
  return result;
}
