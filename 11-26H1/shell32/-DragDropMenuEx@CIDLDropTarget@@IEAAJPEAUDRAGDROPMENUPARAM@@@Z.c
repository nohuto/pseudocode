/*
 * XREFs of ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180038D58
 * Callers:
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x1804A1C20 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180038CE4 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180039660 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x18003A170 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     HDXA_Destroy @ 0x180071F28 (HDXA_Destroy.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x180085FBC (HDXA_LetHandlerProcessCommandEx.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802395C4 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CIDLDropTarget::DragDropMenuEx(CIDLDropTarget *this, struct DRAGDROPMENUPARAM *a2)
{
  unsigned int v4; // r13d
  HMENU v5; // r12
  struct _DSA *v6; // rdi
  HANDLE ProcessHeap; // rax
  struct _DSA *v8; // rax
  struct _DSA *v9; // r15
  HANDLE v10; // rax
  struct _DSA *v11; // rax
  struct _DSA *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned int i; // edi
  _QWORD *v16; // rsi
  UINT MenuDefaultItem; // edi
  unsigned int j; // eax
  int v20; // ecx
  __int64 v21; // [rsp+28h] [rbp-D8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  int v23; // [rsp+60h] [rbp-A0h]
  struct _DSA *hdsa; // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  int v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+84h] [rbp-7Ch]
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  _QWORD Src[5]; // [rsp+A0h] [rbp-60h] BYREF
  int v32; // [rsp+C8h] [rbp-38h]
  __int128 v33; // [rsp+CCh] [rbp-34h]
  __int128 v34; // [rsp+DCh] [rbp-24h]
  _BYTE v35[28]; // [rsp+ECh] [rbp-14h] BYREF

  v4 = -2147024882;
  v23 = 0;
  v5 = SHLoadPopupMenu(g_hinst, *((_DWORD *)a2 + 12));
  if ( v5 )
  {
    v6 = DSA_Create(40, 4);
    hdsa = v6;
    ProcessHeap = GetProcessHeap();
    v8 = (struct _DSA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    v9 = v8;
    if ( v8 )
    {
      *((_DWORD *)v8 + 5) = 16;
      *((_DWORD *)v8 + 6) = 4;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = GetProcessHeap();
    v11 = (struct _DSA *)HeapAlloc(v10, 8u, 0x20uLL);
    v12 = v11;
    if ( v11 )
    {
      *((_DWORD *)v11 + 5) = 16;
      *((_DWORD *)v11 + 6) = 4;
    }
    else
    {
      v12 = 0LL;
    }
    if ( v6 && v9 && v12 )
    {
      v13 = *((_QWORD *)a2 + 5);
      if ( v13 && v13 != *((_QWORD *)a2 + 4) )
        _AddItemsFromKey(v9, v13, L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v12);
      v14 = *((_QWORD *)a2 + 4);
      if ( v14 )
        _AddItemsFromKey(v9, v14, L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v12);
      v22 = *((_QWORD *)this + 2);
      v21 = *((_QWORD *)this + 5);
      v27 = 0;
      v30 = 0LL;
      v26 = (__int64)v5;
      v28 = 4096;
      v29 = 0x7FFFLL;
      HDXA_QueryContextMenu(v6, 0LL, v21, (__int64)&v26, 0, (__int64)v9, 0LL, v22, (__int64)v12);
    }
    for ( i = 0; i < 8; ++i )
    {
      if ( GetMenuState(v5, dword_18063EC70[2 * i], 0) != -1 )
      {
        v20 = dword_18063EC70[2 * i + 1];
        if ( (v20 & **((_DWORD **)a2 + 3)) != 0 )
        {
          if ( v20 == *(_DWORD *)a2 )
            SetMenuDefaultItem(v5, dword_18063EC70[2 * i], 0);
        }
        else
        {
          RemoveMenu(v5, dword_18063EC70[2 * i], 0);
        }
      }
    }
    v4 = -2147024882;
    if ( (*((_BYTE *)this + 48) & 1) != 0 || !*((_DWORD *)this + 12) && **((_DWORD **)a2 + 3) == *(_DWORD *)a2 )
    {
      v16 = (_QWORD *)((char *)this + 32);
      MenuDefaultItem = GetMenuDefaultItem(v5, 0, 0);
      if ( *((_QWORD *)this + 4) )
        SetForegroundWindow(*((HWND *)this + 4));
    }
    else
    {
      v16 = (_QWORD *)((char *)this + 32);
      MenuDefaultItem = SHTrackPopupMenu(
                          v5,
                          258LL,
                          *((unsigned int *)a2 + 4),
                          *((unsigned int *)a2 + 5),
                          0,
                          *((_QWORD *)this + 4),
                          0LL);
    }
    if ( MenuDefaultItem )
    {
      if ( MenuDefaultItem - 4096 <= 0x6FFF )
      {
        Src[1] = *v16;
        Src[3] = 0LL;
        Src[4] = 0LL;
        memset(v35, 0, sizeof(v35));
        Src[2] = (unsigned __int16)(MenuDefaultItem - 4096);
        Src[0] = 104LL;
        v32 = 1;
        v33 = 0LL;
        v34 = 0LL;
        SetICIKeyModifiers((unsigned int *)Src + 1);
        HDXA_LetHandlerProcessCommandEx(hdsa, Src);
        v4 = 0;
      }
      else if ( MenuDefaultItem != -1 )
      {
        for ( j = 0; j < 8; ++j )
        {
          if ( MenuDefaultItem == dword_18063EC70[2 * j] )
          {
            v23 = dword_18063EC70[2 * j + 1];
            break;
          }
        }
        v4 = 1;
      }
    }
    else
    {
      v4 = 0;
    }
    DSA_Destroy(v9);
    HDXA_Destroy(hdsa);
    DSA_Destroy(v12);
    DestroyMenu(v5);
    *((_DWORD *)a2 + 13) = MenuDefaultItem;
  }
  **((_DWORD **)a2 + 3) = v23;
  return v4;
}
