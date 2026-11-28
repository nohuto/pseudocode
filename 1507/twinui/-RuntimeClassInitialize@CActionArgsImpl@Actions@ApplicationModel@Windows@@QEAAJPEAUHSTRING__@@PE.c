/*
 * XREFs of ?RuntimeClassInitialize@CActionArgsImpl@Actions@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Z @ 0x1801D7184
 * Callers:
 *     ??$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@34@PEAUIActionActivationInfo@234@@Details@WRL@Microsoft@@YAJPEAPEAVCActionArgs@Actions@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAPEAUIActivatedEventArgs@Activation@56@$$QEAPEAUIActionActivationInfo@456@@Z @ 0x1801D011C (--$MakeAndInitialize@VCActionArgs@Actions@ApplicationModel@Windows@@V1234@AEAPEAUHSTRING__@@AEAP.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004DDF0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CActionArgsImpl::RuntimeClassInitialize(
        HSTRING *this,
        HSTRING a2,
        IUnknown *a3,
        IUnknown *a4)
{
  HRESULT AgileReference; // edi
  HSTRING v8; // rdi
  IAgileReference *v9; // r14
  HSTRING v10; // rdi
  IAgileReference *v11; // r14
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+30h] BYREF
  HSTRING v14; // [rsp+58h] [rbp+38h] BYREF

  v14 = a2;
  AgileReference = Microsoft::WRL::Wrappers::HString::Set(this + 4, &v14);
  if ( AgileReference >= 0 )
  {
    v8 = this[7];
    if ( v8 )
    {
      this[7] = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v8 + 16LL))(v8);
    }
    AgileReference = 0;
    if ( a3 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                         a3,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v9 = ppAgileReference;
      }
      else
      {
        v9 = (IAgileReference *)this[7];
        this[7] = (HSTRING)ppAgileReference;
      }
      if ( v9 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
      }
    }
    if ( AgileReference >= 0 )
    {
      v10 = this[8];
      if ( v10 )
      {
        this[8] = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v10 + 16LL))(v10);
      }
      AgileReference = 0;
      if ( a4 )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd,
                           a4,
                           &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v11 = ppAgileReference;
        }
        else
        {
          v11 = (IAgileReference *)this[8];
          this[8] = (HSTRING)ppAgileReference;
        }
        if ( v11 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
        }
      }
    }
  }
  return (unsigned int)AgileReference;
}
