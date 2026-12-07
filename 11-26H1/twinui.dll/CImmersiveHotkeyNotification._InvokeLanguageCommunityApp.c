/*
 * XREFs of ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeLanguageCommunityApp(CImmersiveHotkeyNotification *this)
{
  int v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  IUnknown *v6[13]; // [rsp+20h] [rbp-E0h] BYREF
  CHAR pszDst[64]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v8; // [rsp+C8h] [rbp-38h]
  LPWSTR ppwsz; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  v8 = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v6);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (struct CExecuteItem *)v6,
         L"Microsoft.WindowsFeedbackHub_8wekyb3d8bbwe!App");
  if ( v2 >= 0 )
  {
    SHUnicodeToAnsi(L"open", pszDst, 64);
    v6[2] = (IUnknown *)pszDst;
    HIDWORD(v6[0]) |= 0x4000u;
    v3 = SHStrDupW(L"LCT:tabid=9&CID=Hotkey", &ppwsz);
    v2 = v3;
    v6[9] = (IUnknown *)ppwsz;
    if ( v3 < 0 )
    {
      v4 = 1475LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_7;
    }
    v3 = CExecuteItem::Execute(v6);
    v2 = v3;
    if ( v3 < 0 )
    {
      v4 = 1477LL;
      goto LABEL_6;
    }
  }
LABEL_7:
  CExecuteItem::~CExecuteItem((CExecuteItem *)v6);
  return (unsigned int)v2;
}
