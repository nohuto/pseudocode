/*
 * XREFs of ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x18026D5E0
 * Callers:
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x180149FAC (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18026CAF8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180271990 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ??$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YAHPEAVCAutoplayDeviceData@@PEAX@Z @ 0x18040A2B0 (--$DPA_ReleaseCB@VCAutoplayDeviceData@@@@YAHPEAVCAutoplayDeviceData@@PEAX@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18040A358 (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x18040A730 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x18040A818 (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??_GCAutoplayDeviceData@@EEAAPEAXI@Z @ 0x18026AC60 (--_GCAutoplayDeviceData@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoplayDeviceData::Release(CAutoplayDeviceData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CAutoplayDeviceData::`scalar deleting destructor'(this, 1);
  return v1;
}
