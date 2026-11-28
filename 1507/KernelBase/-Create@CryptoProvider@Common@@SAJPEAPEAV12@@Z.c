/*
 * XREFs of ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x1800309A4
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800042DC (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x1800307D4 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800B2CFC (-HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800B2EF0 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800B4A74 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 * Callees:
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180030D0C (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 __fastcall Common::CryptoProvider::Create(struct Common::CryptoProvider **a1)
{
  __int64 result; // rax
  _DWORD *v3; // rax
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  result = Common::BcryptLibrary::Load();
  if ( (int)result >= 0 )
  {
    v4 = 0LL;
    Common::GlobalHeap::Alloc(0x350uLL, &v4);
    v3 = v4;
    if ( v4 )
    {
      *((_QWORD *)v4 + 3) = 0LL;
      v3[4] = 0;
      v3[8] = 0;
      *((_QWORD *)v3 + 6) = 0LL;
      v3[10] = 0;
      v3[14] = 0;
      *(_QWORD *)v3 = 0LL;
      *((_QWORD *)v3 + 1) = 0LL;
      *((_QWORD *)v3 + 105) = 0LL;
      v3[208] = 0;
    }
    if ( v3 )
    {
      *a1 = (struct Common::CryptoProvider *)v3;
      return 0LL;
    }
    else
    {
      return 2147942414LL;
    }
  }
  return result;
}
