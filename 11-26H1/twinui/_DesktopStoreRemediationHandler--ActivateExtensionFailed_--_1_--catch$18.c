/*
 * XREFs of _DesktopStoreRemediationHandler::ActivateExtensionFailed_::_1_::catch$18 @ 0x1803C0EC1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180116490 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::ActivateExtensionFailed_::_1_::catch_18(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 296),
    (void *)0x1E0,
    (int)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
    a4);
  return 0LL;
}
