/*
 * XREFs of ?PopulateMoveToDesktopMenu@SwitchItemThumbnailElement@@IEAAJPEAUHMENU__@@@Z @ 0x1803A222C
 * Callers:
 *     ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z @ 0x1803A244C (-ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::PopulateMoveToDesktopMenu(SwitchItemThumbnailElement *this, HMENU a2)
{
  const char *v3; // r9
  HMENU SubMenu; // r15
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  UINT v9; // r12d
  unsigned int v10; // ebp
  __int64 v11; // rdi
  int v12; // eax
  LPCWSTR *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v15; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  SubMenu = GetSubMenu(a2, 0);
  if ( !SubMenu )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x15B,
             (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
             v3);
  v6 = *((_QWORD *)this + 71);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v6 + 24LL))(*((_QWORD *)this + 71), &v15);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x161,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    if ( v15 > 1 )
    {
      v9 = 0;
      v10 = 0;
      if ( v15 )
      {
        while ( 1 )
        {
          v16 = 0LL;
          v11 = *((_QWORD *)this + 71);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                  v11,
                  v10,
                  &GUID_8335a836_e567_41a4_8778_62f004524ceb,
                  &v16);
          v8 = v12;
          if ( v12 < 0 )
            break;
          if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 64LL))(
                  v16,
                  *((_QWORD *)this + 69)) )
          {
            v13 = (LPCWSTR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
            InsertMenuW(SubMenu, v9++, 0x400u, v10 + 13025, *v13);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          if ( ++v10 >= v15 )
            return 0LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x16A,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        return v8;
      }
    }
  }
  return 0LL;
}
