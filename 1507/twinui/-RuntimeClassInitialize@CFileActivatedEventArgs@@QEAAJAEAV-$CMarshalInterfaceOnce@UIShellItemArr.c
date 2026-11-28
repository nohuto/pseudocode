/*
 * XREFs of ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG@Z @ 0x18053AD74
 * Callers:
 *     ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Z @ 0x1801F9770 (--$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIShellItemArray@@.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x18053AE08 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z.c)
 */

__int64 __fastcall CFileActivatedEventArgs::RuntimeClassInitialize(
        CFileActivatedEventArgs *this,
        LPSTREAM **a2,
        unsigned __int16 *a3)
{
  int v6; // ebx
  const unsigned __int16 *v7; // r9
  struct IShellItemArray *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  v9 = 0LL;
  v6 = -2147467259;
  if ( *a2 )
  {
    v6 = CMarshaledInterface::_Unmarshal(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v9, 1);
    if ( v6 >= 0 )
      v6 = CFileActivatedEventArgs::RuntimeClassInitialize(this, v9, a3, v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v6;
}
