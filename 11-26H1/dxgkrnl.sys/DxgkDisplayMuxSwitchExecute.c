/*
 * XREFs of DxgkDisplayMuxSwitchExecute
 * Callers:
 *     NtDxgkDisplayMuxSwitchExecute
 * Callees:
 *     ?CheckFailed@@YA_NJW4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@IPEAD@Z
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkDisplayMuxSwitchExecute(__int64 a1, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  NTSTATUS v5; // eax
  PVOID v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  char v11; // [rsp+40h] [rbp-10h]
  PVOID Object; // [rsp+60h] [rbp+10h] BYREF

  v9 = -1;
  v10 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v11 = 1;
    v9 = 2226;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2226);
    }
  }
  else
  {
    v11 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v9, 2226);
  v4 = *(void **)a1;
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(v4, 0x20000u, g_pDpDisplayMuxSwitchNtObject, 1, &Object, 0LL);
  if ( !CheckFailed(v5, 1024, a1 + 8, 0x1274u) )
  {
    v6 = Object;
    DISPLAY_MUX_SWITCH_OPERATION::PerformSwitch(
      *(DISPLAY_MUX_SWITCH_OPERATION **)Object,
      (struct _D3DKMT_DISPLAYMUX_SWITCH_STATUS *)(a1 + 64),
      (int *)(a1 + 224));
    ObfDereferenceObject(v6);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v9);
  if ( v11 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v9);
    }
  }
}
