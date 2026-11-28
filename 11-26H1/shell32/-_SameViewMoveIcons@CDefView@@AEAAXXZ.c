/*
 * XREFs of ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801CD6C8
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337A50 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18003FDA4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x18003FFEC (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801CD984 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z @ 0x1801CDA48 (-_PositionSelectedItems@CDefView@@AEAAXHHH@Z.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1801E33D0 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x18034960C (-_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x180349C6C (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_SameViewMoveIcons(CDefView *this)
{
  HWND v2; // rcx
  int ViewMode; // ebx
  BOOL v4; // r14d
  int v5; // r15d
  char v6; // r12
  int (__fastcall ***v7)(_QWORD, GUID *, int *); // rdi
  int (__fastcall *v8)(_QWORD, GUID *, int *); // rbx
  int v9; // eax
  __int64 v10; // rcx
  HWND v11; // rcx
  int *v12; // [rsp+20h] [rbp-40h]
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  struct tagPOINT v14; // [rsp+38h] [rbp-28h] BYREF
  int v15[2]; // [rsp+40h] [rbp-20h] BYREF
  int v16[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v14 = 0LL;
  v2 = (HWND)*((_QWORD *)this + 91);
  if ( v2 )
    SendMessageW(v2, 0xBu, 0LL, 0LL);
  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 173));
  v4 = !(unsigned int)CDefView::_IsAutoArrange(this) && (unsigned int)(ViewMode - 3) > 1;
  if ( *((_QWORD *)this + 162) )
  {
    if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 || v4 )
    {
      if ( (unsigned int)CDefView::_GetInsertPoint(this, &v14) )
      {
        v5 = 1;
        v6 = 1;
      }
      else
      {
        v5 = 0;
        v14 = (struct tagPOINT)*((_QWORD *)this + 96);
        v14.x -= *((_DWORD *)this + 194);
        v14.y -= *((_DWORD *)this + 195);
        (*(void (__fastcall **)(_QWORD, __int64, struct tagPOINT *, __int64, struct tagPOINT *))(**((_QWORD **)this + 162)
                                                                                               + 112LL))(
          *((_QWORD *)this + 162),
          1LL,
          &v14,
          2LL,
          &v14);
        v6 = 0;
      }
      *(_QWORD *)v15 = 0LL;
      v7 = (int (__fastcall ***)(_QWORD, GUID *, int *))*((_QWORD *)this + 162);
      v8 = **v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
      if ( v8(v7, &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, v15) >= 0 && (*((_DWORD *)this + 222) & 0x10000000) != 0 )
      {
        *(_QWORD *)v16 = *((_QWORD *)this + 96);
        v12 = v16;
        (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 162) + 112LL))(
          *((_QWORD *)this + 162),
          1LL,
          v16);
        LOBYTE(v12) = v6;
        v9 = (*(__int64 (__fastcall **)(_QWORD, int *, char *, char *, int *))(**(_QWORD **)v15 + 32LL))(
               *(_QWORD *)v15,
               v16,
               (char *)this + 768,
               (char *)this + 776,
               v12);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4BE,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v9);
      }
      else
      {
        CDefView::_PositionSelectedItems(this, v14.x, v14.y, v5);
      }
      v10 = *(_QWORD *)v15;
      if ( *(_QWORD *)v15 )
      {
        *(_QWORD *)v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    if ( *((_QWORD *)this + 162) )
    {
      if ( !v4 )
      {
        v15[0] = 0;
        if ( (int)CDefView::GetInsertMark((CDefView *)((char *)this + 32), v15) >= 0 )
        {
          v16[0] = 0;
          hMem = 0LL;
          if ( (unsigned int)CDefView::_GetSelectedItemsArray(this, (int **)&hMem, v16) )
          {
            CDefView::_MoveItems(this, v15[0], (const int *)hMem, v16[0], 0LL);
            LocalFree(hMem);
          }
        }
      }
    }
  }
  v11 = (HWND)*((_QWORD *)this + 91);
  if ( v11 )
    SendMessageW(v11, 0xBu, 1uLL, 0LL);
}
