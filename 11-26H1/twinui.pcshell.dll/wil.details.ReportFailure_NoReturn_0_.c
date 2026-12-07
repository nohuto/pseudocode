/*
 * XREFs of ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 * Callers:
 *     ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@W4FailureFlags@1@@Z
 * Callees:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7W4FailureFlags@2@PEAUFailureInfo@2@@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall __noreturn wil::details::ReportFailure_NoReturn<0>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int *a7,
        _WORD *a8)
{
  char v10; // r14
  const struct wil::FailureInfo *v12; // rdx
  __int64 v13; // [rsp+58h] [rbp-14F0h]
  __int64 v14; // [rsp+68h] [rbp-14E0h]
  _BYTE v15[160]; // [rsp+80h] [rbp-14C8h] BYREF
  _BYTE v16[1024]; // [rsp+120h] [rbp-1428h] BYREF
  _BYTE v17[4136]; // [rsp+520h] [rbp-1028h] BYREF

  v10 = g_pfnThrowPlatformException != 0;
  memset_0(v15, 0, 0x98uLL);
  wil::details::LogFailure(
    a1,
    a2,
    a3,
    0LL,
    0LL,
    a6,
    0,
    a7,
    a8,
    v10,
    (wil *)v17,
    v13,
    v16,
    v14,
    0,
    (unsigned __int64)v15);
  if ( (v15[4] & 1) == 0 )
  {
    if ( v10 )
    {
      ((void (__fastcall *)(_BYTE *, _BYTE *))g_pfnThrowPlatformException)(v15, v17);
    }
    if ( wil::details::g_pfnThrowResultException )
    {
      wil::details::g_pfnThrowResultException((const struct wil::FailureInfo *)v15);
    }
  }
  wil::details::WilFailFast((wil::details *)v15, v12);
}
