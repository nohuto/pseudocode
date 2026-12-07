/*
 * XREFs of ?SendResponse@MagnifierCaptureBitsResponse@@UEAAJJ@Z
 * Callers:
 *     ?OnPresentComplete@MagnifierCaptureBitsResponse@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostMessageToChannel@CChannelContext@@QEAAJPEBUMIL_MESSAGE@@@Z
 *     McTemplateU0xxq_EventWriteTransfer
 */

__int64 __fastcall MagnifierCaptureBitsResponse::SendResponse(MagnifierCaptureBitsResponse *this, int a2)
{
  CChannelContext *v4; // rcx
  signed __int32 v5; // eax
  __int64 v6; // rcx
  unsigned __int32 v7; // edi
  __int64 v9; // [rsp+20h] [rbp-38h]
  int v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+34h] [rbp-24h]
  __int64 v12; // [rsp+44h] [rbp-14h]

  v10 = 17;
  v11 = 0LL;
  v12 = 0LL;
  v4 = (CChannelContext *)*((_QWORD *)this + 5);
  DWORD1(v11) = a2;
  v5 = CChannelContext::PostMessageToChannel(v4, (const struct MIL_MESSAGE *)&v10);
  v7 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x7Bu, 0LL);
  }
  *((_BYTE *)this + 33) = 1;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    LODWORD(v9) = a2;
    McTemplateU0xxq_EventWriteTransfer(
      v6,
      &EVTDESC_ETWGUID_MAGNIFIERRENDERTARGET_CAPTUREBITS_Stop,
      *(_QWORD *)(*((_QWORD *)this + 190) + 2352LL),
      *((_QWORD *)this + 191),
      v9);
  }
  return v7;
}
