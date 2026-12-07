/*
 * XREFs of PopRequestRead
 * Callers:
 *     PopDecompressCallback
 *     PopRestoreHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MmGetPhysicalAddress
 *     PopCheckpointSystemSleep
 *     PopGetIoLocation
 *     PopHiberCheckForDebugBreak
 *     PopHiberChecksumHiberFileData
 *     PopInternalAddToDumpFile
 *     ProducerBufferComplete
 *     ProducerGetBuffer
 */

void __fastcall PopRequestRead(ULONG_PTR BugCheckParameter3, __int64 a2, char a3)
{
  __int64 v3; // r14
  __int64 *v4; // r12
  unsigned int v5; // r13d
  __int64 v7; // r15
  ULONG_PTR v8; // rsi
  int v9; // ecx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rbp
  int v14; // eax
  ULONG_PTR BugCheckParameter4; // rdi
  unsigned __int64 v16; // rax
  __int64 IoLocation; // rax
  unsigned __int64 v18; // rbp
  ULONG_PTR v19; // rbp
  unsigned __int64 Buffer; // rax
  unsigned __int64 v21; // r12
  unsigned __int64 v22; // r15
  __int64 v23; // rdi
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  char v25; // r15
  int v26; // edi
  unsigned __int64 v27; // rax
  ULONG_PTR v28; // rax
  SIZE_T v29; // r9
  SIZE_T v30; // r9
  SIZE_T v31; // r9
  ULONG_PTR v32; // [rsp+70h] [rbp+8h] BYREF
  __int64 v33; // [rsp+78h] [rbp+10h]

  v33 = a2;
  v3 = *(_QWORD *)(BugCheckParameter3 + 352);
  v4 = (__int64 *)(BugCheckParameter3 + 400);
  v5 = 0;
  v32 = 0LL;
  v7 = a2;
  v8 = BugCheckParameter3;
  while ( *(_QWORD *)(v8 + 432) )
  {
    if ( (PopWatchdogTimerCount & 0x1F) == 0 )
    {
      guard_dispatch_icall_no_overrides(BugCheckParameter3);
    }
    ++PopWatchdogTimerCount;
    v9 = *(_DWORD *)(v8 + 360);
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        ++qword_140F118D8;
        v13 = __rdtsc();
        v14 = guard_dispatch_icall_no_overrides(2LL, v4, v3);
        BugCheckParameter4 = v14;
        if ( v14 < 0 )
        {
          PopCheckpointSystemSleep(29);
          PopInternalAddToDumpFile(v8, 0x1F0u, 0LL, v29);
          PopInternalAddToDumpFile(*(_QWORD *)(v8 + 184), 0x178u, 0LL, v30);
          KeBugCheckEx(0xA0u, 0x10AuLL, 0xAuLL, v8, BugCheckParameter4);
        }
        v16 = __rdtsc();
        qword_140F118F0 += (((unsigned __int64)HIDWORD(v16) << 32) | (unsigned int)v16) - v13;
        if ( (_DWORD)BugCheckParameter4 == 259 )
        {
          return;
        }
LABEL_27:
        *(_DWORD *)(v8 + 360) = 2;
      }
      else
      {
        PopHiberChecksumHiberFileData(v8, 0, *(_QWORD *)(v8 + 408), *(_QWORD *)(v8 + 416), *(_QWORD *)(v8 + 392));
        v10 = __rdtsc();
        qword_140F118C8 += v10 - *(_QWORD *)(v8 + 368);
        ProducerBufferComplete(v7, *(_QWORD *)(v8 + 416), *(_DWORD *)(v8 + 392), *(_DWORD *)(v8 + 392));
        v11 = __rdtsc();
        qword_140F118F8 += (((unsigned __int64)HIDWORD(v11) << 32) | (unsigned int)v11) - v10;
        *(_QWORD *)(v8 + 432) -= *(_QWORD *)(v8 + 392);
        v12 = *(_QWORD *)(v8 + 384);
        *(_QWORD *)(v8 + 408) += v12;
        *(_QWORD *)(v8 + 376) += v12;
        *(_QWORD *)(v8 + 384) = 0LL;
        *(_DWORD *)(v8 + 360) = 0;
      }
    }
    else
    {
      PopHiberCheckForDebugBreak();
      IoLocation = PopGetIoLocation(*(_QWORD *)(v8 + 176), *(_QWORD *)(v8 + 408), &v32);
      v18 = (unsigned __int64)*(unsigned int *)(v8 + 440) << 12;
      *v4 = IoLocation;
      v19 = v18 - *(_QWORD *)(v8 + 376) % v18;
      if ( v19 >= v32 )
      {
        v19 = v32;
      }
      Buffer = ProducerGetBuffer(v7, v19, a3);
      v21 = Buffer;
      if ( !Buffer )
      {
        return;
      }
      *(_QWORD *)(v8 + 416) = Buffer;
      *(_QWORD *)v3 = 0LL;
      *(_DWORD *)(v3 + 40) = v19;
      *(_QWORD *)(v3 + 24) = Buffer;
      *(_WORD *)(v3 + 10) = 1;
      v22 = (v19 + (Buffer & 0xFFF) + 4095) >> 12;
      *(_QWORD *)(v3 + 32) = Buffer & 0xFFFFFFFFFFFFF000uLL;
      *(_DWORD *)(v3 + 44) = Buffer & 0xFFF;
      *(_WORD *)(v3 + 8) = 8 * v22 + 48;
      if ( v22 )
      {
        do
        {
          v23 = v5;
          PhysicalAddress = MmGetPhysicalAddress((PVOID)(v21 + ((unsigned __int64)v5++ << 12)));
          *(_QWORD *)(v3 + 8 * v23 + 48) = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
        }
        while ( v5 < v22 );
      }
      v25 = *(_BYTE *)(v8 + 424);
      v4 = (__int64 *)(v8 + 400);
      v5 = 0;
      *(_QWORD *)(v8 + 368) = __rdtsc();
      v26 = guard_dispatch_icall_no_overrides(v25 != 0, v8 + 400, v3);
      if ( v26 == -1073741637 )
      {
        if ( !v25 )
        {
          goto LABEL_29;
        }
        *(_BYTE *)(v8 + 424) = 0;
        *(_QWORD *)(v8 + 368) = __rdtsc();
        v26 = guard_dispatch_icall_no_overrides(0LL, v8 + 400, v3);
      }
      if ( v26 < 0 || PopSimulateHiberBugcheck == 8 )
      {
LABEL_29:
        PopCheckpointSystemSleep(29);
        PopInternalAddToDumpFile(*(_QWORD *)(v8 + 184), 0x178u, 0LL, v31);
        KeBugCheckEx(0xA0u, 0x10AuLL, 0xAuLL, v8, v26);
      }
      v27 = __rdtsc();
      qword_140F118F0 += (((unsigned __int64)HIDWORD(v27) << 32) | (unsigned int)v27) - *(_QWORD *)(v8 + 368);
      v28 = v19;
      BugCheckParameter3 = *(_QWORD *)(v8 + 432);
      *(_QWORD *)(v8 + 384) = v19;
      if ( v19 >= BugCheckParameter3 )
      {
        v28 = BugCheckParameter3;
      }
      *(_QWORD *)(v8 + 392) = v28;
      if ( !v25 || !v26 )
      {
        v7 = v33;
        goto LABEL_27;
      }
      v7 = v33;
      *(_DWORD *)(v8 + 360) = 1;
    }
  }
}
