/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCByValueOperationInterrupt@@@Details@23@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180381DC0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180383FF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueO.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CByValueOperationInterrupt>,IConfirmationInterrupt>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  unsigned int v5; // eax
  unsigned int v6; // r8d
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r10
  int IsEqualGUID; // eax
  _QWORD *v12; // r9
  __int64 v13; // r10
  const GUID *v14; // r11
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 *v18; // r9
  _QWORD *v19; // r9
  __int64 v20; // r10

  if ( InlineIsEqualGUID(a2, &GUID_0000010c_0000_0000_c000_000000000046) )
  {
    *v3 = v4;
    return 0;
  }
  if ( InlineIsEqualGUID(v2, &GUID_00000109_0000_0000_c000_000000000046) )
  {
    *v9 = v10 + 8;
    return 0;
  }
  IsEqualGUID = InlineIsEqualGUID(v8, &GUID_8f45ef43_0585_4881_a90d_f55d35ce7797);
  v15 = -2147467262;
  if ( IsEqualGUID )
  {
    *v12 = v13 + 16;
LABEL_10:
    v5 = 0;
    goto LABEL_14;
  }
  v16 = v13 & -(__int64)(v13 != -24);
  v17 = (v16 + 40) & -(__int64)(v16 != 0);
  if ( InlineIsEqualGUID(v14, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *v18 = v17;
    goto LABEL_10;
  }
  v5 = v15;
LABEL_14:
  if ( v5 != v15 )
    return v5;
  if ( InlineIsEqualGUID(v14, &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4) )
  {
    v6 = 0;
    *v19 = v20 + 104;
  }
  return v6;
}
