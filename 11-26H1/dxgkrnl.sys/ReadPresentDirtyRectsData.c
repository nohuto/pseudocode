/*
 * XREFs of ?ReadPresentDirtyRectsData@@YAJPEBVDXGADAPTER@@IPEBVCIFlipPresentHistoryTokenData@@PEAPEAVCRefCountedBuffer@@@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall ReadPresentDirtyRectsData(
        const struct DXGADAPTER *a1,
        int a2,
        const struct CIFlipPresentHistoryTokenData *a3,
        struct CRefCountedBuffer **a4)
{
  __int64 v7; // r14
  _DWORD *v8; // rax
  _OWORD *v9; // rdi
  BOOL v10; // esi
  int v11; // ebp
  char *v12; // rax
  struct CRefCountedBuffer *v13; // rbx
  void *Src; // [rsp+A0h] [rbp+8h]

  *a4 = 0LL;
  v7 = (*(unsigned int (__fastcall **)(const struct CIFlipPresentHistoryTokenData *))(*(_QWORD *)a3 + 168LL))(a3);
  Src = (void *)(*(__int64 (__fastcall **)(const struct CIFlipPresentHistoryTokenData *))(*(_QWORD *)a3 + 176LL))(a3);
  v8 = (_DWORD *)(*(__int64 (__fastcall **)(const struct CIFlipPresentHistoryTokenData *))(*(_QWORD *)a3 + 184LL))(a3);
  v9 = v8;
  v10 = v8 && (*v8 || v8[2] || v8[1] || v8[3]);
  if ( !(_DWORD)v7 && !v10 )
  {
    return 0LL;
  }
  v11 = 16 * (v10 + v7);
  v12 = (char *)operator new[]((unsigned int)(v11 + 40), 0x4B677844u, POOL_FLAG_NON_PAGED);
  v13 = (struct CRefCountedBuffer *)v12;
  if ( v12 )
  {
    *(_QWORD *)v12 = 0LL;
    *((_DWORD *)v12 + 2) = v11 + 24;
    *((_DWORD *)v12 + 3) = 1;
    *((_DWORD *)v12 + 4) = 1;
    *((_DWORD *)v12 + 6) = a2;
    *((_QWORD *)v12 + 4) = v12 + 40;
    *((_DWORD *)v12 + 7) = v10 + v7;
    memmove(v12 + 40, Src, 16 * v7);
    if ( v10 )
    {
      *(_OWORD *)((char *)v13 + 16 * v7 + 40) = *v9;
    }
    *a4 = v13;
    return 0LL;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 1732;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate memory for present dirty rects data",
    1732LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
