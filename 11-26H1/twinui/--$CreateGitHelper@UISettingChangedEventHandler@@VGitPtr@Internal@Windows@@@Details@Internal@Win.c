/*
 * XREFs of ??$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUISettingChangedEventHandler@@PEAPEAU3@@Z @ 0x18017568C
 * Callers:
 *     ?Add@?$GitEventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAUISettingChangedEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x18017BFE8 (-Add@-$GitEventSource@UISettingChangedEventHandler@@U-$InvokeModeOptions@$0-1@WRL@Microsoft@@@In.c)
 * Callees:
 *     ??$Make@U?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@@12@XZ @ 0x180175A4C (--$Make@U-$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@I.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x180183250 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::Details::CreateGitHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr>(
        __int64 a1,
        _QWORD *a2)
{
  char *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  int v7; // edi
  char v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (char *)Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>,>(&v10);
  v5 = 0LL;
  if ( &v9 != v4 )
  {
    v5 = *(_DWORD **)v4;
    *(_QWORD *)v4 = 0LL;
  }
  v6 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 )
  {
    v7 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(v5 + 12);
    if ( v7 >= 0 && a1 )
    {
      v7 = v5[15];
      if ( v7 < 0 )
      {
LABEL_13:
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 16LL))(v5);
        return (unsigned int)v7;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _DWORD *))(*(_QWORD *)qword_1804E0CE0 + 24LL))(
             qword_1804E0CE0,
             a1,
             &GUID_d399e891_895f_4063_8c38_8eb5592513c6,
             v5 + 14);
    }
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_d399e891_895f_4063_8c38_8eb5592513c6,
             a2);
    goto LABEL_13;
  }
  return (unsigned int)-2147024882;
}
