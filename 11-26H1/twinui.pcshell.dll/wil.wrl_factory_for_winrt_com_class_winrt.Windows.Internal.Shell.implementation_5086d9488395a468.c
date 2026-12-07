/*
 * XREFs of ?CreateInstance@?$wrl_factory_for_winrt_com_class@UFocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@@wil@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make@V?$module_count_wrapper@UFocusSessionComponent@implementation@Shell@Internal@Windows@winrt@@@details@wil@@$$V@winrt@@YA?A_PXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall wil::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::Shell::implementation::FocusSessionComponent>::CreateInstance(
        __int64 a1,
        __int64 a2,
        int *a3,
        _QWORD *a4)
{
  winrt::Windows::Internal::Shell::implementation::FocusSessionComponent **v6; // rax
  char v7; // dl
  char v8; // r8
  unsigned int v9; // ebx
  winrt::Windows::Internal::Shell::implementation::FocusSessionComponent *v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h] BYREF
  __int16 v13; // [rsp+2Ch] [rbp-1Ch]
  __int16 v14; // [rsp+2Eh] [rbp-1Ah]
  char v15; // [rsp+30h] [rbp-18h]
  char v16; // [rsp+31h] [rbp-17h]
  char v17; // [rsp+32h] [rbp-16h]
  char v18; // [rsp+33h] [rbp-15h]
  char v19; // [rsp+34h] [rbp-14h]
  char v20; // [rsp+35h] [rbp-13h]
  char v21; // [rsp+36h] [rbp-12h]
  char v22; // [rsp+37h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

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
    v6 = winrt::make<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::FocusSessionComponent>,>(&v11);
    v7 = *((_BYTE *)a3 + 8);
    v8 = *((_BYTE *)a3 + 9);
    v12 = *a3;
    v13 = *((_WORD *)a3 + 2);
    v14 = *((_WORD *)a3 + 3);
    v15 = v7;
    v16 = v8;
    v17 = *((_BYTE *)a3 + 10);
    v18 = *((_BYTE *)a3 + 11);
    v19 = *((_BYTE *)a3 + 12);
    v20 = *((_BYTE *)a3 + 13);
    v21 = *((_BYTE *)a3 + 14);
    v22 = *((_BYTE *)a3 + 15);
    v9 = (**(__int64 (__fastcall ***)(winrt::Windows::Internal::Shell::implementation::FocusSessionComponent *, int *, _QWORD *))*v6)(
           *v6,
           &v12,
           a4);
    if ( v11 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v11);
    }
    return v9;
  }
}
