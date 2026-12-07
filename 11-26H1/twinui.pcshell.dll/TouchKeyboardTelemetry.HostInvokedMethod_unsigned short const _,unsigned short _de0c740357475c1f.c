/*
 * XREFs of ??$HostInvokedMethod@PEBGPEBGAEAY07$$CBGAEAURect@Foundation@Windows@@AEBU123@AEAY07$$CBGAEBU_GUID@@_N_N_N_NAEB_NAEB_NPEBGPEBGPEBGPEBGPEBGPEBGPEBGPEBG_NAEA_NAEAU?$atomic@_N@std@@HAEA_N@TouchKeyboardTelemetry@@SAX$$QEAPEBG0AEAY07$$CBGAEAURect@Foundation@Windows@@AEBU123@1AEBU_GUID@@$$QEA_N555AEB_N6000000005AEA_NAEAU?$atomic@_N@std@@$$QEAH7@Z
 * Callers:
 *     ?LogPrimaryViewShowRequestInfo@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAUHSTRING__@@0@Z
 * Callees:
 *     ?get@?$static_lazy@VTouchKeyboardTelemetry@@@details@wil@@QEAAPEAVTouchKeyboardTelemetry@@P6AXXZ@Z
 *     ?HostInvokedMethod_@TouchKeyboardTelemetry@@QEAAXPEBG00AEBURect@Foundation@Windows@@10U_GUID@@_N3333300000000333H3@Z
 */

void __fastcall TouchKeyboardTelemetry::HostInvokedMethod<unsigned short const *,unsigned short const *,unsigned short const (&)[8],Windows::Foundation::Rect &,Windows::Foundation::Rect const &,unsigned short const (&)[8],_GUID const &,bool,bool,bool,bool,bool const &,bool const &,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,bool,bool &,std::atomic<bool> &,int,bool &>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2,
        __int64 a3,
        const struct Windows::Foundation::Rect *a4,
        struct Windows::Foundation::Rect *a5,
        __int64 a6,
        __int64 a7,
        bool *a8,
        bool *a9,
        bool *a10,
        bool *a11,
        bool *a12,
        bool *a13,
        const unsigned __int16 **a14,
        const unsigned __int16 **a15,
        const unsigned __int16 **a16,
        const unsigned __int16 **a17,
        const unsigned __int16 **a18,
        const unsigned __int16 **a19,
        const unsigned __int16 **a20,
        const unsigned __int16 **a21,
        bool *a22,
        char *a23,
        char *a24,
        int *a25,
        char *a26)
{
  __int64 v29; // rcx
  _DWORD *v30; // r8
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // rdx
  unsigned __int16 *v33; // rcx
  char v34; // [rsp+B8h] [rbp-40h]
  char v35; // [rsp+C0h] [rbp-38h]
  int v36; // [rsp+C8h] [rbp-30h]
  char v37; // [rsp+D0h] [rbp-28h]
  struct _GUID v38; // [rsp+E0h] [rbp-18h] BYREF

  v30 = (_DWORD *)wil::details::static_lazy<TouchKeyboardTelemetry>::get(
                    (__int64)a1,
                    (void (__cdecl *)())_lambda_1bb754991d9aec61d6443053699089ac_::_lambda_invoker_cdecl_)[1];
  if ( v30 )
  {
    if ( *v30 )
    {
      wil::details::static_lazy<TouchKeyboardTelemetry>::get(
        v29,
        (void (__cdecl *)())_lambda_1bb754991d9aec61d6443053699089ac_::_lambda_invoker_cdecl_);
      v37 = *a26;
      v36 = *a25;
      v35 = *a24;
      v31 = *a2;
      v32 = *a1;
      v34 = *a23;
      v38 = GUID_NULL;
      v33 = (unsigned __int16 *)*a14;
      LOBYTE(v33) = *a8;
      TouchKeyboardTelemetry::HostInvokedMethod_(
        (TouchKeyboardTelemetry *)v33,
        v32,
        v31,
        L"UNKNOWN",
        a4,
        a5,
        L"Unknown",
        &v38,
        *a8,
        *a9,
        *a10,
        *a11,
        *a12,
        *a13,
        *a14,
        *a15,
        *a16,
        *a17,
        *a18,
        *a19,
        *a20,
        *a21,
        *a22,
        v34,
        v35,
        v36,
        v37);
    }
  }
}
