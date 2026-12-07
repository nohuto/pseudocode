/*
 * XREFs of ?VirtualRefreshRateSupport@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@IPEBU_D3DDDI_RATIONAL@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTARGETMODESET@@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@@@SAPEAVDMMVIDPNTARGETMODESET@@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 */

__int64 __fastcall DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::VirtualRefreshRateSupport(
        DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *const a2,
        const struct _D3DDDI_RATIONAL *a3,
        const struct _D3DDDI_RATIONAL *a4)
{
  __int64 v5; // rax
  unsigned int v6; // edx
  __int64 v7; // r8
  __int64 v8; // r11
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // rcx

  if ( !a3 )
  {
    WdLogSingleEntry0(2LL, a2, this);
    WdLogGlobalForLineNumber = 2006;
    return 3221225485LL;
  }
  if ( !(_DWORD)a4 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 2014;
    return 3221225485LL;
  }
  v5 = ExposedViaHandle<DMMVIDPNTARGETMODESET,D3DKMDT_HVIDPNTARGETMODESET__ *>::GetFromHandle((__int64)this);
  if ( v5 )
  {
    v8 = v5 + 48;
    v9 = 0LL;
    v10 = *(_QWORD *)(v5 + 48);
    if ( v10 != v8 )
    {
      v9 = v10 - 8;
    }
    while ( 1 )
    {
      if ( !v9 )
      {
        WdLogSingleEntry2(2LL, v6, v7);
        result = 3223192337LL;
        WdLogGlobalForLineNumber = 2040;
        return result;
      }
      if ( *(_DWORD *)(v9 + 24) == v6 )
      {
        break;
      }
      v12 = *(_QWORD *)(v9 + 8);
      v9 = v12 - 8;
      if ( v12 == v8 )
      {
        v9 = 0LL;
      }
    }
    return !DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)v9, a3) ? 0xC01E0306 : 0;
  }
  else
  {
    WdLogSingleEntry1(2LL, v7);
    result = 3223192329LL;
    WdLogGlobalForLineNumber = 2027;
  }
  return result;
}
