/*
 * XREFs of ?end@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCBlurredBackdropCache@@@2@XZ
 * Callers:
 *     ?InvalidateBlurCache@CBackdropVisualImage@@AEAAXPEBVCCachedTarget@CCachedVisualImage@@@Z
 *     ?RegisterBlurCache@CBackdropVisualImage@@QEAAXPEAVCBlurredBackdropCache@@@Z
 *     ?reserve_region@?$vector_facade@PEAVCBlurredBackdropCache@@V?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@@detail@@IEAAPEAPEAVCBlurredBackdropCache@@_K0@Z
 *     ?UnregisterBlurCache@CBackdropVisualImage@@QEAAXPEAVCBlurredBackdropCache@@@Z
 * Callees:
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ModuleFailFastForHRESULT
 */

_QWORD *__fastcall detail::vector_facade<CBlurredBackdropCache *,detail::pointer_buffer_impl<CBlurredBackdropCache *,0>>::end(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v4; // rax
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0LL;
  v4 = *a1 & 3LL;
  if ( v4 )
  {
    if ( (*(_DWORD *)a1 & 3) == 1LL )
    {
      v5 = *a1 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_10:
      v2 = *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1) - 16);
      goto LABEL_11;
    }
    if ( (*(_DWORD *)a1 & 3) == 2LL )
    {
      v5 = 0LL;
      goto LABEL_11;
    }
    if ( (*(_DWORD *)a1 & 3) != 3LL )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  v5 = (unsigned __int64)a1;
  if ( !v4 )
  {
    v2 = 1LL;
    goto LABEL_11;
  }
  v6 = v4 - 1;
  if ( !v6 )
  {
    goto LABEL_10;
  }
  if ( (unsigned __int64)(v6 - 1) >= 2 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
LABEL_11:
  *a2 = v5 + 8 * v2;
  return a2;
}
