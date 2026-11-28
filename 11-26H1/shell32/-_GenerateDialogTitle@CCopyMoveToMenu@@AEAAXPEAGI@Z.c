/*
 * XREFs of ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804E45E0
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E3920 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A31E4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x180131EF0 (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CCopyMoveToMenu::_GenerateDialogTitle(CCopyMoveToMenu *this, unsigned __int16 *a2)
{
  struct IDataObject *v4; // rcx
  int HIDACount; // eax
  struct IDataObject *v6; // rcx
  va_list Arguments; // [rsp+40h] [rbp-C0h] BYREF
  va_list v8; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[200]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v10[264]; // [rsp+1E0h] [rbp+E0h] BYREF

  *a2 = 0;
  v4 = (struct IDataObject *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    HIDACount = DataObj_GetHIDACount(v4);
    if ( HIDACount <= 1 )
    {
      if ( HIDACount == 1 )
      {
        v6 = (struct IDataObject *)*((_QWORD *)this + 7);
        Arguments = 0LL;
        if ( (int)DataObj_GetIDList(v6, DOGIF_DEFAULT, (LPITEMIDLIST *)&Arguments) >= 0 )
        {
          if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)Arguments, 1u, v10, 0x104u, 0LL) >= 0 )
          {
            v8 = (va_list)v10;
            if ( LoadStringW(g_hinst, (*((_DWORD *)this + 11) != 0) + 30375, Buffer, 200) )
              FormatMessageW(0x2400u, Buffer, 0, 0, a2, 0x1CCu, &v8);
          }
          ILFree((LPITEMIDLIST)Arguments);
        }
      }
      else
      {
        LoadStringW(g_hinst, (*((_DWORD *)this + 11) != 0) + 30306, a2, 460);
      }
    }
    else
    {
      Arguments = (va_list)HIDACount;
      if ( LoadStringW(g_hinst, (*((_DWORD *)this + 11) != 0) + 30377, Buffer, 200) > 0 )
        FormatMessageW(0x2400u, Buffer, 0, 0, a2, 0x1CCu, &Arguments);
    }
  }
}
