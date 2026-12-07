/*
 * XREFs of ?Start@CTetherVisual@@QEAAJAEBUtagPOINT@@0@Z
 * Callers:
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Stop@CTetherVisual@@UEAAXXZ
 *     ?UpdatePosition@CTetherVisual@@QEAAJPEBUtagPOINT@@0@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CTetherVisual::Start(CTetherVisual *this, const struct tagPOINT *a2, const struct tagPOINT *a3)
{
  signed __int32 updated; // eax
  unsigned __int32 v7; // ebx
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmTetherVisual_Start,
      (__int64)a3,
      1u,
      &v9);
  }
  *((_BYTE *)this + 296) = 1;
  updated = CTetherVisual::UpdatePosition((struct tagPOINT *)this, a2, a3);
  v7 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xD2u, 0LL);
    CTetherVisual::Stop((CTimelineBase **)this);
  }
  return v7;
}
