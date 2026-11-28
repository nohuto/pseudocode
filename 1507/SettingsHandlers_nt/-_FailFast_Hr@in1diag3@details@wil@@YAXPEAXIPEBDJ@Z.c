/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800415C4
 * Callers:
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180040D80 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?ResultFromUnknownCaughtException@details@wil@@YAJXZ @ 0x1800C0E90 (-ResultFromUnknownCaughtException@details@wil@@YAJXZ.c)
 *     ?_GetTicketFromUserId@CUserIdentityProvider@@AEAAJPEAUIUserIdentity@OnlineId@Authentication@Security@Windows@@PEAPEAG@Z @ 0x1801A52D8 (-_GetTicketFromUserId@CUserIdentityProvider@@AEAAJPEAUIUserIdentity@OnlineId@Authentication@Secu.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800242C0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr, 4, (unsigned int)a4);
}
