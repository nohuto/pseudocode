/*
 * XREFs of ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x18040A5D4
 * Callers:
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x180149FAC (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026BF20 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18026CAF8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180271990 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAutoplayDeviceData::GetUI(CAutoplayDeviceData *this, struct IAutoPlayUI **a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 67);
  result = 2147500037LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*((_QWORD *)this + 67));
    *a2 = (struct IAutoPlayUI *)*((_QWORD *)this + 67);
    return 0LL;
  }
  return result;
}
