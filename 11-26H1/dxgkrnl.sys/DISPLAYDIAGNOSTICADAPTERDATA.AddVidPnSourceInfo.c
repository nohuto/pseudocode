/*
 * XREFs of ?AddVidPnSourceInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?CollectDisplayAdapterDiagData@DISPLAYDIAGNOSTICADAPTERDATA@@QEAAJPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?Initialize@VIDPNSOURCEINFO@@QEAAJPEAVDXGADAPTER@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DISPLAYDIAGNOSTICADAPTERDATA::AddVidPnSourceInfo(
        DISPLAYDIAGNOSTICADAPTERDATA *this,
        ADAPTER_DISPLAY **a2)
{
  ADAPTER_DISPLAY *v5; // rbp
  unsigned int v6; // ebx
  unsigned int v7; // r14d
  __int64 v8; // rax
  VIDPNSOURCEINFO *v9; // rcx

  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1276;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsCoreResourceSharedOwner()",
      1276LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v5 = a2[404];
  v6 = 0;
  v7 = *((_DWORD *)v5 + 24);
  while ( v6 < v7 )
  {
    if ( ADAPTER_DISPLAY::IsPartOfDesktop(v5, v6) )
    {
      v8 = *((unsigned int *)this + 240);
      if ( (unsigned int)v8 >= 4 || (v9 = (DISPLAYDIAGNOSTICADAPTERDATA *)((char *)this + 224 * v8 + 64)) == 0LL )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1291;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"No memory available for adding a new display source",
          1291LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
      VIDPNSOURCEINFO::Initialize(v9, (struct DXGADAPTER *)a2, v6);
      ++*((_DWORD *)this + 240);
    }
    ++v6;
  }
  return 0LL;
}
