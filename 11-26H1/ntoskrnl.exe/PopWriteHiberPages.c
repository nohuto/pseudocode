/*
 * XREFs of PopWriteHiberPages
 * Callers:
 *     PopHiberWriteBootFreePageMap
 *     PopWriteChecksumPages
 *     PopWriteHeaderPages
 *     PopWriteImageHeader
 *     PopWriteSecurePages
 *     PopWriteSecurePagesCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PopInternalError
 *     IoAddTriageDumpDataBlock
 *     MmGetNumberOfPhysicalPages
 *     MmGetPhysicalAddress
 *     PopCheckpointSystemSleep
 *     PopGetIoLocation
 *     PopGetRemainingHibernateRangeDataSize
 *     PopRecordHibernateDiagnosticInfo
 */

__int64 __fastcall PopWriteHiberPages(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  ULONG_PTR BugCheckParameter4; // rbx
  __int64 result; // rax
  int v10; // eax
  __int64 v11; // r8
  SIZE_T v12; // r9
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // r15
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // rsi
  __int64 IoLocation; // rax
  unsigned int v19; // ecx
  unsigned __int64 v20; // r14
  __int64 v21; // r8
  unsigned int v22; // r12d
  __int64 v23; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  unsigned __int64 v25; // rbx
  int v26; // ecx
  unsigned __int64 v27; // rax
  __int64 v28; // [rsp+30h] [rbp-58h]
  __int64 MaxDataSize; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v30; // [rsp+98h] [rbp+10h] BYREF
  __int64 v31; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v32; // [rsp+A8h] [rbp+20h]

  BugCheckParameter4 = 0LL;
  MaxDataSize = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  result = (unsigned int)PopWatchdogTimerCount;
  if ( (PopWatchdogTimerCount & 0x1F) == 0 )
  {
    result = guard_dispatch_icall_no_overrides(a1);
  }
  ++PopWatchdogTimerCount;
  if ( *(int *)(a1 + 204) >= 0 )
  {
    if ( (a3 + a4) << 12 > qword_140F11330 )
    {
      PopCheckpointSystemSleep(22);
      v10 = *(_DWORD *)(a1 + 200);
      if ( v10 == 4 || v10 == 5 )
      {
        BugCheckParameter4 = PopGetRemainingHibernateRangeDataSize(a1);
      }
      MaxDataSize = MmGetNumberOfPhysicalPages(0);
      IoAddTriageDumpDataBlock((__int64)&MaxDataSize, (PVOID)8, v11, v12);
      PopRecordHibernateDiagnosticInfo(a1);
      IoAddTriageDumpDataBlock((__int64)&PopHibernateDiagnosticInfo, (PVOID)0x80, v13, v14);
      KeBugCheckEx(0xA0u, 0xBuLL, qword_140F11330, *(unsigned int *)(a1 + 200), BugCheckParameter4);
    }
    if ( a3 > 0xFFFFFFFFFFFFFLL )
    {
      PopInternalError(0xA2649uLL);
    }
    result = *(_QWORD *)(a1 + 176);
    v15 = *(_QWORD *)(a1 + 352);
    v16 = a4 << 12;
    v28 = result;
    v17 = a3 << 12;
    while ( v17 )
    {
      IoLocation = PopGetIoLocation(result, v16, &v30);
      v19 = v30;
      v31 = IoLocation;
      if ( v17 <= v30 )
      {
        v19 = v17;
      }
      v20 = *(unsigned int *)(a1 + 440);
      v21 = a2 & 0xFFF;
      if ( (v21 + (unsigned __int64)v19 + 4095) >> 12 <= v20 )
      {
        v20 = (v21 + (unsigned __int64)v19 + 4095) >> 12;
      }
      else
      {
        v19 += ((_DWORD)v20 << 12) - ((v21 + v19 + 4095) & 0xFFFFF000);
      }
      v32 = v19;
      *(_WORD *)(v15 + 10) = 1;
      v22 = 0;
      *(_QWORD *)v15 = 0LL;
      *(_WORD *)(v15 + 8) = 8 * ((v21 + (unsigned __int64)v19 + 4095) >> 12) + 48;
      *(_DWORD *)(v15 + 44) = a2 & 0xFFF;
      *(_QWORD *)(v15 + 32) = a2 & 0xFFFFFFFFFFFFF000uLL;
      *(_DWORD *)(v15 + 40) = v19;
      for ( *(_QWORD *)(v15 + 24) = a2;
            v22 < v20;
            *(_QWORD *)(v15 + 8 * v23 + 48) = (unsigned __int64)PhysicalAddress.QuadPart >> 12 )
      {
        v23 = v22;
        PhysicalAddress = MmGetPhysicalAddress((PVOID)(a2 + ((unsigned __int64)v22++ << 12)));
      }
      v25 = __rdtsc();
      v26 = guard_dispatch_icall_no_overrides((__int64)&v31, v15);
      v27 = __rdtsc();
      dword_140F11970 += v20;
      qword_140F11778 += (((unsigned __int64)HIDWORD(v27) << 32) | (unsigned int)v27) - v25;
      v17 -= v32;
      v16 += v32;
      a2 += v32;
      result = v28;
      if ( v26 < 0 )
      {
        *(_DWORD *)(a1 + 204) = v26;
        return result;
      }
    }
  }
  return result;
}
