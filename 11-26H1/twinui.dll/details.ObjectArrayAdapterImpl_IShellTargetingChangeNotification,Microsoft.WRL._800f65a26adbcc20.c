/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIShellTargetingChangeNotification@@V?$ComPtr@UIShellTargetingChangeNotification@@@WRL@Microsoft@@@details@@AEAAXXZ
 * Callers:
 *     _lambda_5845e6e4604f51f91a2809903abb4c7b_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IShellTargetingChangeNotification,Microsoft::WRL::ComPtr<IShellTargetingChangeNotification>>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  __int64 *v4; // rcx
  __int64 result; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, _QWORD, GUID *, __int64 *); // rbp
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (__int64 *)(a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = (__int64 *)*((_QWORD *)a1 + 2);
  result = *((unsigned int *)v4 + 2);
  if ( *a1 < (unsigned int)result )
  {
    do
    {
      v6 = *v4;
      v7 = *v1;
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL);
      if ( *v1 )
      {
        *v1 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      result = v8(v6, *a1, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, v1);
      if ( (int)result >= 0 )
      {
        break;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        53LL,
        (__int64)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result);
      ++*a1;
      v4 = (__int64 *)*((_QWORD *)a1 + 2);
      result = *a1;
    }
    while ( (unsigned int)result < *((_DWORD *)v4 + 2) );
  }
  return result;
}
