/*
 * XREFs of ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z
 * Callers:
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z
 * Callees:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z
 *     ?SetICIKeyModifiers@@YAXPEAK@Z
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_Destroy
 *     HDXA_Destroy
 *     HDXA_LetHandlerProcessCommandEx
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
  struct _DCA *v11; // rax
  struct _DCA *v12; // r14
  HKEY v13; // rdx
  HKEY v14; // rdx
  __int64 v15; // rdx
  unsigned int i; // edi
  _QWORD *v17; // rsi
  int MenuDefaultItem; // edi
  unsigned int j; // eax
  int v21; // ecx
  __int64 v22; // [rsp+20h] [rbp-E0h]
  __int64 v23; // [rsp+28h] [rbp-D8h]
  IUnknown *v24; // [rsp+50h] [rbp-B0h]
  int v25; // [rsp+60h] [rbp-A0h]
  struct _DSA *hdsa; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  int v29; // [rsp+80h] [rbp-80h]
  int v30; // [rsp+84h] [rbp-7Ch]
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  _QWORD Src[5]; // [rsp+A0h] [rbp-60h] BYREF
  int v34; // [rsp+C8h] [rbp-38h]
  __int128 v35; // [rsp+CCh] [rbp-34h]
  __int128 v36; // [rsp+DCh] [rbp-24h]
  _BYTE v37[28]; // [rsp+ECh] [rbp-14h] BYREF

  v4 = -2147024882;
  v25 = 0;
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
    v11 = (struct _DCA *)HeapAlloc(v10, 8u, 0x20uLL);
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
      v13 = (HKEY)*((_QWORD *)a2 + 5);
      if ( v13 && v13 != *((HKEY *)a2 + 4) )
      {
        _AddItemsFromKey((__int64)v9, v13, L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v12);
      }
      v14 = (HKEY)*((_QWORD *)a2 + 4);
      if ( v14 )
      {
        _AddItemsFromKey((__int64)v9, v14, L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v12);
      }
      v15 = *((_QWORD *)a2 + 1);
      v24 = (IUnknown *)*((_QWORD *)this + 2);
      v23 = *((_QWORD *)this + 5);
      v29 = 0;
      v32 = 0LL;
      v28 = (__int64)v5;
      v30 = 4096;
      v31 = 0x7FFFLL;
      HDXA_QueryContextMenu(v6, v15, 1u, (__int64)a2 + 32, 0LL, v23, &v28, 0, v9, 0LL, v24, (__int64)v12);
    }
    for ( i = 0; i < 8; ++i )
    {
      if ( GetMenuState(v5, dword_18063EC70[2 * i], 0) != -1 )
      {
        v21 = dword_18063EC70[2 * i + 1];
        if ( (v21 & **((_DWORD **)a2 + 3)) != 0 )
        {
          if ( v21 == *(_DWORD *)a2 )
          {
            SetMenuDefaultItem(v5, dword_18063EC70[2 * i], 0);
          }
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
      v17 = (_QWORD *)((char *)this + 32);
      MenuDefaultItem = GetMenuDefaultItem(v5, 0, 0);
      if ( *((_QWORD *)this + 4) )
      {
        SetForegroundWindow(*((HWND *)this + 4));
      }
    }
    else
    {
      v17 = (_QWORD *)((char *)this + 32);
      LODWORD(v22) = 0;
      MenuDefaultItem = SHTrackPopupMenu(
                          (__int64)v5,
                          258LL,
                          *((unsigned int *)a2 + 4),
                          *((unsigned int *)a2 + 5),
                          v22,
                          *((_QWORD *)this + 4),
                          0LL);
    }
    if ( MenuDefaultItem )
    {
      if ( (unsigned int)(MenuDefaultItem - 4096) <= 0x6FFF )
      {
        Src[1] = *v17;
        Src[3] = 0LL;
        Src[4] = 0LL;
        memset(v37, 0, sizeof(v37));
        Src[2] = (unsigned __int16)(MenuDefaultItem - 4096);
        Src[0] = 104LL;
        v34 = 1;
        v35 = 0LL;
        v36 = 0LL;
        SetICIKeyModifiers((unsigned int *)Src + 1);
        HDXA_LetHandlerProcessCommandEx(hdsa, Src, 0LL, 0LL);
        v4 = 0;
      }
      else if ( MenuDefaultItem != -1 )
      {
        for ( j = 0; j < 8; ++j )
        {
          if ( MenuDefaultItem == dword_18063EC70[2 * j] )
          {
            v25 = dword_18063EC70[2 * j + 1];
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
  **((_DWORD **)a2 + 3) = v25;
  return v4;
}
