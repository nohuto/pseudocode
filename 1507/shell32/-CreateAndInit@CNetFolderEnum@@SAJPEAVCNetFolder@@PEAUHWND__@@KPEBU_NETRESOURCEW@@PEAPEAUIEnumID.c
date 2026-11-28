/*
 * XREFs of ?CreateAndInit@CNetFolderEnum@@SAJPEAVCNetFolder@@PEAUHWND__@@KPEBU_NETRESOURCEW@@PEAPEAUIEnumIDList@@@Z @ 0x180301EE8
 * Callers:
 *     ?EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180302460 (-EnumObjects@CNetFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x18030650C (-_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CNetFolderEnum@@AEAA@PEAVCNetFolder@@K@Z @ 0x180301664 (--0CNetFolderEnum@@AEAA@PEAVCNetFolder@@K@Z.c)
 *     ?_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z @ 0x1803066E0 (-_OpenEnum@CNetFolderEnum@@AEAAJPEAUHWND__@@PEBU_NETRESOURCEW@@@Z.c)
 */

__int64 __fastcall CNetFolderEnum::CreateAndInit(
        struct CNetFolder *a1,
        HWND a2,
        int a3,
        const struct _NETRESOURCEW *a4,
        struct IEnumIDList **a5)
{
  int v9; // esi
  CNetFolderEnum *v10; // rax
  CNetFolderEnum *v11; // rdi

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CNetFolderEnum *)DirectUI::HAllocAndZero((DirectUI *)0x2048);
  if ( v10 )
    v11 = CNetFolderEnum::CNetFolderEnum(v10, a1, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = CNetFolderEnum::_OpenEnum(v11, a2, a4);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CNetFolderEnum *, GUID *, struct IEnumIDList **))v11)(
             v11,
             &GUID_000214f2_0000_0000_c000_000000000046,
             a5);
    (*(void (__fastcall **)(CNetFolderEnum *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
