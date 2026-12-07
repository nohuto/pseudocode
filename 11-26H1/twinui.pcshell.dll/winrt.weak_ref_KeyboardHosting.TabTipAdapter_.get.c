/*
 * XREFs of ?get@?$weak_ref@UTabTipAdapter@KeyboardHosting@@@winrt@@QEBA@XZ
 * Callers:
 *     _lambda_53b72023703268a3570541e086669a92_::operator()
 *     _lambda_5c92e54d621bd7a3946491f9a1a903a7_::operator()
 *     _lambda_c9ad978722fbac50451487c804830401_::operator()
 *     _lambda_db78d1bceedaa5694b596ba26f39f50c_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8b27060b5e8170c34d5cbce1fd2d250___::Run
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::weak_ref<KeyboardHosting::TabTipAdapter>::get(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = 0LL;
  if ( v2 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<IMessageProxyReconnectAdapterOwner>,
      &v6);
    if ( v6 )
    {
      v3 = v6;
    }
    *a2 = v3;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
