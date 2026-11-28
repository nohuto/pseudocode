/*
 * XREFs of ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1801CB27C
 * Callers:
 *     SHELL32_CloseAutoplayPrompt @ 0x1801D8F20 (SHELL32_CloseAutoplayPrompt.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1801E91B0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18027D8BC (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x18027DB18 (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z.c)
 *     ??1?$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1803505B8 (--1-$com_ptr_t@VCAutoplayDeviceData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180352B0C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180356D00 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ??$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YAHPEAVCAutoplayDeviceData@@PEAX@Z @ 0x1803E1DE0 (--$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YAHPEAVCAutoplayDeviceData@@PEAX@Z.c)
 * Callees:
 *     ??_GCAutoplayDeviceData@@EEAAPEAXI@Z @ 0x180350840 (--_GCAutoplayDeviceData@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoplayDeviceData::Release(CAutoplayDeviceData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CAutoplayDeviceData::`scalar deleting destructor'(this, 1u);
  return v1;
}
