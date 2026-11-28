/*
 * XREFs of ?_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180306080
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800ACCF0 (CDefFolderMenu_MergeMenu.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHStartNetConnectionDialogW @ 0x18024E550 (SHStartNetConnectionDialogW.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180304668 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     HandleStandardDFM @ 0x1804ED2A0 (HandleStandardDFM.c)
 *     IDA_GetIDListPtr @ 0x1804EDDFC (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CNetFolder::_ItemDFMCallBack(
        struct IShellFolder *a1,
        HWND a2,
        struct IDataObject *a3,
        unsigned int a4,
        unsigned __int64 a5,
        __int64 a6)
{
  unsigned int v6; // ebx
  __int64 v9; // rcx
  unsigned int *v10; // rsi
  unsigned int i; // edi
  __int64 IDListPtr; // rax
  unsigned __int16 *v13; // rax
  int v14; // ebp
  __int64 v15; // rax
  unsigned int *v17; // [rsp+30h] [rbp-258h] BYREF
  STGMEDIUM v18; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v19[264]; // [rsp+50h] [rbp-238h] BYREF

  v6 = 0;
  if ( a4 != 1 )
  {
    if ( a4 == 5 || a4 == 9 || a4 == 11 )
      return (unsigned int)HandleStandardDFM(&off_180695778, a4, a5, a6, &off_180695778);
    if ( a4 != 12 )
    {
      if ( a4 != 13 && (a4 <= 0xE || a4 > 0x10) )
        return (unsigned int)-2147467263;
      return (unsigned int)HandleStandardDFM(&off_180695778, a4, a5, a6, &off_180695778);
    }
    if ( a5 != 14 )
      return 1;
    if ( (int)SHGetItemArrayFromDataObj((__int64)a3, (__int64)&v18, (__int64)&v17) < 0 )
      return v6;
    v10 = v17;
    for ( i = 0; i < *v10; ++i )
    {
      IDListPtr = IDA_GetIDListPtr(v10, i);
      if ( *(char *)(IDListPtr + 2) < 0 )
      {
        v13 = CNetFolder::_CopyResName((const struct IDNETRESOURCE *)IDListPtr, v19);
        SHStartNetConnectionDialogW(a2, v13, 1u);
      }
    }
LABEL_25:
    ReleaseStgMediumHGLOBAL(v9, &v18);
    return v6;
  }
  if ( a3 )
  {
    v14 = *(_DWORD *)(a6 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 232, 0, a6);
    if ( (int)SHGetItemArrayFromDataObj((__int64)a3, (__int64)&v18, (__int64)&v17) >= 0 )
    {
      v15 = IDA_GetIDListPtr(v17, 0LL);
      if ( v15 && *(char *)(v15 + 2) < 0 && !SHRestricted(REST_NONETCONNECTDISCONNECT) )
        EnableMenuItem(*(HMENU *)a6, v14 + 14, 8u);
      goto LABEL_25;
    }
  }
  return v6;
}
