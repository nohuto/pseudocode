/*
 * XREFs of DxgkSetProcessDeviceRemovalSupport
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSetProcessDeviceRemovalSupport(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // rbx
  __int64 v8; // rbx
  const wchar_t *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  signed __int16 v13; // cx
  int v14; // [rsp+50h] [rbp-28h] BYREF
  __int64 v15; // [rsp+58h] [rbp-20h]
  char v16; // [rsp+60h] [rbp-18h]
  char Destination; // [rsp+88h] [rbp+10h] BYREF

  v14 = -1;
  v15 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 2155;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2155);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v14, 2155);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v7 = Current;
  if ( Current )
  {
    if ( *((_BYTE *)Current + 336) )
    {
      v8 = -1073741823LL;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 5729;
      v9 = L"It is invalid to specify device removal support after device creation, returning 0x%I64x";
    }
    else
    {
      Destination = 0;
      RtlCopyFromUser(&Destination, Source, 1uLL);
      v13 = 1;
      if ( !Destination )
      {
        v13 = 2;
      }
      if ( !_InterlockedCompareExchange16((volatile signed __int16 *)v7 + 280, v13, 0) )
      {
        LODWORD(v8) = 0;
        goto LABEL_8;
      }
      v8 = -1073740528LL;
      WdLogSingleEntry1(2LL, -1073740528LL);
      WdLogGlobalForLineNumber = 5748;
      v9 = L"Device removal support has been specified before, returning 0x%I64x";
    }
  }
  else
  {
    v8 = -1073741811LL;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5723;
    v9 = L"Invalid process context, returning 0x%I64x";
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
LABEL_8:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v14);
  }
  return (unsigned int)v8;
}
