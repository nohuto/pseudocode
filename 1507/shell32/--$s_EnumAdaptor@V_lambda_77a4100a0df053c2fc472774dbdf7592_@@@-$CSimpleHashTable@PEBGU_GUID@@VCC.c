/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_77a4100a0df053c2fc472774dbdf7592_@@@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_77a4100a0df053c2fc472774dbdf7592_@@AEBQEBGAEAU_GUID@@@Z @ 0x1800ABCC4
 * Callers:
 *     sub_18004C7E4 @ 0x18004C7E4 (sub_18004C7E4.c)
 *     ?RemoveAll@?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAXXZ @ 0x1800ABB9C (-RemoveAll@-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCo.c)
 *     ??1?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1800B6AF4 (--1-$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ.c)
 *     ??1CAppInstallRegistryPackageChangeListener@@UEAA@XZ @ 0x1800B7190 (--1CAppInstallRegistryPackageChangeListener@@UEAA@XZ.c)
 *     ?RemoveAll@?$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAXXZ @ 0x1805B69A8 (-RemoveAll@-$CStringHashTable@U_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_77a4100a0df053c2fc472774dbdf7592_>(
        __int64 a1,
        LPVOID *a2)
{
  CoTaskMemFree(*a2);
  return 1LL;
}
