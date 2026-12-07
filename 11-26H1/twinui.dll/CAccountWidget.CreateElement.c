/*
 * XREFs of ?CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z
 */

__int64 __fastcall CAccountWidget::CreateElement(
        CAccountWidget *this,
        struct IPopupBase *a2,
        HWND a3,
        struct DirectUI::Element **a4)
{
  unsigned __int16 *v4; // r9
  __int64 v6; // [rsp+58h] [rbp-40h]
  __int64 v7; // [rsp+60h] [rbp-38h]
  _QWORD v9[5]; // [rsp+70h] [rbp-28h] BYREF

  v4 = (unsigned __int16 *)*((_QWORD *)this + 12);
  v9[0] = (char *)this + 72;
  v9[1] = (char *)this + 88;
  v9[2] = (char *)this + 80;
  return AccountsSettingsButton::Create(
           *((_WORD **)this + 3),
           *((const WCHAR **)this + 6),
           (__int64)v9,
           v4,
           *((_DWORD *)this + 30),
           *((_DWORD *)this + 31),
           *((_DWORD *)this + 4),
           *((volatile signed __int32 **)this + 1),
           *((_DWORD *)this + 34),
           (__int64)a2,
           *((volatile signed __int32 **)this + 16),
           v6,
           v7,
           (struct DirectUI::Element *)a4);
}
