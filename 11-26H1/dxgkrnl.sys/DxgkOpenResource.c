/*
 * XREFs of DxgkOpenResource
 * Callers:
 *     ?VmBusOpenResource@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkOpenResource(unsigned int *Source, __int64 a2, __int64 a3)
{
  unsigned int v4; // edx
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v9; // [rsp+28h] [rbp-70h] BYREF
  __int64 v10; // [rsp+30h] [rbp-68h]
  char v11; // [rsp+38h] [rbp-60h]
  _DWORD Destination[22]; // [rsp+40h] [rbp-58h] BYREF

  v9 = -1;
  v10 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v11 = 1;
    v9 = 2005;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2005);
    }
  }
  else
  {
    v11 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v9, 2005);
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
  {
    memset(Destination, 0, 0x48uLL);
    RtlCopyFromUser(Destination, Source, 0x48uLL);
    v4 = Destination[1];
  }
  else
  {
    v4 = Source[1];
  }
  v5 = OpenResourceFromGlobalHandleOrNtObject<_D3DKMT_OPENRESOURCE>(Source, v4);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v9);
  if ( v11 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v9);
  }
  return v5;
}
