/*
 * XREFs of PopRequestWrite
 * Callers:
 *     PopCompressCallback
 *     PopWriteHiberImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ConsumerBufferComplete
 *     ConsumerGetBuffer
 *     IoAddTriageDumpDataBlock
 *     MmGetNumberOfPhysicalPages
 *     MmGetPhysicalAddress
 *     PopCheckpointSystemSleep
 *     PopGetIoLocation
 *     PopGetRemainingHibernateRangeDataSize
 *     PopHiberChecksumHiberFileData
 *     PopInternalAddToDumpFile
 *     PopRecordHibernateDiagnosticInfo
 */

char __fastcall PopRequestWrite(ULONG_PTR BugCheckParameter3, __int64 a2, char a3)
{
  __int64 v3; // rdi
  __int64 *v4; // r15
  char v5; // r14
  char v6; // bl
  __int64 v7; // r12
  ULONG_PTR i; // rsi
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  ULONG_PTR BugCheckParameter4; // rdi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 IoLocation; // rax
  __int64 v19; // rbp
  unsigned __int64 v20; // rbp
  unsigned __int64 Buffer; // rax
  __int64 v22; // r15
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rax
  __int64 v25; // r12
  unsigned __int64 v26; // r13
  ULONG_PTR v27; // rdi
  unsigned __int64 v28; // rax
  ULONG_PTR v29; // rdi
  unsigned __int64 v30; // rax
  SIZE_T v31; // r9
  SIZE_T v32; // r9
  SIZE_T v33; // r9
  SIZE_T v34; // r9
  SIZE_T v35; // r9
  SIZE_T v36; // r9
  int v37; // eax
  ULONG_PTR RemainingHibernateRangeDataSize; // rbx
  __int64 v39; // r8
  SIZE_T v40; // r9
  __int64 v41; // r8
  SIZE_T v42; // r9
  __int64 v44; // [rsp+30h] [rbp-68h]
  unsigned __int64 v45; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v46; // [rsp+40h] [rbp-58h] BYREF
  ULONG MaxDataSize[2]; // [rsp+48h] [rbp-50h] BYREF

  v3 = *(_QWORD *)(BugCheckParameter3 + 352);
  v4 = (__int64 *)(BugCheckParameter3 + 400);
  v44 = v3;
  v5 = 0;
  *(_QWORD *)MaxDataSize = 0LL;
  v6 = a3;
  v7 = a2;
  v46 = 0LL;
  for ( i = BugCheckParameter3; ; *(_QWORD *)(i + 368) = v26 )
  {
    while ( 1 )
    {
      v9 = *(unsigned int *)(i + 360);
      if ( !(_DWORD)v9 )
      {
        break;
      }
      v10 = __rdtsc();
      v11 = v10;
      if ( (_DWORD)v9 == 1 )
      {
        BugCheckParameter4 = (int)guard_dispatch_icall_no_overrides(2LL, v4, v3);
        v15 = __rdtsc();
        qword_140F11780 += (((unsigned __int64)HIDWORD(v15) << 32) | (unsigned int)v15) - v11;
        if ( (BugCheckParameter4 & 0x80000000) != 0LL )
        {
          PopCheckpointSystemSleep(21);
          PopInternalAddToDumpFile(i, 0x1F0u, 0LL, v31);
          PopInternalAddToDumpFile(*(_QWORD *)(i + 184), 0x178u, 0LL, v32);
          KeBugCheckEx(0xA0u, 0x10AuLL, 0xAuLL, i, BugCheckParameter4);
        }
        if ( (_DWORD)BugCheckParameter4 == 259 )
        {
          return v5;
        }
        v3 = v44;
        *(_DWORD *)(i + 360) = 2;
      }
      else
      {
        qword_140F11778 += v10 - *(_QWORD *)(i + 368);
        ConsumerBufferComplete(v7, *(_QWORD *)(i + 416), *(_DWORD *)(i + 392));
        v12 = __rdtsc();
        qword_140F117A8 += (((unsigned __int64)HIDWORD(v12) << 32) | (unsigned int)v12) - v11;
        qword_140F11968 += *(_QWORD *)(i + 392);
        dword_140F11970 += (unsigned __int64)(*(_QWORD *)(i + 384) + 4095LL) >> 12;
        v13 = *(_QWORD *)(i + 384);
        *(_QWORD *)(i + 408) += v13;
        *(_QWORD *)(i + 376) += v13;
        *(_QWORD *)(i + 384) = 0LL;
        *(_DWORD *)(i + 360) = 0;
      }
    }
    if ( (PopWatchdogTimerCount & 0x1F) == 0 )
    {
      guard_dispatch_icall_no_overrides(v9);
    }
    v16 = *(_QWORD *)(i + 408);
    v17 = *(_QWORD *)(i + 176);
    ++PopWatchdogTimerCount;
    IoLocation = PopGetIoLocation(v17, v16, &v46);
    v19 = *(unsigned int *)(i + 440);
    *v4 = IoLocation;
    v20 = (v19 << 12) - *(_QWORD *)(i + 376) % (unsigned __int64)(v19 << 12);
    v45 = v20;
    if ( v20 >= v46 )
    {
      v45 = v46;
      v20 = v46;
    }
    Buffer = ConsumerGetBuffer(v7, (unsigned int *)&v45, v6);
    v22 = Buffer;
    if ( !Buffer )
    {
      break;
    }
    v23 = *(_QWORD *)(i + 408);
    *(_QWORD *)(i + 416) = Buffer;
    v24 = v45;
    *(_QWORD *)(i + 392) = v45;
    if ( v23 + v20 > qword_140F11330 )
    {
      PopCheckpointSystemSleep(22);
      v37 = *(_DWORD *)(i + 200);
      if ( v37 == 4 || (RemainingHibernateRangeDataSize = 0LL, v37 == 5) )
      {
        RemainingHibernateRangeDataSize = PopGetRemainingHibernateRangeDataSize(i);
      }
      *(_QWORD *)MaxDataSize = MmGetNumberOfPhysicalPages(0);
      IoAddTriageDumpDataBlock((__int64)MaxDataSize, (PVOID)8, v39, v40);
      PopRecordHibernateDiagnosticInfo(i);
      IoAddTriageDumpDataBlock((__int64)&PopHibernateDiagnosticInfo, (PVOID)0x80, v41, v42);
      KeBugCheckEx(0xA0u, 0xBuLL, qword_140F11330, *(unsigned int *)(i + 200), RemainingHibernateRangeDataSize);
    }
    PopHiberChecksumHiberFileData(i, 1, v23, v22, v24);
    *(_QWORD *)v3 = 0LL;
    *(_DWORD *)(v3 + 40) = v20;
    *(_QWORD *)(v3 + 24) = v22;
    *(_DWORD *)(v3 + 44) = v22 & 0xFFF;
    v25 = 0LL;
    v45 = (v20 + (v22 & 0xFFF) + 4095) >> 12;
    *(_WORD *)(v3 + 10) = 1;
    *(_WORD *)(v3 + 8) = 8 * ((v20 + (v22 & 0xFFF) + 4095) >> 12) + 48;
    *(_QWORD *)(v3 + 32) = v22 & 0xFFFFFFFFFFFFF000uLL;
    if ( (v20 + (v22 & 0xFFF) + 4095) >> 12 )
    {
      do
      {
        *(_QWORD *)(v44 + 8 * v25 + 48) = (unsigned __int64)MmGetPhysicalAddress((PVOID)(v22
                                                                                       + ((unsigned __int64)(unsigned int)v25 << 12))).QuadPart >> 12;
        v25 = (unsigned int)(v25 + 1);
      }
      while ( (unsigned int)v25 < (v20 + (v22 & 0xFFF) + 4095) >> 12 );
      v6 = a3;
      i = BugCheckParameter3;
      v5 = 0;
      v3 = v44;
    }
    *(_QWORD *)(i + 384) = v20;
    v4 = (__int64 *)(i + 400);
    if ( !*(_BYTE *)(i + 424) )
    {
      goto LABEL_24;
    }
    v26 = __rdtsc();
    v27 = (int)guard_dispatch_icall_no_overrides(1LL, i + 400, v3, 0LL);
    v28 = __rdtsc();
    qword_140F11780 += (((unsigned __int64)HIDWORD(v28) << 32) | (unsigned int)v28) - v26;
    if ( (_DWORD)v27 == -1073741637 )
    {
      *(_BYTE *)(i + 424) = 0;
    }
    else
    {
      if ( (v27 & 0x80000000) != 0LL || PopSimulateHiberBugcheck == 2 )
      {
        PopCheckpointSystemSleep(21);
        PopInternalAddToDumpFile(i, 0x1F0u, 0LL, v33);
        PopInternalAddToDumpFile(*(_QWORD *)(i + 184), 0x178u, 0LL, v34);
        KeBugCheckEx(0xA0u, 0x10AuLL, 0xAuLL, i, v27);
      }
      *(_DWORD *)(i + 360) = ((_DWORD)v27 != 259) + 1;
    }
    if ( !*(_BYTE *)(i + 424) )
    {
LABEL_24:
      v26 = __rdtsc();
      v29 = (int)guard_dispatch_icall_no_overrides(i + 400, v44);
      v30 = __rdtsc();
      qword_140F11780 += (((unsigned __int64)HIDWORD(v30) << 32) | (unsigned int)v30) - v26;
      if ( (v29 & 0x80000000) != 0LL )
      {
        PopCheckpointSystemSleep(21);
        PopInternalAddToDumpFile(i, 0x1F0u, 0LL, v35);
        PopInternalAddToDumpFile(*(_QWORD *)(i + 184), 0x178u, 0LL, v36);
        KeBugCheckEx(0xA0u, 0x10AuLL, 0xAuLL, i, v29);
      }
      *(_DWORD *)(i + 360) = 2;
    }
    v3 = v44;
    v7 = a2;
  }
  if ( !v45 )
  {
    return 1;
  }
  return v5;
}
