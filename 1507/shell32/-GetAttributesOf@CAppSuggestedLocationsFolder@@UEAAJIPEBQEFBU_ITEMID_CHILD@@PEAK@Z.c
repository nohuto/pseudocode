/*
 * XREFs of ?GetAttributesOf@CAppSuggestedLocationsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802B1D20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1802B2BB8 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetAttributesOf(
        CAppSuggestedLocationsFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  int v4; // ebp
  unsigned int v8; // r15d
  bool v9; // zf
  __int64 v10; // r14
  void *v12; // [rsp+30h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-50h] BYREF

  v4 = 0;
  if ( a2 )
  {
    v8 = *a4 & 0x10000;
    v9 = (*a4 & 0x7FFEFFD8) == 0;
    *a4 &= 0x7FFEFFD8u;
    if ( !v9 )
    {
      v10 = 0LL;
      do
      {
        if ( (unsigned int)v10 >= a2 )
          break;
        v4 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
               this,
               a3[v10],
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v12,
               (struct _ITEMID_CHILD **)&pv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *, unsigned int *))(*(_QWORD *)v12 + 72LL))(
                 v12,
                 1LL,
                 &pv,
                 a4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
          CoTaskMemFree(pv);
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( v4 >= 0 );
    }
    if ( v8 )
      *a4 |= 0x10000u;
  }
  else
  {
    *a4 &= 0x20000127u;
  }
  return (unsigned int)v4;
}
