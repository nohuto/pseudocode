/*
 * XREFs of wistd::__function::__func__lambda_9b3391374d276f0391e9ed84fc8af55c__void___cdecl(unsigned_char_const_&)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?NotificationCallback@ConnectedStandbyHelper@@AEAAJK@Z
 */

__int64 __fastcall wistd::__function::__func__lambda_9b3391374d276f0391e9ed84fc8af55c__void___cdecl_unsigned_char_const____::operator()(
        __int64 a1,
        _BYTE *a2)
{
  return ConnectedStandbyHelper::NotificationCallback(*(ConnectedStandbyHelper **)(a1 + 8), *a2 != 0);
}
