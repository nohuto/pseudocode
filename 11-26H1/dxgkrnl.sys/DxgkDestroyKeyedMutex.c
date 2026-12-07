/*
 * XREFs of DxgkDestroyKeyedMutex
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkDestroyKeyedMutex(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  char v11; // [rsp+30h] [rbp-18h]
  unsigned int ULongFromUser; // [rsp+58h] [rbp+10h]

  v9 = -1;
  v10 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v11 = 1;
    v9 = 2053;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2053);
    }
  }
  else
  {
    v11 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v9, 2053);
  ULongFromUser = RtlReadULongFromUser(a1);
  v5 = DXGKEYEDMUTEX::DestroyLocal(ULongFromUser, v4);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v9);
  if ( v11 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v9);
  }
  return v5;
}
