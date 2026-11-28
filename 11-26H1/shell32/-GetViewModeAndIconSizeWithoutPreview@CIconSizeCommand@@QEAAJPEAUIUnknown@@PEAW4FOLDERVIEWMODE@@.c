/*
 * XREFs of ?GetViewModeAndIconSizeWithoutPreview@CIconSizeCommand@@QEAAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180141EDC
 * Callers:
 *     ?GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180141BE0 (-GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIconSizeCommand::GetViewModeAndIconSizeWithoutPreview(
        enum FOLDERVIEWMODE *this,
        struct IUnknown *a2,
        enum FOLDERVIEWMODE *a3,
        int *a4)
{
  HRESULT v6; // esi
  enum FOLDERVIEWMODE v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+24h] [rbp-34h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF

  if ( *((_BYTE *)this + 80) )
  {
    if ( a3 )
      *a3 = this[21];
    if ( a4 )
      *a4 = *((_DWORD *)this + 22);
    return 0;
  }
  else
  {
    v8 = FVM_AUTO;
    v9 = 0;
    ppvOut = 0LL;
    v6 = IUnknown_QueryService(a2, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(void *, enum FOLDERVIEWMODE *, int *))(*(_QWORD *)ppvOut + 288LL))(
             ppvOut,
             &v8,
             &v9);
    if ( a3 )
      *a3 = v8;
    if ( a4 )
      *a4 = v9;
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v6;
}
