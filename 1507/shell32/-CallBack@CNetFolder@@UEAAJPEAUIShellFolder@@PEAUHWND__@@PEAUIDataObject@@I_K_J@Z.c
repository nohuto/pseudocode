/*
 * XREFs of ?CallBack@CNetFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180301C90
 * Callers:
 *     <none>
 * Callees:
 *     CDefFolderMenu_MergeMenu @ 0x1800ACCF0 (CDefFolderMenu_MergeMenu.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     HandleStandardDFM @ 0x1804ED2A0 (HandleStandardDFM.c)
 *     Stub_GetPosition @ 0x1804EF96C (Stub_GetPosition.c)
 *     SHPropertiesForUnk @ 0x1804F1688 (SHPropertiesForUnk.c)
 */

__int64 __fastcall CNetFolder::CallBack(
        CNetFolder *this,
        IUnknown *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        unsigned __int16 *a7)
{
  unsigned int v8; // ebx
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0;
  if ( a5 == 2 )
  {
    if ( a6 )
      return 1;
    Stub_GetPosition(a4, a3, &v12);
    return (unsigned int)SHPropertiesForUnk(a3, a2, a7);
  }
  if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 )
    return (unsigned int)HandleStandardDFM(this, a5, a6, a7, &off_180695748);
  if ( a5 <= 0xE )
    return (unsigned int)-2147467263;
  if ( a5 <= 0x10 )
    return (unsigned int)HandleStandardDFM(this, a5, a6, a7, &off_180695748);
  if ( a5 != 17 )
    return (unsigned int)-2147467263;
  if ( *((_DWORD *)this + 24) == 3 && (a6 & 0x10002) == 0 )
    CDefFolderMenu_MergeMenu(g_hinst, 220, 0, (__int64)a7);
  return v8;
}
