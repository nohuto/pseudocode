/*
 * XREFs of ??1CFilePicker@@UEAA@XZ @ 0x180401118
 * Callers:
 *     ??1?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18040103C (--1-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFileUpdateManager@Pick.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFileSavePicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker2@Pickers@Storage@Windows@@U?$InterfaceList@UIFileSavePicker3@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18040106C (--1-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFileSavePicker@Pickers@Stora.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UIFolderPicker@Pickers@Storage@Windows@@U?$InterfaceList@UIFolderPicker2@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18040109C (--1-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UIFolderPicker@Pickers@Storage.c)
 *     ??_GCFilePicker@@UEAAPEAXI@Z @ 0x180402D20 (--_GCFilePicker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CCallerInformation@@QEAA@XZ @ 0x180421208 (--1CCallerInformation@@QEAA@XZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1804212F8 (-Clear@CPickerParameters@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFilePicker::~CFilePicker(CFilePicker *this)
{
  CCallerInformation::~CCallerInformation((CFilePicker *)((char *)this + 216));
  CPickerParameters::Clear((CFilePicker *)((char *)this + 48));
  CThreadRefTaker::~CThreadRefTaker(this);
}
