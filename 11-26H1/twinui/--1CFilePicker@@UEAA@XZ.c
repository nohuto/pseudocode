/*
 * XREFs of ??1CFilePicker@@UEAA@XZ @ 0x1802B6074
 * Callers:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802B5F7C (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFi.c)
 *     ??_GCFilePicker@@UEAAPEAXI@Z @ 0x1802B68B0 (--_GCFilePicker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CCallerInformation@@QEAA@XZ @ 0x1802B6000 (--1CCallerInformation@@QEAA@XZ.c)
 *     ?Clear@CPickerParameters@@QEAAXXZ @ 0x1802B6F0C (-Clear@CPickerParameters@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePicker::~CFilePicker(LPVOID *this)
{
  CCallerInformation::~CCallerInformation(this + 31);
  CPickerParameters::Clear((CPickerParameters *)(this + 7));
  CThreadRefTaker::~CThreadRefTaker((CThreadRefTaker *)this);
}
