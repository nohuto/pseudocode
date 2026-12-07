/*
 * XREFs of ?CreateHistoryProxy@VIDMM_RECYCLE_BLOCK@@QEAAX_K@Z
 * Callers:
 *     ??0VIDMM_RECYCLE_BLOCK@@QEAA@PEAVVIDMM_RECYCLE_HEAP@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_RECYCLE_BLOCK::CreateHistoryProxy(VIDMM_RECYCLE_BLOCK *this, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  const wchar_t *v8; // r9
  SIZE_T v9; // rax
  _QWORD *v10; // rax

  v4 = operator new(0x38uLL, 0x31316956u, POOL_FLAG_PAGED);
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    *((_BYTE *)v4 + 16) = 0;
    v4[3] = 0LL;
    v4[4] = 0LL;
    *((_BYTE *)v4 + 40) = 0;
    v4[6] = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)this + 19) = v4;
  if ( !v4 )
  {
    _InterlockedIncrement(&dword_14008C7C4);
    WdLogSingleEntry0(6LL);
    v7 = 1051LL;
    v8 = L"Couldn't allocate a history tracking structure for a process heap block";
LABEL_6:
    WdLogGlobalForLineNumber = v7;
    DxgkLogInternalTriageEvent(v5, 262145LL, v6, (__int64)v8, v7, 0LL, 0LL, 0LL);
    return;
  }
  v9 = 288 * a2;
  if ( !is_mul_ok(2 * a2, 0x90uLL) )
  {
    v9 = -1LL;
  }
  **((_QWORD **)this + 19) = operator new[](v9, 0x31316956u, POOL_FLAG_PAGED);
  v10 = (_QWORD *)*((_QWORD *)this + 19);
  if ( !*v10 )
  {
    operator delete(*((void **)this + 19));
    *((_QWORD *)this + 19) = 0LL;
    _InterlockedIncrement(&dword_14008C7C4);
    WdLogSingleEntry0(6LL);
    v7 = 1067LL;
    v8 = L"Couldn't allocate the history arrays for a process heap block";
    goto LABEL_6;
  }
  v10[6] = a2;
  *(_QWORD *)(*((_QWORD *)this + 19) + 24LL) = **((_QWORD **)this + 19) + 144 * a2;
}
