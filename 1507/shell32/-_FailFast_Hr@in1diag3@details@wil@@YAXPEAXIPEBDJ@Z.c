/*
 * XREFs of ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1803CFFD4
 * Callers:
 *     pfnwa @ 0x180154040 (pfnwa.c)
 *     ?ResultFromUnknownCaughtException@details@wil@@YAJXZ @ 0x180575C64 (-ResultFromUnknownCaughtException@details@wil@@YAJXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18008A388 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL);
}
