/*
 * XREFs of ?GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180141BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?FolderSupportsViewMode@CSelectIconSizeCommand@@AEAA_NXZ @ 0x180141D48 (-FolderSupportsViewMode@CSelectIconSizeCommand@@AEAA_NXZ.c)
 *     ?GetViewModeAndIconSizeWithoutPreview@CIconSizeCommand@@QEAAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180141EDC (-GetViewModeAndIconSizeWithoutPreview@CIconSizeCommand@@QEAAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSelectIconSizeCommand::GetState(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  struct IUnknown *v6; // rcx
  unsigned int ViewModeAndIconSizeWithoutPreview; // r14d
  __int32 v8; // ebx
  __int32 v9; // r15d
  __int32 v10; // ebx
  __int32 v11; // ebx
  __int32 v12; // ebx
  enum FOLDERVIEWMODE v14; // [rsp+20h] [rbp-20h] BYREF
  int v15; // [rsp+24h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 0;
  v14 = 0;
  v15 = 0;
  v6 = (struct IUnknown *)*((_QWORD *)this - 1);
  if ( *((_QWORD *)this + 10) )
  {
    ViewModeAndIconSizeWithoutPreview = CIconSizeCommand::GetViewModeAndIconSizeWithoutPreview(
                                          *((CIconSizeCommand **)this + 10),
                                          v6,
                                          &v14,
                                          &v15);
    v8 = v14;
    v9 = v15;
  }
  else
  {
    v15 = -1;
    v14 = 0;
    ppvOut = 0LL;
    ViewModeAndIconSizeWithoutPreview = IUnknown_QueryService(
                                          v6,
                                          &IID_IFolderView,
                                          &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                                          &ppvOut);
    if ( (ViewModeAndIconSizeWithoutPreview & 0x80000000) == 0 )
      ViewModeAndIconSizeWithoutPreview = (*(__int64 (__fastcall **)(void *, int *, enum FOLDERVIEWMODE *))(*(_QWORD *)ppvOut + 288LL))(
                                            ppvOut,
                                            &v15,
                                            &v14);
    v8 = v15;
    v9 = v14;
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( (ViewModeAndIconSizeWithoutPreview & 0x80000000) != 0 )
    return ViewModeAndIconSizeWithoutPreview;
  if ( CSelectIconSizeCommand::FolderSupportsViewMode((CSelectIconSizeCommand *)((char *)this - 16)) )
  {
    if ( *((_DWORD *)this + 16) == 1
      || *((_DWORD *)this + 16) == 2
      || *((_DWORD *)this + 16) == 5
      || *((_DWORD *)this + 16) == 7 )
    {
      v10 = v8 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 3;
          if ( v12 )
          {
            if ( v12 != 2 )
              return ViewModeAndIconSizeWithoutPreview;
          }
        }
      }
      if ( v9 < *((_DWORD *)this + 17) || v9 > *((_DWORD *)this + 18) )
        return ViewModeAndIconSizeWithoutPreview;
    }
    else if ( v8 != *((_DWORD *)this + 16) )
    {
      return ViewModeAndIconSizeWithoutPreview;
    }
    *a4 |= 8u;
    return ViewModeAndIconSizeWithoutPreview;
  }
  *a4 = 2;
  return 0LL;
}
