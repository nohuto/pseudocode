/*
 * XREFs of ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18037A110
 * Callers:
 *     <none>
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800ACCF0 (CDefFolderMenu_MergeMenu.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800BD900 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18010BF6C (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x18010C304 (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     CPL_Open @ 0x18021FF30 (CPL_Open.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804EBFC0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804ECA44 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     HandleStandardDFM @ 0x1804ED2A0 (HandleStandardDFM.c)
 *     DataObj_GetHIDA @ 0x1804ED8B4 (DataObj_GetHIDA.c)
 *     IDA_GetIDListPtr @ 0x1804EDDFC (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CControlPanelFolder::CallBack(
        CControlPanelFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int ExecName; // ebx
  _DWORD *HIDA; // rax
  __int64 v11; // rcx
  _DWORD *v12; // r14
  int i; // edi
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  const struct _IDCONTROL *v15; // rax
  int v16; // esi
  HMENU v17; // rcx
  int v18; // edx
  MENUITEMINFOW mii; // [rsp+30h] [rbp-4C8h] BYREF
  STGMEDIUM v21; // [rsp+80h] [rbp-478h] BYREF
  unsigned __int16 v22[528]; // [rsp+A0h] [rbp-458h] BYREF

  ExecName = 0;
  if ( a5 == 1 )
  {
    v16 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 360, 0, a7);
    if ( (a6 & 0x100) != 0 || (unsigned int)IsOS_OS_ANYSERVER() )
    {
      if ( *((_QWORD *)this + 9) || (int)LoadShield((HBITMAP *)this + 9) >= 0 )
      {
        memset_0(&mii, 0, sizeof(mii));
        v17 = *(HMENU *)a7;
        mii.hbmpItem = (HBITMAP)*((_QWORD *)this + 9);
        mii.cbSize = 80;
        mii.fMask = 128;
        if ( SetMenuItemInfoW(v17, v16 + 32, 0, &mii) )
          SHEnableMenuCheckMarkOrBmp(*(HMENU *)a7, v18);
      }
    }
    else
    {
      DeleteMenu(*(HMENU *)a7, v16 + 32, 0);
    }
    if ( (a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v16 + 25, 0);
    return 1;
  }
  else if ( a5 == 2 )
  {
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v21, a3);
    v12 = HIDA;
    if ( HIDA )
    {
      for ( i = *HIDA - 1; i >= 0; --i )
      {
        IDListPtr = (const struct _ITEMIDLIST_RELATIVE *)IDA_GetIDListPtr(v12, (unsigned int)i);
        v15 = CControlPanelFolder::_IsValid(IDListPtr);
        if ( v15 )
        {
          if ( a6 == 25 || a6 == 32 )
          {
            ExecName = CControlPanelFolder::GetExecName(v15, 0, v22, 0x20Bu);
            if ( ExecName >= 0 )
            {
              CPL_Open((unsigned __int64)v22, a3, a6 == 32);
              ExecName = 0;
            }
          }
          else
          {
            ExecName = 1;
          }
        }
        else
        {
          ExecName = -2147467259;
        }
      }
      ReleaseStgMediumHGLOBAL(v11, &v21);
    }
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
  {
    return (unsigned int)HandleStandardDFM(this, a5, a6, a7, &off_1806993A0);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)ExecName;
}
