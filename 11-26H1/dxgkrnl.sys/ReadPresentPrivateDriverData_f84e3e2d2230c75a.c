/*
 * XREFs of ?ReadPresentPrivateDriverData@@YAJPEAVDXGADAPTER@@PEBU_D3DKMT_MULTIPLANE_OVERLAY3@@PEAPEAVCRefCountedBuffer@@@Z
 * Callers:
 *     ?SubmitPresentMultiPlaneOverlays3@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@EEEPEBVDXGALLOCATIONREFERENCE@@PEAEPEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAPEAV1@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 */

__int64 __fastcall ReadPresentPrivateDriverData(
        struct DXGADAPTER *a1,
        const struct _D3DKMT_MULTIPLANE_OVERLAY3 *a2,
        struct CRefCountedBuffer **a3)
{
  UINT DriverPrivateDataSize; // eax
  SIZE_T v7; // rcx
  char *v8; // rax
  struct CRefCountedBuffer *v9; // rbx
  UINT v10; // ecx

  *a3 = 0LL;
  if ( *((int *)a1 + 712) < 0x2000 && !*((_BYTE *)a1 + 3148) )
  {
    return 0LL;
  }
  DriverPrivateDataSize = a2->DriverPrivateDataSize;
  if ( !DriverPrivateDataSize )
  {
    return 0LL;
  }
  v7 = DriverPrivateDataSize + 16;
  if ( (unsigned int)v7 < DriverPrivateDataSize )
  {
    WdLogSingleEntry1(3LL, a2->DriverPrivateDataSize);
    WdLogGlobalForLineNumber = 411;
  }
  else
  {
    v8 = (char *)operator new[](v7, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED);
    v9 = (struct CRefCountedBuffer *)v8;
    if ( v8 )
    {
      v10 = a2->DriverPrivateDataSize;
      *(_QWORD *)v8 = 0LL;
      *((_DWORD *)v8 + 2) = v10;
      *((_DWORD *)v8 + 3) = 1;
      RtlCopyFromUser(v8 + 16, a2->pDriverPrivateData, a2->DriverPrivateDataSize);
      *a3 = v9;
      return 0LL;
    }
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 1374;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate memory for present private driver data",
    1374LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
