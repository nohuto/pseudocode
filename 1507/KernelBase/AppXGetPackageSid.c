/*
 * XREFs of AppXGetPackageSid @ 0x1800314D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180031A18 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x180031A70 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180031E1C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800324A4 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall AppXGetPackageSid(unsigned __int16 *a1, void **a2)
{
  unsigned int v2; // edi
  __int64 result; // rax
  void *v5; // rbx
  int PackageInformationForCreateProcess; // eax
  void *v7; // [rsp+40h] [rbp-40h] BYREF
  PVOID v8; // [rsp+48h] [rbp-38h] BYREF
  PVOID v9; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v10[16]; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+68h] [rbp-18h] BYREF
  PVOID P; // [rsp+70h] [rbp-10h]
  unsigned int v13; // [rsp+A8h] [rbp+28h] BYREF
  int v14; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+B8h] [rbp+38h] BYREF

  v2 = 0;
  if ( !a2 || !a1 )
    return 2147942487LL;
  result = Common::String::InitializeCommonString(a1, (struct Common::COMMON_STRING *)v10);
  if ( (int)result >= 0 )
  {
    v5 = 0LL;
    v8 = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    PackageInformationForCreateProcess = AppXMiniRepository::Open(0LL, 0, (struct AppXMiniRepository **)&v8);
    if ( PackageInformationForCreateProcess >= 0 )
    {
      PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                             (AppXMiniRepository *)v8,
                                             (const struct Common::COMMON_STRING *)v10,
                                             (struct Common::COMMON_STRING *)v11,
                                             &v7,
                                             &v15,
                                             &v14,
                                             (struct _SID_AND_ATTRIBUTES **)&v9,
                                             &v13);
      if ( PackageInformationForCreateProcess >= 0 )
      {
        Common::GlobalHeap::Free(P);
        *a2 = v7;
LABEL_7:
        Common::GlobalHeap::Free(v9);
        Common::AutoPtrDeallocate<AppXMiniRepository>(v8);
        Common::GlobalHeap::Free(v5);
        return v2;
      }
      v5 = v7;
    }
    v2 = PackageInformationForCreateProcess;
    goto LABEL_7;
  }
  return result;
}
