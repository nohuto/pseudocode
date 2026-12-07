/*
 * XREFs of ??1?$com_ptr_t@VCDrawListEntryBatch@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CDrawListBatchManager@@IEAA@XZ
 *     ?DestroyDeviceResources@CDrawListBatchManager@@IEAAXXZ
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>::~com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  int v2; // edi
  __int64 result; // rax
  int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  if ( *a1 )
  {
    v2 = _InterlockedDecrement(v1 + 2);
    if ( v2 < -1 )
    {
      result = wil::details::in1diag3::Log_Hr(
                 retaddr,
                 38LL,
                 (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                 (const char *)0x8007029CLL);
    }
    if ( !v2 )
    {
      if ( _InterlockedAdd(v1 + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 40LL))(v1);
      v4 = _InterlockedDecrement(v1 + 2);
      if ( v4 < -1 )
      {
        result = wil::details::in1diag3::Log_Hr(
                   retaddr,
                   38LL,
                   (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                   (const char *)0x8007029CLL);
      }
      if ( !v4 )
      {
        if ( _InterlockedDecrement(v1 + 2) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        return (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v1 + 32LL))(v1, 1LL);
      }
    }
  }
  return result;
}
