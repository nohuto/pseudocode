/*
 * XREFs of DxgkQueryProtectedSessionInfoFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkQueryProtectedSessionInfoFromNtHandle(char *Source)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8
  NTSTATUS v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 *v13; // r14
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+58h] [rbp-80h] BYREF
  PVOID v19; // [rsp+60h] [rbp-78h]
  int v20; // [rsp+68h] [rbp-70h] BYREF
  __int64 v21; // [rsp+70h] [rbp-68h]
  char v22; // [rsp+78h] [rbp-60h]
  HANDLE Handle[2]; // [rsp+80h] [rbp-58h] BYREF
  volatile void *Destination[2]; // [rsp+90h] [rbp-48h]
  __int64 v25; // [rsp+A0h] [rbp-38h]
  unsigned int Sourcea; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v27; // [rsp+F0h] [rbp+18h] BYREF
  PVOID Object; // [rsp+F8h] [rbp+20h] BYREF

  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 538;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      538LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v20 = -1;
  v21 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2151;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2151);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2151);
  HandleInformation = 0LL;
  *(_OWORD *)Handle = 0LL;
  *(_OWORD *)Destination = 0LL;
  v25 = 0LL;
  RtlCopyFromUser(Handle, Source, 0x28uLL);
  if ( Handle[1] )
  {
    if ( LODWORD(Destination[0]) )
    {
      goto LABEL_12;
    }
LABEL_11:
    WdLogSingleEntry3(3LL, (__int64)Handle[1], LODWORD(Destination[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 572;
    goto LABEL_17;
  }
  if ( LODWORD(Destination[0]) )
  {
    goto LABEL_11;
  }
LABEL_12:
  if ( Destination[1] )
  {
    if ( (_DWORD)v25 )
    {
LABEL_21:
      Object = 0LL;
      v7 = ObReferenceObjectByHandle(
             Handle[0],
             0x20000u,
             g_pDxgkSharedProtectedSessionObjectType,
             1,
             &Object,
             &HandleInformation);
      v8 = v7;
      if ( v7 == STATUS_OBJECT_TYPE_MISMATCH )
      {
        WdLogSingleEntry2(3LL, (__int64)Handle[0], -1073741788LL);
        WdLogGlobalForLineNumber = 602;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
        if ( v22 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v20);
          }
        }
        return 3221225508LL;
      }
      else
      {
        if ( v7 >= 0 )
        {
          v13 = (__int64 *)Object;
          v19 = Object;
          if ( !*(_QWORD *)Object )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 616;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pSharedProtectedSessionObject->pProtectedSession",
              616LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v14 = *v13;
          v15 = *(_DWORD *)(*v13 + 96);
          Sourcea = v15;
          if ( v15 && LODWORD(Destination[0]) >= v15 )
          {
            RtlCopyToUser(Handle[1], *(volatile void **)(v14 + 88), v15);
          }
          RtlCopyToUser(Source + 16, &Sourcea, 4uLL);
          if ( Handle[1] && LODWORD(Destination[0]) < Sourcea )
          {
            v8 = -1073741789;
          }
          v16 = *v13;
          v17 = *(_DWORD *)(*v13 + 112);
          v27 = v17;
          if ( v17 && (unsigned int)v25 >= v17 )
          {
            RtlCopyToUser(Destination[1], *(volatile void **)(v16 + 104), v17);
          }
          RtlCopyToUser(Source + 32, &v27, 4uLL);
          if ( Destination[1] && (unsigned int)v25 < v27 )
          {
            v8 = -1073741789;
          }
          ObfDereferenceObject(v13);
        }
        else
        {
          WdLogSingleEntry2(3LL, (__int64)Handle[0], v7);
          WdLogGlobalForLineNumber = 609;
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
        if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v20);
        }
        return v8;
      }
    }
  }
  else if ( !(_DWORD)v25 )
  {
    goto LABEL_21;
  }
  WdLogSingleEntry3(3LL, (__int64)Destination[1], (unsigned int)v25, -1073741811LL);
  WdLogGlobalForLineNumber = 584;
LABEL_17:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v20);
  }
  return 3221225485LL;
}
