/*
 * XREFs of DxgkAcquireKeyedMutex
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkAcquireKeyedMutex(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  union _LARGE_INTEGER *p_ULong64FromUser; // r9
  int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // r8
  size_t Size; // [rsp+30h] [rbp-68h]
  int v16; // [rsp+50h] [rbp-48h] BYREF
  __int64 v17; // [rsp+58h] [rbp-40h]
  char v18; // [rsp+60h] [rbp-38h]
  __int128 Destination; // [rsp+68h] [rbp-30h] BYREF
  __int128 v20; // [rsp+78h] [rbp-20h] BYREF
  __int64 ULong64FromUser; // [rsp+A8h] [rbp+10h] BYREF

  v16 = -1;
  v17 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 2054;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2054);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v16, 2054);
  if ( DXGPROCESS::GetCurrent(v5, v4) )
  {
    Destination = 0LL;
    v20 = 0LL;
    RtlCopyFromUser(&Destination, Source, 0x20uLL);
    p_ULong64FromUser = 0LL;
    ULong64FromUser = 0LL;
    if ( (_QWORD)v20 )
    {
      ULong64FromUser = RtlReadULong64FromUser((volatile void *)v20, v9, v10, 0LL);
      p_ULong64FromUser = (union _LARGE_INTEGER *)&ULong64FromUser;
    }
    LODWORD(Size) = 0;
    v12 = DXGKEYEDMUTEX::AcquireSync(
            (unsigned int)Destination,
            *((unsigned __int64 *)&Destination + 1),
            0,
            p_ULong64FromUser,
            (DXGKEYEDMUTEX *)((char *)&v20 + 8),
            0LL,
            Size,
            0LL,
            1);
    if ( v12 < 0 )
    {
      WdLogSingleEntry2(2LL, (unsigned int)Destination, v12);
      WdLogGlobalForLineNumber = 3971;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hDevice 0x%I64x failed to acquire hKeyedMutex 0x%I64x returning 0x%I64x",
        (unsigned int)Destination,
        v12,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      RtlWriteULong64ToUser((_QWORD *)Source + 3, *((__int64 *)&v20 + 1));
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
    if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
    }
    return (unsigned int)v12;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3902;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
    if ( v18 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v16);
      }
    }
    return 3221225485LL;
  }
}
