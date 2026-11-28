/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180080A70
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x180080930 (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IRudeWindowManagerEvents,Microsoft::WRL::ComPtr<IRudeWindowManagerEvents>>::Iterator::GetCurrentObject(
        unsigned int *a1)
{
  __int64 *v2; // r14
  __int64 v3; // rcx
  unsigned int *v4; // rcx
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, GUID *, __int64 *); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (__int64 *)(a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = (unsigned int *)*((_QWORD *)a1 + 2);
  result = v4[2];
  if ( *a1 < (unsigned int)result )
  {
    do
    {
      v6 = *(_QWORD *)v4;
      v7 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(**(_QWORD **)v4 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
      result = v7(v6, *a1, &GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f, v2);
      if ( (int)result >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (int)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result);
      result = ++*a1;
      v4 = (unsigned int *)*((_QWORD *)a1 + 2);
    }
    while ( (unsigned int)result < v4[2] );
  }
  return result;
}
