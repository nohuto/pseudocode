/*
 * XREFs of ?UnpinMode@DMMVIDPNTARGETMODESET@@QEAAJXZ
 * Callers:
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     ?UnpinMode@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@_N@Z
 *     ?UnpinPathModalityFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 * Callees:
 *     ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::UnpinMode(DMMVIDPNTARGETMODESET *this, __int64 a2)
{
  __int64 v2; // r9
  D3DDDI_RATIONAL PresentationVSync; // rax
  D3DDDI_RATIONAL *v4; // r9
  __int64 result; // rax
  __int64 v6; // r8

  if ( *((_BYTE *)this + 136) )
  {
    v2 = *((_QWORD *)this + 18);
    if ( v2 )
    {
      PresentationVSync = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v2 + 72));
      v4[19] = PresentationVSync;
      result = 0LL;
      v4[20].Numerator = 1;
      *(_QWORD *)(v6 + 144) = 0LL;
    }
    else
    {
      WdLogNewEntry5_WdTrace(this, a2, this);
      result = 1075708679LL;
      WdLogGlobalForLineNumber = 444;
    }
  }
  else
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    result = 3223192352LL;
    WdLogGlobalForLineNumber = 437;
  }
  return result;
}
