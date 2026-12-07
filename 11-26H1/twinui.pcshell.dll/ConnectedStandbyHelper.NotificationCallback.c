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

__int64 __fastcall ConnectedStandbyHelper::NotificationCallback(ConnectedStandbyHelper *this, int a2)
{
  std::_Ref_count_base *v2; // rcx
  __int64 *v3; // r11
  std::_Ref_count_base *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r11
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-18h]
  int v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = a2;
  v10[1] = 0LL;
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( !v2 || !std::_Ref_count_base::_Incref_nz(v2) )
  {
    std::_Throw_bad_weak_ptr();
  }
  v10[0] = *v3;
  v4 = (std::_Ref_count_base *)v3[1];
  v5 = lambda_279b59b1da187398d137b7ca9bd87eac_::_lambda_279b59b1da187398d137b7ca9bd87eac_(
         &v11,
         (__int64)v3,
         v10,
         (__int64)&v13,
         v10[0],
         (__int64)v4);
  Windows::Internal::ComTaskPool::QueueTask__lambda_279b59b1da187398d137b7ca9bd87eac___(
    v8,
    v7,
    *(_DWORD *)(v6 + 16),
    v5);
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
  }
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  return 0LL;
}
