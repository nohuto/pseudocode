/*
 * XREFs of _lambda_9e0236efba1bc8769df24df7c49b0797_::operator() @ 0x180401848
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_9e0236efba1bc8769df24df7c49b0797_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18040BA00 (-Run@-$CTaskWrapper@V_lambda_9e0236efba1bc8769df24df7c49b0797_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileOpenPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPickerWithOperationId@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileOpenPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileOpenPickerWithOperationId@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803F8B68 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFileOpenPicker@Picker.c)
 *     ??$Make@VCFileOpenPicker@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPicker@@@12@XZ @ 0x1803FAA00 (--$Make@VCFileOpenPicker@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFileOpenPicker@@@12@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040AEA0 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFileSaveP_ea_18040AEA0.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall lambda_9e0236efba1bc8769df24df7c49b0797_::operator()(__int64 a1)
{
  CFileOpenPicker *v2; // r14
  volatile int *v3; // rdx
  int *v4; // rax
  volatile int *v5; // rdx
  CEdgeUiInput *v7; // [rsp+50h] [rbp+8h] BYREF
  CFileOpenPicker *v8; // [rsp+58h] [rbp+10h] BYREF

  Microsoft::WRL::Details::Make<CFileOpenPicker>(&v8);
  v2 = v8;
  v3 = v8 == 0LL ? (volatile int *)0x8007000ELL : 0LL;
  **(_DWORD **)(a1 + 16) = (_DWORD)v3;
  if ( **(int **)(a1 + 16) >= 0 )
    **(_DWORD **)(a1 + 16) = (***(__int64 (__fastcall ****)(_QWORD, CFileOpenPicker *))a1)(*(_QWORD *)a1, v2);
  v4 = *(int **)(a1 + 16);
  if ( *v4 >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7, v3);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileOpenPickerWithOperationId,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
                               (__int64)v2,
                               &GUID_00000000_0000_0000_c000_000000000046,
                               &v7);
    if ( **(int **)(a1 + 16) >= 0 )
      **(_DWORD **)(a1 + 16) = CMarshaledInterface::Marshal(
                                 *(__int64 **)(a1 + 8),
                                 (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                                 (__int64)v7,
                                 1);
    LODWORD(v4) = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7, v5);
  }
  if ( v2 )
  {
    v8 = 0LL;
    LODWORD(v4) = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker2,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IFileSavePicker3,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((char *)v2 + 16);
  }
  return (int)v4;
}
