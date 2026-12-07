/*
 * XREFs of ?AddDMMSegmentBuffer@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?CollectDisplayAdapterDiagData@DISPLAYDIAGNOSTICADAPTERDATA@@QEAAJPEAVDXGADAPTER@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DmmCollectBlackScreenDiagInfo@@YAJPEAX_K0@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DISPLAYDIAGNOSTICADAPTERDATA::AddDMMSegmentBuffer(
        DISPLAYDIAGNOSTICADAPTERDATA *this,
        struct DXGADAPTER *a2)
{
  __int64 result; // rax
  PVOID v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // edi

  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1240;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsCoreResourceSharedOwner()",
      1240LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v5 = operator new[](0x2000uLL, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 6) = v5;
  if ( v5 )
  {
    result = DmmCollectBlackScreenDiagInfo(a2, v6, v5);
    v7 = result;
    if ( (int)result >= 0 )
    {
      *((_BYTE *)this + 56) = 1;
    }
    else
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 6));
      result = v7;
      *((_QWORD *)this + 6) = 0LL;
      *((_BYTE *)this + 56) = 0;
    }
  }
  else
  {
    WdLogSingleEntry1(6LL, 0x2000LL);
    WdLogGlobalForLineNumber = 1245;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DMM Segment data (size 0x%I64x)",
      0x2000LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  return result;
}
