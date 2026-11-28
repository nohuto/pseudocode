/*
 * XREFs of ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1805096D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCompareRelIDs @ 0x1804EDE20 (ILCompareRelIDs.c)
 *     CompareIDsImpl @ 0x1804F0A24 (CompareIDsImpl.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18050A618 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUI.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        ITEMIDLIST *a4)
{
  __int64 v4; // r13
  CDelegateFolderBaseNoUI *v7; // rcx
  int PropertyStorageFromIDList; // r14d
  unsigned __int16 v9; // si
  CDelegateFolderBaseNoUI *v10; // rcx
  int v11; // r15d
  unsigned int v12; // r12d
  unsigned int v14; // [rsp+20h] [rbp-60h] BYREF
  void *v15; // [rsp+28h] [rbp-58h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-50h] BYREF
  void *v17; // [rsp+38h] [rbp-48h] BYREF
  int v18; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+60h] [rbp-20h] BYREF

  v4 = a2;
  PropertyStorageFromIDList = CompareIDsImpl(this & -(__int64)(this != 8), a2, a3, a4);
  HIBYTE(v9) = 0;
  if ( PropertyStorageFromIDList == -2147467263 )
  {
    PropertyStorageFromIDList = 0;
    v4 |= 0x80000000uLL;
  }
  if ( !PropertyStorageFromIDList && (v4 & 0x80000000) != 0 )
  {
    PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                  v7,
                                  a3,
                                  &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  &v15);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                    v10,
                                    (const struct _ITEMIDLIST_RELATIVE *)a4,
                                    &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                    &v17);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v15 + 40LL))(
                                      v15,
                                      &v14);
        if ( PropertyStorageFromIDList >= 0 )
        {
          v11 = 0;
          PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v17 + 40LL))(v17, &v18);
          if ( PropertyStorageFromIDList >= 0 )
            v11 = v18 - v14;
          v12 = 0;
          if ( v14 )
          {
            while ( PropertyStorageFromIDList >= 0 )
            {
              if ( !v11 )
              {
                PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, _QWORD, BSTR *))(*(_QWORD *)v15 + 48LL))(
                                              v15,
                                              v12,
                                              &bstrString);
                if ( PropertyStorageFromIDList >= 0 )
                {
                  memset(&propvar1, 0, sizeof(propvar1));
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, BSTR, PROPVARIANT *))(*(_QWORD *)v15 + 24LL))(
                                                v15,
                                                bstrString,
                                                &propvar1);
                  if ( PropertyStorageFromIDList >= 0 )
                  {
                    memset(&propvar2, 0, sizeof(propvar2));
                    PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, BSTR, PROPVARIANT *))(*(_QWORD *)v17 + 24LL))(
                                                  v17,
                                                  bstrString,
                                                  &propvar2);
                    if ( PropertyStorageFromIDList >= 0 )
                    {
                      v11 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
                      PropVariantClear(&propvar2);
                    }
                    PropVariantClear(&propvar1);
                  }
                  SysFreeString(bstrString);
                }
                if ( ++v12 < v14 )
                  continue;
              }
              goto LABEL_20;
            }
          }
          else
          {
LABEL_20:
            if ( PropertyStorageFromIDList >= 0 )
            {
              if ( v11 )
              {
                if ( v11 >= 0 )
                  LOBYTE(v9) = v11 > 0;
                else
                  v9 = -1;
                PropertyStorageFromIDList = v9;
              }
              else
              {
                PropertyStorageFromIDList = ILCompareRelIDs(
                                              this & -(__int64)(this != 8),
                                              (const ITEMIDLIST *)a3,
                                              &a4->mkid.cb,
                                              v4);
              }
            }
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  return (unsigned int)PropertyStorageFromIDList;
}
