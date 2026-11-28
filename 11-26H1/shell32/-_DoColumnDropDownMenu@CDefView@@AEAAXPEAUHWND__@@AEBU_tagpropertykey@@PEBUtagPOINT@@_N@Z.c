/*
 * XREFs of ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x180348710
 * Callers:
 *     ?OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z @ 0x18033FE90 (-OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z.c)
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18033FF00 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z @ 0x18033C6C4 (-GetFilterProperty@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@AEBU_tagpropertykey@@PEAPEAUI.c)
 *     ?_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z @ 0x18034AD90 (-_SendPerfTrackFilters@CDefView@@AEAAXHAEBU_tagpropertykey@@@Z.c)
 *     CFilterControl_CreateInstance @ 0x18045EEB0 (CFilterControl_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_DoColumnDropDownMenu(
        IUnknown *punkSite,
        HWND a2,
        const struct _tagpropertykey *a3,
        const struct tagPOINT *a4,
        bool a5)
{
  __int64 *v9; // rsi
  struct IUnknownVtbl *lpVtbl; // rcx
  IUnknown *v11; // rcx
  struct IUnknownVtbl *v12; // rcx
  CDefView *v13; // rcx
  struct IFilterCondition *v14[2]; // [rsp+60h] [rbp-41h] BYREF
  GUID fmtid; // [rsp+70h] [rbp-31h] BYREF
  DWORD pid; // [rsp+80h] [rbp-21h]
  IUnknown *punk; // [rsp+90h] [rbp-11h] BYREF
  __int64 v18; // [rsp+98h] [rbp-9h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-1h] BYREF
  tagRECT Rect; // [rsp+A8h] [rbp+7h] BYREF

  v9 = (__int64 *)&punkSite[138];
  lpVtbl = punkSite[138].lpVtbl;
  if ( lpVtbl )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 8))(lpVtbl);
    SafeRelease<IUpdatableItemSet>(v9);
  }
  if ( (IViewSettings_GetFolderFlags((struct IViewSettings *)punkSite[173].lpVtbl) & 0x400000) == 0
    && !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)punkSite[101].lpVtbl) )
  {
    punk = 0LL;
    if ( (int)CFilterControl_CreateInstance(0LL, &GUID_325beba8_416c_4cee_9b12_42aec041b83d, &punk) >= 0 )
    {
      if ( IUnknown_SetSite(punk, punkSite) >= 0 )
      {
        v14[0] = 0LL;
        GetFilterProperty((const ITEMIDLIST *)punkSite[101].lpVtbl, (struct IShellFolder *)punkSite[78].lpVtbl, a3, v14);
        Rect = 0LL;
        GetClientRect((HWND)punkSite[91].lpVtbl, &Rect);
        fmtid = a3->fmtid;
        pid = a3->pid;
        if ( ((int (__fastcall *)(IUnknown *, _QWORD, GUID *, _QWORD, int, HWND, _QWORD, int, _DWORD, IUnknown *, struct IFilterCondition *))punk->lpVtbl[1].QueryInterface)(
               punk,
               0LL,
               &fmtid,
               (unsigned __int8)a5 << 6,
               1,
               a2,
               *a4,
               Rect.bottom - Rect.top,
               0,
               &punkSite[33],
               v14[0]) >= 0 )
        {
          BYTE1(punkSite[152].lpVtbl) = 1;
          v11 = punk;
          *v9 = (__int64)punk;
          ((void (__fastcall *)(IUnknown *))v11->lpVtbl->AddRef)(v11);
          if ( operator==((__int64)&punkSite[156], (__int64)a3) )
          {
            LODWORD(v18) = 0;
            v12 = punkSite[161].lpVtbl;
            if ( v12
              && (*((int (__fastcall **)(struct IUnknownVtbl *, __int64 *))v12->QueryInterface + 3))(v12, &v18) >= 0
              && (_DWORD)v18 )
            {
              ((void (__fastcall *)(IUnknown *, _QWORD, struct IUnknownVtbl *))punk->lpVtbl[1].Release)(
                punk,
                0LL,
                punkSite[161].lpVtbl);
            }
            else
            {
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl[2].Release)(punk);
            }
          }
          else
          {
            v19 = 0LL;
            if ( (*(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))punkSite[164].lpVtbl->QueryInterface)(
                   punkSite[164].lpVtbl,
                   &GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36,
                   &v19) >= 0 )
            {
              v18 = 0LL;
              if ( (int)CFilterEventSink_CreateInstance(
                          &punkSite[45],
                          punkSite[90].lpVtbl,
                          &GUID_0d222474_e784_4ba0_b8d8_fcbe5b6d3576,
                          &v18) >= 0 )
              {
                *(GUID *)((char *)&punkSite[158].lpVtbl + 4) = a3->fmtid;
                HIDWORD(punkSite[160].lpVtbl) = a3->pid;
                CDefView::_SendPerfTrackFilters(v13, 1, a3);
                (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, __int64))(*(_QWORD *)v19 + 24LL))(
                  v19,
                  a3,
                  v18);
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
          }
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)v14);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
}
