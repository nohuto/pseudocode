/*
 * XREFs of SHCreateOplockProvider @ 0x1805103F8
 * Callers:
 *     ?_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803FCFF8 (-_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@K.c)
 *     ?s_GetThumbnailExtractor@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804074F0 (-s_GetThumbnailExtractor@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IP.c)
 *     ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18047A8E8 (-_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagprop.c)
 *     ?_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z @ 0x180485F70 (-_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x1801E81F4 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0COplockProvider@@QEAA@XZ @ 0x18050F8B0 (--0COplockProvider@@QEAA@XZ.c)
 */

__int64 __fastcall SHCreateOplockProvider(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  void *v4; // rax
  COplockProvider *v5; // rax
  unsigned int v6; // esi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = 0LL;
  v8 = 0LL;
  v4 = operator new((DirectUI *)0x2F0, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v5 = COplockProvider::COplockProvider((COplockProvider *)v4);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v8, (__int64)v5);
    v9 = 0LL;
    v3 = v8;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v9);
  if ( v3 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v3)(v3, &GUID_265cfcaa_9b0c_44ca_996f_4a6f6620c72d, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
