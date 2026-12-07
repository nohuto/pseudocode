/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCByValueOperationInterrupt@@@Details@23@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CByValueOperationInterrupt>,IConfirmationInterrupt>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // eax
  unsigned int v7; // r8d
  _DWORD *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r10
  BOOL IsEqualGUID; // eax
  _QWORD *v13; // r9
  __int64 v14; // r10
  _DWORD *v15; // r11
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 *v19; // r9
  _QWORD *v20; // r9
  __int64 v21; // r10

  if ( InlineIsEqualGUID(a2, &GUID_0000010c_0000_0000_c000_000000000046, a3, a3) )
  {
    *v4 = v5;
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &GUID_00000109_0000_0000_c000_000000000046) )
  {
    *v10 = v11 + 8;
    return 0;
  }
  IsEqualGUID = InlineIsEqualGUID(v9, &GUID_8f45ef43_0585_4881_a90d_f55d35ce7797);
  v16 = -2147467262;
  if ( IsEqualGUID )
  {
    *v13 = v14 + 16;
LABEL_10:
    v6 = 0;
    goto LABEL_14;
  }
  v17 = v14 & -(__int64)(v14 != -24);
  v18 = (v17 + 40) & -(__int64)(v17 != 0);
  if ( InlineIsEqualGUID(v15, &GUID_00000003_0000_0000_c000_000000000046, 2147500034LL) )
  {
    *v19 = v18;
    goto LABEL_10;
  }
  v6 = v16;
LABEL_14:
  if ( v6 != v16 )
  {
    return v6;
  }
  if ( InlineIsEqualGUID(v15, &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4) )
  {
    v7 = 0;
    *v20 = v21 + 104;
  }
  return v7;
}
