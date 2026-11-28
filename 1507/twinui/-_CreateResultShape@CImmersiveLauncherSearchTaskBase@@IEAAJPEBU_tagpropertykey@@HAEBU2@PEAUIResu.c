/*
 * XREFs of ?_CreateResultShape@CImmersiveLauncherSearchTaskBase@@IEAAJPEBU_tagpropertykey@@HAEBU2@PEAUIResultShape@@AEBU_GUID@@PEAPEAX@Z @ 0x18027FCFC
 * Callers:
 *     ?_SetResultShape@CImmersiveLauncherSearchTaskBase@@IEAAJXZ @ 0x180280548 (-_SetResultShape@CImmersiveLauncherSearchTaskBase@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherSearchTaskBase::_CreateResultShape(
        CImmersiveLauncherSearchTaskBase *this,
        const struct _tagpropertykey *a2,
        __int64 a3,
        const struct _tagpropertykey *a4,
        struct IResultShape *a5,
        const struct _GUID *a6,
        void **ppv)
{
  void **v7; // rsi
  HRESULT ShouldContinue; // edi
  unsigned int v10; // r10d
  __int64 v11; // r11
  void **v12; // rsi

  v7 = ppv;
  *ppv = 0LL;
  ShouldContinue = CRunnableTask::ShouldContinue(this);
  if ( ShouldContinue >= 0 )
  {
    a6 = 0LL;
    ShouldContinue = PSCreatePropertyKeyStore(v11, v10, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &a6);
    if ( ShouldContinue >= 0 )
    {
      ppv = 0LL;
      ShouldContinue = CoCreateInstance(
                         &CLSID_ResultShape,
                         0LL,
                         1u,
                         &GUID_42c9f529_ac7b_45d3_a320_c2f23f250b94,
                         (LPVOID *)&ppv);
      if ( ShouldContinue >= 0 )
      {
        ShouldContinue = (*((__int64 (__fastcall **)(void **, const struct _GUID *, _QWORD, _QWORD, const struct _tagpropertykey *, struct IResultShape *, _QWORD))*ppv
                          + 3))(
                           ppv,
                           a6,
                           0LL,
                           0LL,
                           a4,
                           a5,
                           0LL);
        if ( ShouldContinue >= 0 )
          ShouldContinue = (*(__int64 (__fastcall **)(void **, GUID *, void **))*ppv)(
                             ppv,
                             &GUID_6bc63938_8254_4965_9680_565933185060,
                             v7);
      }
      v12 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*((void (__fastcall **)(void **))*v12 + 2))(v12);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  }
  return (unsigned int)ShouldContinue;
}
