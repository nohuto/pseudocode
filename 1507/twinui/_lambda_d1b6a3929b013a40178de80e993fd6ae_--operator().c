/*
 * XREFs of _lambda_d1b6a3929b013a40178de80e993fd6ae_::operator() @ 0x180401B18
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d1b6a3929b013a40178de80e993fd6ae_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18040BA40 (-Run@-$CTaskWrapper@V_lambda_d1b6a3929b013a40178de80e993fd6ae_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperation@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18022D700 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperation@PEAU-$IVectorView@PEAVStorageFile@St.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIPickerFileType@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIPickerFileType@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803F86C0 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIPickerFileType@Pickers@Storage@Windows@@VNil@Details.c)
 *     ??$Make@VCPickerFileType@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerFileType@@@12@XZ @ 0x1803FAC7C (--$Make@VCPickerFileType@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPickerFileType@@@12@XZ.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall lambda_d1b6a3929b013a40178de80e993fd6ae_::operator()(__int64 a1)
{
  volatile int *v2; // rdx
  int *v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  CEdgeUiInput *v8; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::Details::Make<CPickerFileType>((__int64)&v7);
  v2 = v7 == 0 ? (volatile int *)0x8007000ELL : 0LL;
  **(_DWORD **)(a1 + 16) = (_DWORD)v2;
  if ( **(int **)(a1 + 16) >= 0 )
    **(_DWORD **)(a1 + 16) = (***(__int64 (__fastcall ****)(_QWORD, __int64))a1)(*(_QWORD *)a1, v7);
  v3 = *(int **)(a1 + 16);
  if ( *v3 >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8, v2);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IPickerFileType,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
                               v7 + 16,
                               &GUID_00000000_0000_0000_c000_000000000046,
                               &v8);
    if ( **(int **)(a1 + 16) >= 0 )
      **(_DWORD **)(a1 + 16) = CMarshaledInterface::Marshal(
                                 *(__int64 **)(a1 + 8),
                                 (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                                 (__int64)v8,
                                 1);
    LODWORD(v3) = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8, v4);
  }
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    LODWORD(v3) = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
                    (volatile signed __int64 *)(v5 + 16),
                    v2);
  }
  return (int)v3;
}
