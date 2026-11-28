/*
 * XREFs of _SystemSettings::Start::StartShowSuggestedAppsGroup::DoGenericAsyncWork_::_1_::catch$0 @ 0x1801E726B
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C0DDC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::DoGenericAsyncWork_::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 56) = wil::ResultFromCaughtException(a1);
  return &loc_1801E7134;
}
