/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCFilePicker@@@Details@23@UIWeakReferenceSource@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802B6B70
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B9240 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicke.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180052180 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CFilePicker>,IWeakReferenceSource,Windows::Storage::Pickers::ICachedFileUpdateManager>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  __int64 result; // rax
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  const GUID *v9; // r9
  __int64 v10; // r10
  _QWORD *v11; // r8
  __int64 v12; // r10
  const GUID *v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // r10

  if ( InlineIsEqualGUID(a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90)
    || InlineIsEqualGUID(v2, &GUID_4dc10e42_52e7_46da_8ae8_92a4e8afe20c) )
  {
    goto LABEL_2;
  }
  if ( InlineIsEqualGUID(v6, &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00) )
  {
    *v8 = v10;
LABEL_7:
    result = 0LL;
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v7, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1) )
  {
    *v11 = v12 + 8;
    goto LABEL_7;
  }
  result = 2147500034LL;
LABEL_11:
  if ( (_DWORD)result != -2147467262 )
    return result;
  if ( InlineIsEqualGUID(v9, &GUID_00000038_0000_0000_c000_000000000046) )
  {
LABEL_2:
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v13, &GUID_c7dd6874_0ec8_4b18_8e97_8205de94caec) )
  {
    *v14 = v15 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
