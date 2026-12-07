/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::NotifyFailure
 * Callers:
 *     <none>
 * Callees:
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::NotifyFailure(
        __int64 a1,
        unsigned __int16 *a2)
{
  DesktopIconLayoutDataModel::OnFailure(
    *(DesktopIconLayoutDataModel **)(a1 + 56),
    a2,
    (const struct wil::FailureInfo *)a2,
    0LL);
  return 0;
}
