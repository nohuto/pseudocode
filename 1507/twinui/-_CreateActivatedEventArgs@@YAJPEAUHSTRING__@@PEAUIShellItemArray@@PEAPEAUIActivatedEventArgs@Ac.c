/*
 * XREFs of ?_CreateActivatedEventArgs@@YAJPEAUHSTRING__@@PEAUIShellItemArray@@PEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@@Z @ 0x1801FC9F4
 * Callers:
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801FC2B8 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCFileActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_fc97bb907d8fabaa33b7669b11da2146_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_fc97bb907d8fabaa33b7669b11da2146_@@@Z @ 0x1801F9B38 (--$_MakeAndInitializeOnSTAThread@VCFileActivatedEventArgs@@UIActivatedEventArgs@Activation@Appli.c)
 */

__int64 __fastcall _CreateActivatedEventArgs(
        HSTRING string,
        struct IShellItemArray *a2,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs **a3)
{
  volatile int *v5; // rdx
  APTTYPE v6; // ecx
  int v7; // ebx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  LPSTREAM *v10; // [rsp+50h] [rbp+18h] BYREF
  PCWSTR StringRawBuffer; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  v7 = CMarshaledInterface::Marshal(
         (__int64 *)&v10,
         (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         (__int64)a2,
         1);
  if ( v7 >= 0 )
  {
    if ( string )
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    else
      StringRawBuffer = 0LL;
    v9[0] = &v10;
    v9[1] = &StringRawBuffer;
    v7 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CFileActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_fc97bb907d8fabaa33b7669b11da2146_>(
           v6,
           (int)v5,
           (void **)a3,
           (__int64)v9);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v10, v5);
  return (unsigned int)v7;
}
