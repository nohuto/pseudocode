/*
 * XREFs of _lambda_c694622e6005efc5e4f98152f6d35a26_::operator() @ 0x180061508
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c694622e6005efc5e4f98152f6d35a26_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800614D0 (-Run@-$CTaskWrapper@V_lambda_c694622e6005efc5e4f98152f6d35a26_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180036480 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180036690 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_c694622e6005efc5e4f98152f6d35a26_::operator()(CGITCallbackArray **a1)
{
  __int64 (__fastcall *v2)(CGITCallbackArray *, unsigned int *); // rdi
  int Count; // eax
  unsigned int v4; // ebx
  unsigned int i; // esi
  CGITCallbackArray *v6; // rbx
  __int64 (__fastcall *v7)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rdi
  int v8; // eax
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF
  void *v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)*a1 + 24LL);
  if ( v2 == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount(*a1, &v12);
  else
    Count = v2(*a1, &v12);
  v4 = Count;
  if ( Count < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x88,
      (unsigned int)"shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp",
      (const char *)(unsigned int)Count,
      v10);
    return v4;
  }
  else
  {
    for ( i = 0; i < v12; ++i )
    {
      v13 = 0LL;
      v6 = *a1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v7 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
      if ( v7 == CGITCallbackArray::GetAt )
        v8 = CGITCallbackArray::GetAt(v6, i, &GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84, &v13);
      else
        v8 = v7(v6, i, &GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84, &v13);
      if ( v8 >= 0 )
        (*(void (__fastcall **)(void *, CGITCallbackArray *, _QWORD))(*(_QWORD *)v13 + 24LL))(
          v13,
          a1[2],
          *((unsigned int *)a1 + 2));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    return 0LL;
  }
}
