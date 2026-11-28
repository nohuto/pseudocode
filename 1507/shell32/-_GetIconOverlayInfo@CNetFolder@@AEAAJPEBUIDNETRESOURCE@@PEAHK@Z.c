/*
 * XREFs of ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180304EC8
 * Callers:
 *     ?GetOverlayIconIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x180303180 (-GetOverlayIconIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x1803031C0 (-GetOverlayIndex@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x1800C075C (_GetIconOverlayManagerImpl.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z @ 0x180305558 (-_GetPathForItem@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAGK@Z.c)
 */

__int64 __fastcall CNetFolder::_GetIconOverlayInfo(
        CNetFolder *this,
        const struct IDNETRESOURCE *a2,
        int *a3,
        unsigned int a4)
{
  int PathForItem; // esi
  struct IUnknown *v7; // rcx
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-248h] BYREF

  PathForItem = -2147467259;
  if ( (*((_BYTE *)a2 + 2) & 0xF) == 3 )
  {
    PathForItem = CNetFolder::_GetPathForItem(this, a2, v11, a4);
    if ( PathForItem >= 0 )
    {
      LOBYTE(v7) = 1;
      PathForItem = GetIconOverlayManagerImpl(v7, &v10);
      if ( PathForItem >= 0 )
      {
        v8 = v10;
        PathForItem = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, _QWORD, int *, unsigned int))(*(_QWORD *)v10 + 24LL))(
                        v10,
                        v11,
                        0LL,
                        a3,
                        a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return (unsigned int)PathForItem;
}
