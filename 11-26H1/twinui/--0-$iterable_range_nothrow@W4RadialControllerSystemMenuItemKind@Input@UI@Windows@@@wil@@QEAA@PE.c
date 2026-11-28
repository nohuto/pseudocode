/*
 * XREFs of ??0?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x180232904
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802340A8 (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 (__fastcall *v5)(__int64, _QWORD *); // rdi
  _DWORD *v6; // rbx
  char v8; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  *((_DWORD *)a1 + 2) = 0;
  if ( !a3 )
    a3 = a1 + 3;
  a1[2] = a3;
  *((_DWORD *)a1 + 6) = 0;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  v6 = (_DWORD *)a1[2];
  *v6 = v5(a2, a1);
  if ( *(int *)a1[2] >= 0 )
  {
    v8 = 0;
    *(_DWORD *)a1[2] = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*a1 + 56LL))(*a1, &v8);
    if ( *(int *)a1[2] < 0
      || !v8
      || (*(_DWORD *)a1[2] = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL))(*a1, a1 + 1),
          *(int *)a1[2] < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
    }
  }
  return a1;
}
