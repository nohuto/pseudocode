/*
 * XREFs of ?IsMachineCoreClient@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18003D6AC
 * Callers:
 *     ?GetProperty@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003B260 (-GetProperty@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x18003E6C4 (-ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 * Callees:
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$00@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x18003BD04 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$00@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x18003E2E8 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::IsMachineCoreClient(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2,
        __int64 a3)
{
  int Value; // edi
  BYTE *v6; // [rsp+20h] [rbp-18h]
  wchar_t *Str; // [rsp+40h] [rbp+8h] BYREF

  Str = 0LL;
  *a2 = 0;
  Value = CRegUtilT<unsigned short *,CRegType,0,1>::GetValue((__int64)this, (__int64)a2, a3, &Str, v6);
  if ( Value >= 0 && wcsstr(Str, L"Core") )
    *a2 = 1;
  if ( Str )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(Str);
  return (unsigned int)Value;
}
