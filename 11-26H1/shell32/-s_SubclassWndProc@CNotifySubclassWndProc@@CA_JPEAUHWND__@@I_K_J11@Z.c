/*
 * XREFs of ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800BD4D0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z @ 0x1800BD7CC (-s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CNotifySubclassWndProc::s_SubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  HDSA *v6; // rsi
  int *v10; // rdi
  int v11; // eax
  int v12; // ebp
  int v13; // r14d
  __int64 (__fastcall *v15)(HWND, _QWORD, WPARAM, LPARAM); // rax
  int v16; // eax
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *v17; // rdx
  int v18; // ebx
  int v19; // eax
  int v20; // edi
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *ItemPtr; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  HANDLE v24; // rbx
  LPITEMIDLIST *pppidl; // [rsp+40h] [rbp-68h] BYREF
  __int128 v26; // [rsp+48h] [rbp-60h] BYREF
  __int64 v27; // [rsp+58h] [rbp-50h]
  HWND v28; // [rsp+B0h] [rbp+8h]

  v28 = hWnd;
  v6 = (HDSA *)dwRefData;
  if ( dwRefData )
  {
    v10 = *(int **)(dwRefData + 8);
    v11 = 0;
    v27 = 0LL;
    v26 = 0LL;
    HIDWORD(v26) = uMsg;
    if ( v10 )
      v11 = *v10;
    v12 = 0;
    v13 = v11 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v12 > v13 )
          return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(
                   v6,
                   v28,
                   uMsg,
                   wParam,
                   lParam);
        v16 = (v13 + v12) / 2;
        v17 = 0LL;
        v18 = v16;
        if ( v10 && v16 >= 0 && v16 < *v10 )
          v17 = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)(*((_QWORD *)v10 + 1)
                                                                          + (unsigned int)(v10[5] * v16));
        v19 = CNotifySubclassWndProc::s_CompareRegisterData(
                (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)&v26,
                v17,
                0LL);
        if ( v19 >= 0 )
          break;
        v13 = v18 - 1;
      }
      if ( v19 <= 0 )
        break;
      v12 = v18 + 1;
    }
    if ( v18 <= 0 )
    {
LABEL_21:
      if ( v18 == -1 )
        return (*((__int64 (__fastcall **)(HDSA *, HWND, _QWORD, WPARAM, LPARAM))*v6 + 1))(
                 v6,
                 v28,
                 uMsg,
                 wParam,
                 lParam);
    }
    else
    {
      while ( 1 )
      {
        v20 = v18 - 1;
        ItemPtr = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)DSA_GetItemPtr(v6[1], v18 - 1);
        if ( (unsigned int)CNotifySubclassWndProc::s_CompareRegisterData(
                             (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)&v26,
                             ItemPtr,
                             0LL) )
          break;
        --v18;
        if ( v20 <= 0 )
          goto LABEL_21;
      }
    }
    v22 = DSA_GetItemPtr(v6[1], v18);
    pppidl = 0LL;
    v23 = v22;
    LODWORD(dwRefData) = 0;
    if ( wParam || lParam )
    {
      v24 = SHChangeNotification_Lock((HANDLE)wParam, lParam, &pppidl, (LONG *)&dwRefData);
      if ( v24 )
      {
        if ( pppidl )
          (*((void (__fastcall **)(HDSA *, _QWORD, _QWORD, LPITEMIDLIST, LPITEMIDLIST, _QWORD))*v6 + 3))(
            v6,
            *v23,
            (unsigned int)dwRefData,
            *pppidl,
            pppidl[1],
            v23[2]);
        SHChangeNotification_Unlock(v24);
      }
    }
  }
  else
  {
    v15 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1807242F8;
    if ( qword_1807242F8 == -1 )
    {
      GetProcFromComCtl32(&qword_1807242F8, 413LL);
      v15 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_1807242F8;
      hWnd = v28;
    }
    if ( v15 )
      return v15(hWnd, uMsg, wParam, lParam);
  }
  return 0LL;
}
