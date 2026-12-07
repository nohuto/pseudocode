/*
 * XREFs of EtwpProviderArrivalCallback
 * Callers:
 *     EtwpAddRegEntryToGroup
 *     EtwpEnableGuid
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpTrackProviderBinaryKm
 *     EtwpTrackProviderRegistration
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpEventWriteDebugLookupFailed
 *     EtwpLocateDbgIdForRegEntry
 *     EtwpSendDbgId
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     ExFreePoolWithTag
 *     MmGetFileNameForAddress
 *     RtlPcToFilePath
 */

__int64 __fastcall EtwpProviderArrivalCallback(__int64 a1, char a2, __int64 a3)
{
  unsigned __int64 v4; // rcx
  unsigned int v8; // edi
  int FileNameForAddress; // eax
  __int16 v10; // ax
  int v11; // eax
  _BYTE *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING v17; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v18[512]; // [rsp+50h] [rbp-B0h] BYREF

  *(_DWORD *)(&v17.MaximumLength + 1) = 0;
  v4 = *(_QWORD *)(a3 + 88);
  if ( !v4 )
  {
    return 3221225793LL;
  }
  if ( (*(_BYTE *)(a3 + 98) & 0x10) != 0 || (v8 = 0, (*(_DWORD *)(a1 + 816) & 0x2000000) != 0) )
  {
    *(_DWORD *)&v17.Length = 0x2000000;
    v17.Buffer = (wchar_t *)v18;
    if ( a2 )
    {
      FileNameForAddress = MmGetFileNameForAddress(v4, (__int64)&v17);
    }
    else
    {
      FileNameForAddress = RtlPcToFilePath(v4, &v17);
    }
    v8 = FileNameForAddress;
    if ( FileNameForAddress >= 0 )
    {
      EtwpTrackBinaryForSession(a1, (const void **)&v17, (_QWORD *)(*(_QWORD *)(a3 + 32) + 40LL));
    }
    if ( (_BYTE *)v17.Buffer != v18 )
    {
      ExFreePoolWithTag(v17.Buffer, 0);
    }
  }
  v10 = *(_WORD *)(a3 + 98);
  if ( (v10 & 8) != 0 || (v10 & 0x400) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
    {
      return 3221225659LL;
    }
    v16 = 512;
    *(_QWORD *)&v17.Length = v18;
    v11 = EtwpLocateDbgIdForRegEntry(a2, a3, (volatile void **)&v17, &v16);
    v12 = *(_BYTE **)&v17.Length;
    v8 = v11;
    if ( v11 < 0 )
    {
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_DEBUG_LOOKUP_FAILED) )
      {
        EtwpEventWriteDebugLookupFailed(v14, v13, v15, a3, a1, v8);
      }
    }
    else
    {
      EtwpTrackDebugIdForSession(a1, *(const void **)&v17.Length, v16);
      if ( (*(_DWORD *)(a1 + 12) & 0x80000) != 0
        && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
      {
        EtwpSendDbgId(a1);
      }
    }
    if ( v12 != v18 )
    {
      ExFreePoolWithTag(v12, 0);
    }
  }
  return v8;
}
