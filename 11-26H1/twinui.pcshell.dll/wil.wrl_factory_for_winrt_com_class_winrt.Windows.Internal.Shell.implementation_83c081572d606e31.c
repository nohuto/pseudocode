/*
 * XREFs of ?CreateInstance@?$wrl_factory_for_winrt_com_class@UImeContextMenuManager@implementation@Shell@Internal@Windows@winrt@@@wil@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$module_count_wrapper@UImeContextMenuManager@implementation@Shell@Internal@Windows@winrt@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall wil::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::Shell::implementation::ImeContextMenuManager>::CreateInstance(
        __int64 a1,
        __int64 a2,
        int *a3,
        _QWORD *a4)
{
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // cl
  char v11; // dl
  char v12; // r9
  char v13; // r10
  char v14; // r11
  char v15; // di
  char v16; // si
  unsigned int v17; // ebx
  __int64 (__fastcall ***v19)(_QWORD, int *, _QWORD *); // [rsp+20h] [rbp-38h] BYREF
  int v20; // [rsp+28h] [rbp-30h] BYREF
  __int16 v21; // [rsp+2Ch] [rbp-2Ch]
  __int16 v22; // [rsp+2Eh] [rbp-2Ah]
  char v23; // [rsp+30h] [rbp-28h]
  char v24; // [rsp+31h] [rbp-27h]
  char v25; // [rsp+32h] [rbp-26h]
  char v26; // [rsp+33h] [rbp-25h]
  char v27; // [rsp+34h] [rbp-24h]
  char v28; // [rsp+35h] [rbp-23h]
  char v29; // [rsp+36h] [rbp-22h]
  char v30; // [rsp+37h] [rbp-21h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a4 = 0LL;
  if ( a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/cppwinrt_wrl.h",
      (const char *)0x80040110LL);
    return 2147746064LL;
  }
  else
  {
    v6 = operator new(128LL);
    memset_0(v6, 0, 0x80uLL);
    wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::ImeContextMenuManager>::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::ImeContextMenuManager>(
      v6,
      v7,
      v8,
      v9);
    *v6 = &wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::ImeContextMenuManager>::`vftable'{for `winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::ImeContextMenuManager,std::tuple<IImeContextMenuExperienceManager>>'};
    v6[1] = &wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::ImeContextMenuManager>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
    v6[2] = &winrt::impl::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::InputSwitchingManager>>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
    v6[3] = &wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
    v6[5] = &winrt::impl::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::ImeContextMenuManager>>::`vftable'{for `winrt::immersive_shell_component'};
    v19 = (__int64 (__fastcall ***)(_QWORD, int *, _QWORD *))((unsigned __int64)(v6 + 1) & -(__int64)(v6 != 0LL));
    v10 = *((_BYTE *)a3 + 8);
    v11 = *((_BYTE *)a3 + 9);
    v12 = *((_BYTE *)a3 + 10);
    v13 = *((_BYTE *)a3 + 11);
    v14 = *((_BYTE *)a3 + 12);
    LOBYTE(v6) = *((_BYTE *)a3 + 13);
    v15 = *((_BYTE *)a3 + 14);
    v16 = *((_BYTE *)a3 + 15);
    v20 = *a3;
    v21 = *((_WORD *)a3 + 2);
    v22 = *((_WORD *)a3 + 3);
    v23 = v10;
    v24 = v11;
    v25 = v12;
    v26 = v13;
    v27 = v14;
    v28 = (char)v6;
    v29 = v15;
    v30 = v16;
    v17 = (**v19)(v19, &v20, a4);
    if ( v19 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v19);
    }
    return v17;
  }
}
