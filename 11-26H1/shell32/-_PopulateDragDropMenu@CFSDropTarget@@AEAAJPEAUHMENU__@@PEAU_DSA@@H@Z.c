/*
 * XREFs of ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180039380
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800DDFE0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1804866B8 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180039660 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x18003A170 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CFSDropTarget::_PopulateDragDropMenu(IUnknown **this, __int64 a2, struct _DSA *a3, int a4)
{
  CFSDropTarget *v4; // r13
  HRESULT v5; // r15d
  IUnknown *v6; // rcx
  unsigned int v7; // r12d
  HANDLE ProcessHeap; // rax
  struct _DSA *v9; // rax
  struct _DSA *v10; // r14
  struct _DSA *v11; // rbx
  HANDLE v12; // rax
  struct _DSA *v13; // rax
  struct _DSA *v14; // rsi
  unsigned int i; // eax
  int v16; // edi
  int v17; // r13d
  __int64 v18; // rdi
  PVOID ItemPtr; // rax
  __int64 j; // rbx
  HKEY v21; // rcx
  __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  int v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+8Ch] [rbp-74h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  unsigned int pitem; // [rsp+A0h] [rbp-60h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A8h] [rbp-58h] BYREF
  HKEY hKey[64]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = (CFSDropTarget *)this;
  v5 = -2147024882;
  if ( a2 )
  {
    v6 = this[5];
    ppidl = 0LL;
    v5 = SHGetIDListFromObject(v6, &ppidl);
    if ( v5 >= 0 )
    {
      memset_0(hKey, 0, sizeof(hKey));
      v7 = SHGetAssocKeysForIDList(ppidl, hKey, 64LL);
      ProcessHeap = GetProcessHeap();
      v9 = (struct _DSA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
      v10 = v9;
      if ( v9 )
      {
        *((_DWORD *)v9 + 5) = 16;
        *((_DWORD *)v9 + 6) = 4;
      }
      else
      {
        v10 = 0LL;
      }
      v11 = 0LL;
      v12 = GetProcessHeap();
      v13 = (struct _DSA *)HeapAlloc(v12, 8u, 0x20uLL);
      v14 = v13;
      if ( v13 )
      {
        *((_DWORD *)v13 + 5) = 16;
        *((_DWORD *)v13 + 6) = 4;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v10 )
      {
        v11 = DSA_Create(4, 5);
        if ( v11 )
        {
          if ( v14 )
          {
            v5 = 0;
            pitem = 0;
            if ( v7 )
            {
              for ( i = 0; i < v7; pitem = i )
              {
                v16 = *(_DWORD *)v10;
                _AddItemsFromKey(v10, hKey[i], L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v14);
                v17 = *(_DWORD *)v10 - v16;
                if ( v17 > 0 )
                {
                  do
                  {
                    DSA_InsertItem(v11, 0x7FFFFFFF, &pitem);
                    --v17;
                  }
                  while ( v17 );
                }
                i = pitem + 1;
              }
              v4 = (CFSDropTarget *)this;
            }
            v18 = *((_QWORD *)v4 + 1);
            v27 = a2;
            v28 = 0;
            v29 = 4096;
            v30 = 0x7FFFLL;
            v31 = 0LL;
            ItemPtr = DSA_GetItemPtr(v11, 0);
            HDXA_QueryContextMenu(
              a3,
              0LL,
              (__int64)ppidl,
              (__int64)&v27,
              a4 != 0,
              (__int64)v10,
              (__int64)ItemPtr,
              v18,
              (__int64)v14);
          }
        }
      }
      DSA_Destroy(v10);
      if ( v11 )
        DSA_Destroy(v11);
      DSA_Destroy(v14);
      for ( j = 0LL; (unsigned int)j < v7; j = (unsigned int)(j + 1) )
      {
        v21 = hKey[j];
        if ( v21 )
        {
          RegCloseKey(v21);
          hKey[j] = 0LL;
        }
      }
      ILFree(ppidl);
    }
  }
  return (unsigned int)v5;
}
