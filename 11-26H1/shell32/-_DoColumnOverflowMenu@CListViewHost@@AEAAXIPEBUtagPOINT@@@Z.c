/*
 * XREFs of ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18048EFE0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800BE828 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800BF0DC (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18048EE74 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_DoColumnOverflowMenu(HWND *this, int a2, const struct tagPOINT *a3)
{
  const struct tagPOINT *v3; // r13
  int ListViewColumnCount; // eax
  int v6; // edi
  void *v7; // rcx
  _DWORD *v8; // r15
  HMENU PopupMenu; // r14
  UINT v10; // r12d
  __int64 v11; // rsi
  int v12; // r13d
  HWND v13; // rcx
  HWND v14; // rcx
  BOOL v15; // eax
  HWND v16; // rcx
  HWND v17; // rcx
  unsigned int v18; // eax
  unsigned __int64 v19; // [rsp+40h] [rbp-79h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-71h] BYREF
  const struct tagPOINT *v21; // [rsp+50h] [rbp-69h]
  int v22; // [rsp+58h] [rbp-61h] BYREF
  __int128 v23; // [rsp+60h] [rbp-59h] BYREF
  int v24; // [rsp+70h] [rbp-49h]
  MENUITEMINFOW mi; // [rsp+80h] [rbp-39h] BYREF

  v3 = a3;
  v21 = a3;
  v22 = a2;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount((CListViewHost *)this);
  v6 = ListViewColumnCount;
  if ( ListViewColumnCount )
  {
    hMem = 0LL;
    v19 = 0LL;
    if ( (int)ULongLongMult(ListViewColumnCount, 4uLL, &v19) >= 0
      && (int)CTLocalAllocPolicy::Alloc(v7, 64, v19, &hMem) >= 0 )
    {
      v8 = hMem;
      if ( (*(int (__fastcall **)(HWND, _QWORD, HLOCAL))(*(_QWORD *)this[114] + 504LL))(
             this[114],
             (unsigned int)v6,
             hMem) >= 0 )
      {
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          v10 = -1;
          *((_DWORD *)this + 223) = 1;
          v11 = 0LL;
          if ( v6 > 0 )
          {
            v12 = v22;
            do
            {
              if ( v10 != -1 || v8[v11] == v12 )
              {
                v13 = this[131];
                v24 = 0;
                v23 = 0LL;
                if ( (*(int (__fastcall **)(HWND, __int64, _QWORD, __int128 *))(*(_QWORD *)v13 + 208LL))(
                       v13,
                       1LL,
                       (unsigned int)v11,
                       &v23) >= 0 )
                {
                  v14 = this[131];
                  v22 = 0;
                  if ( (*(int (__fastcall **)(HWND, _QWORD, __int128 *, int *))(*(_QWORD *)v14 + 216LL))(
                         v14,
                         0LL,
                         &v23,
                         &v22) >= 0 )
                  {
                    mi.cbSize = 80;
                    ++v10;
                    memset_0(&mi.fMask, 0, 0x4CuLL);
                    mi.fMask = 258;
                    mi.wID = v22 + 1;
                    mi.fType = 256;
                    InsertMenuItemW(PopupMenu, v10, 1, &mi);
                  }
                }
              }
              v11 = (unsigned int)(v11 + 1);
            }
            while ( (int)v11 < v6 );
            v3 = v21;
          }
          v15 = TrackPopupMenu(PopupMenu, 0x182u, v3->x, v3->y, 0, this[108], 0LL);
          if ( v15 )
          {
            v24 = 0;
            v16 = this[131];
            v23 = 0LL;
            if ( (*(int (__fastcall **)(HWND, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v16 + 208LL))(
                   v16,
                   0LL,
                   (unsigned int)(v15 - 1),
                   &v23) >= 0 )
            {
              v17 = this[131];
              v22 = 0;
              if ( (*(int (__fastcall **)(HWND, __int64, __int128 *, int *))(*(_QWORD *)v17 + 216LL))(
                     v17,
                     1LL,
                     &v23,
                     &v22) >= 0 )
              {
                v18 = CListViewHost::_ColumnOrderToIndex(this, v22);
                CListViewHost::_DoColumnHeaderMenu((CListViewHost *)this, v18, v3);
              }
            }
          }
          *((_DWORD *)this + 223) = 0;
          DestroyMenu(PopupMenu);
        }
      }
      LocalFree(v8);
    }
  }
}
