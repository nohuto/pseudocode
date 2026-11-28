/*
 * XREFs of ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z @ 0x18003385C
 * Callers:
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x180033890 (-GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800B742C (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 */

LSTATUS __fastcall Common::RegistryKey::GetValue(
        HKEY *this,
        const unsigned __int16 *a2,
        BYTE *lpData,
        unsigned int *lpcbData,
        unsigned int *lpType)
{
  LSTATUS result; // eax

  result = RegQueryValueExW(*this, a2, 0LL, lpType, lpData, lpcbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
