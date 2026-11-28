/*
 * XREFs of ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800B4A74
 * Callers:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800385CC (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800B4B8C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800B4D90 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x1800309A4 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180030A28 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x180030A50 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x180030AB4 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180030BA4 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z @ 0x1800B6644 (-GetChars@Base32Encoding@Common@@SAJPEBEKKPEAGPEAK@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::HashThePublisher(
        ReservedForLocalUse *this,
        unsigned __int8 *a2,
        const unsigned __int16 *a3,
        _DWORD *a4,
        unsigned __int16 *a5)
{
  int v5; // r15d
  unsigned int v6; // edi
  int v8; // ebp
  int started; // eax
  unsigned int v11; // edx
  unsigned int v13; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+38h] [rbp-20h] BYREF
  int v15; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 *v16; // [rsp+48h] [rbp-10h]

  v5 = (int)this;
  v6 = 0;
  P = 0LL;
  v8 = (int)a3;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  if ( started < 0
    || (started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P), started < 0)
    || (v15 = 2 * v5,
        v16 = a2,
        started = Common::CryptoProvider::DigestData(
                    (Common::CryptoProvider *)P,
                    (const struct Common::COMMON_BYTES *)&v15),
        started < 0)
    || (started = Common::CryptoProvider::GetDigest((Common::CryptoProvider *)P, (struct Common::COMMON_BYTES *)&v15),
        started < 0)
    || (started = Common::Base32Encoding::GetChars(v16, v11, v8 - *a4, &a5[*a4], &v13), started < 0) )
  {
    v6 = started;
  }
  else
  {
    *a4 += v13;
  }
  Common::AutoPtrDeallocate<Common::CryptoProvider>((Common::CryptoProvider *)P);
  return v6;
}
