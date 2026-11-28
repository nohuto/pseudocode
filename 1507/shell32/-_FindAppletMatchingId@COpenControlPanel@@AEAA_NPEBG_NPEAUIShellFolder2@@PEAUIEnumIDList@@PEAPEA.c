/*
 * XREFs of ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802A3998
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1802A3B28 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetStringProperty @ 0x18010A6AC (GetStringProperty.c)
 *     DisplayNameOfAsString @ 0x18010A79C (DisplayNameOfAsString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

char __fastcall COpenControlPanel::_FindAppletMatchingId(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char a3,
        struct IShellFolder2 *a4,
        struct IEnumIDList *a5,
        struct _ITEMID_CHILD **a6)
{
  char v6; // di
  int StringProperty; // ebx
  int v11; // eax
  LPVOID i; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[526]; // [rsp+52h] [rbp-AEh] BYREF

  v6 = 0;
  for ( i = 0LL;
        !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *, _BYTE *))a5->lpVtbl->Next)(
           a5,
           1LL,
           &i,
           v15);
        CoTaskMemFree(i) )
  {
    String1 = 0;
    memset_0(v17, 0, 0x206uLL);
    if ( a3 )
    {
      StringProperty = GetStringProperty(
                         (CControlPanelCategoryFolder *)a4,
                         (const struct _ITEMID_CHILD *)i,
                         &PKEY_ApplicationName,
                         &String1,
                         0x104u);
    }
    else
    {
      if ( (int)DisplayNameOfAsString((IShellFolder *)a4, (const ITEMIDLIST *)i, 0x8001u, (LPWSTR *)&pv) < 0 )
        continue;
      v11 = 0;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
        v11 = 2;
      StringProperty = StringCchCopyW((char *)&String1, 260LL, (char *)pv + 2 * v11);
      CoTaskMemFree(pv);
    }
    if ( StringProperty >= 0 && CompareStringOrdinal(&String1, -1, a2, -1, 1) == 2 )
    {
      v6 = 1;
      *a6 = (struct _ITEMID_CHILD *)i;
      return v6;
    }
  }
  *a6 = 0LL;
  return v6;
}
