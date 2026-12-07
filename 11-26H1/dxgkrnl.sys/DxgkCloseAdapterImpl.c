/*
 * XREFs of DxgkCloseAdapterImpl
 * Callers:
 *     DxgkCloseAdapter
 *     DxgkCloseAdapterInternal
 *     DxgkOpenAdapterFromDeviceName
 * Callees:
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkCloseAdapterImpl(unsigned int *a1, char a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **Current; // rax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v12; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+58h] [rbp-20h]
  char v14; // [rsp+60h] [rbp-18h]
  unsigned int ULongFromUser; // [rsp+90h] [rbp+18h]

  v12 = -1;
  v13 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v14 = 1;
    v12 = 2002;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2002);
    }
  }
  else
  {
    v14 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v12, 2002);
  if ( a2 )
  {
    ULongFromUser = RtlReadULongFromUser(a1);
  }
  else
  {
    ULongFromUser = *a1;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v6, v5);
  if ( Current )
  {
    v8 = DXGADAPTER::DestroyHandle(Current, ULongFromUser);
  }
  else
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1789;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
  if ( v14 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v12);
  }
  return v8;
}
