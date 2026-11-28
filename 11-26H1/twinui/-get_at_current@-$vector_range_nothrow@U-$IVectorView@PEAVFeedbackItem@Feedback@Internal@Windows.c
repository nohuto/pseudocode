/*
 * XREFs of ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x1800668EC
 * Callers:
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180065D50 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??Yvector_iterator_nothrow@?$vector_range_nothrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAAEAV012@H@Z @ 0x180219D8C (--Yvector_iterator_nothrow@-$vector_range_nothrow@U-$IVectorView@PEAVFeedbackItem@Feedback@Inter.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::get_at_current(
        __int64 *a1,
        unsigned int a2)
{
  int *result; // rax
  __int64 v5; // r14
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD *); // rbp
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  _DWORD *v9; // rbx

  result = (int *)a1[2];
  if ( *result >= 0 && a2 < *((_DWORD *)a1 + 2) )
  {
    v5 = *a1;
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL);
    v7 = a1 + 4;
    v8 = a1[4];
    if ( v8 )
    {
      *v7 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = (_DWORD *)a1[2];
    result = (int *)v6(v5, a2, v7);
    *v9 = (_DWORD)result;
  }
  return result;
}
