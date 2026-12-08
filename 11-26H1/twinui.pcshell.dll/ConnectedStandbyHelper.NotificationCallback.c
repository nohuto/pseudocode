/*
 * XREFs of ?NotificationCallback@ConnectedStandbyHelper@@AEAAJK@Z
 * Callers:
 *     wistd::__function::__func__lambda_9b3391374d276f0391e9ed84fc8af55c__void___cdecl(unsigned_char_const_&)_::operator()
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ
 *     ?_Throw_bad_weak_ptr@std@@YAXXZ
 *     _lambda_279b59b1da187398d137b7ca9bd87eac_::_lambda_279b59b1da187398d137b7ca9bd87eac_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_279b59b1da187398d137b7ca9bd87eac___
 */

__int64 __fastcall ConnectedStandbyHelper::NotificationCallback(ConnectedStandbyHelper *this)
{
  std::_Ref_count_base *v1; // rcx
  __int64 *v2; // r11
  std::_Ref_count_base *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // r11
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-30h]
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-18h]

  v10 = 0LL;
  v1 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( !v1 || !std::_Ref_count_base::_Incref_nz(v1) )
  {
    std::_Throw_bad_weak_ptr();
  }
  v9 = *v2;
  v3 = (std::_Ref_count_base *)v2[1];
  v10 = v3;
  v4 = lambda_279b59b1da187398d137b7ca9bd87eac_::_lambda_279b59b1da187398d137b7ca9bd87eac_(&v11, (__int64)v2, &v9);
  Windows::Internal::ComTaskPool::QueueTask__lambda_279b59b1da187398d137b7ca9bd87eac___(
    v7,
    v6,
    *(_DWORD *)(v5 + 16),
    v4);
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
  }
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  return 0LL;
}
