/*
 * XREFs of ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1803B2940
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x1803B162C (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z @ 0x1803B1C70 (-IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::OnDropPosition(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        unsigned int a4,
        int a5)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int v11; // eax
  int InitializedDestinationList; // eax
  __int64 v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  int v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v16 = 0;
  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a3->lpVtbl->GetCount)(a3, &v16);
  if ( (v8 & 0x80000000) == 0 )
  {
    if ( v16 != 1 )
    {
      v8 = -2147418113;
      v9 = 3353LL;
      goto LABEL_3;
    }
    v17 = 0LL;
    GetItemAt = a3->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v11 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(a3, 0LL, &v17);
    v8 = v11;
    if ( v11 >= 0 )
    {
      if ( CProperTreeHost::IsValidDropPosition((CProperTreeHost *)((char *)this - 360), a4, a5) )
      {
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        InitializedDestinationList = GetInitializedDestinationList(0, &v15);
        v8 = InitializedDestinationList;
        if ( InitializedDestinationList >= 0 )
        {
          InitializedDestinationList = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 56LL))(
                                         v15,
                                         v17,
                                         a4);
          v8 = InitializedDestinationList;
          if ( InitializedDestinationList >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            v8 = 0;
            goto LABEL_16;
          }
          v13 = 3367LL;
        }
        else
        {
          v13 = 3363LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)InitializedDestinationList);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      else
      {
        v8 = -2147024809;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD1C,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v11);
    }
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    return v8;
  }
  v9 = 3352LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)v8);
  return v8;
}
