/*
 * XREFs of ??$ReleaseInterfaceNoNULL@VCChannelContext@@@@YAXPEAVCChannelContext@@@Z
 * Callers:
 *     ?CloseChannel@CComposition@@IEAAJI@Z
 *     ?DispatchBatches@CKernelTransport@@UEAAJPEAVCComposition@@_K@Z
 *     ?ProcessSetCallbackId@CAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_ANIMATION_SETCALLBACKID@@@Z
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ReleaseInterfaceNoNULL<CChannelContext>(volatile signed __int32 *a1)
{
  int v2; // edi
  int v3; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v2 = _InterlockedDecrement(a1 + 2);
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
      if ( _InterlockedAdd(a1 + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 24LL))(a1);
      v3 = _InterlockedDecrement(a1 + 2);
      if ( v3 < -1 )
      {
        result = wil::details::in1diag3::Log_Hr(
                   retaddr,
                   38LL,
                   (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                   (const char *)0x8007029CLL);
      }
      if ( !v3 )
      {
        if ( _InterlockedDecrement(a1 + 2) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        return (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 16LL))(a1, 1LL);
      }
    }
  }
  return result;
}
