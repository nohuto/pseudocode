/*
 * XREFs of ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 * Callers:
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IconLayoutEngine::DataModelItemToIdList(
        IconLayoutEngine *this,
        char a2,
        const struct IconGridItem *a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  int v8; // eax
  int Data; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  LPBC ppbc[2]; // [rsp+40h] [rbp-288h] BYREF
  struct _WIN32_FIND_DATAW v14; // [rsp+50h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  ppbc[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppbc);
  CreateBindCtx(0, ppbc);
  if ( a2 )
  {
    v8 = *((_DWORD *)a3 + 6);
    if ( (v8 & 1) != 0 )
    {
      v14.dwFileAttributes = (v8 & 2) != 0 ? 16 : 128;
      memset_0(&v14.ftCreationTime, 0, 0x24CuLL);
      Data = wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)ppbc, &v14);
      v10 = Data;
      if ( Data < 0 )
      {
        v12 = 286LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (const char *)(unsigned int)Data);
        goto LABEL_7;
      }
      if ( (*((_BYTE *)a3 + 24) & 4) != 0 )
      {
        Data = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)ppbc, L"ParseAsCommonItem");
        v10 = Data;
        if ( Data < 0 )
        {
          v12 = 290LL;
          goto LABEL_9;
        }
      }
    }
  }
  Data = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPBC, _QWORD, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(**((_QWORD **)this + 23) + 24LL))(
           *((_QWORD *)this + 23),
           0LL,
           ppbc[0],
           *((_QWORD *)a3 + 2),
           0LL,
           a4,
           0LL);
  v10 = Data;
  if ( Data < 0 )
  {
    v12 = 295LL;
    goto LABEL_9;
  }
  v10 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppbc);
  return v10;
}
