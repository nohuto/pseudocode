/*
 * XREFs of PopRestoreHiberContext
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgLibraryInitialize
 *     IoInitializeDumpStack
 *     IoNotifyDump
 *     memset_0
 *     PopCheckpointSystemSleep
 *     PopDecompressHiberBlocks
 *     PopHiberReadChecksums
 *     PopInternalAddToDumpFile
 *     PopRequestRead
 */

struct _KPRCB *__fastcall PopRestoreHiberContext(ULONG_PTR BugCheckParameter3)
{
  struct _KPRCB *result; // rax
  __int64 Number; // rdi
  __int64 v4; // r15
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r13
  __int64 v8; // r12
  _QWORD *v9; // rdx
  _DWORD *v10; // rsi
  int v11; // ebp
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned int v15; // r12d
  int v16; // eax
  ULONG_PTR v17; // rdi
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rdi
  SIZE_T v23; // r9
  __int64 v24; // rbp
  __int64 v25; // r15
  __int64 v26; // r11
  __int64 v27; // rsi
  unsigned __int64 v28; // rax
  unsigned int v29; // r10d
  __int64 v30; // r9
  __int64 v31; // r8
  unsigned __int64 v32; // rdx
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rax
  unsigned __int64 v36; // rax
  __int128 v37; // [rsp+30h] [rbp-58h] BYREF
  __int64 v38; // [rsp+40h] [rbp-48h]
  unsigned __int64 v39; // [rsp+90h] [rbp+8h]
  void *v40; // [rsp+98h] [rbp+10h]

  v37 = 0LL;
  v38 = 0LL;
  result = KeGetCurrentPrcb();
  Number = result->Number;
  if ( (unsigned int)Number >= *(_DWORD *)(BugCheckParameter3 + 288) )
  {
    return result;
  }
  v4 = *(_QWORD *)(BugCheckParameter3 + 296) + 168 * Number;
  *(_QWORD *)(v4 + 80) = 0LL;
  if ( (_DWORD)Number == *(_DWORD *)(BugCheckParameter3 + 208) )
  {
    byte_140E661E0 = 0;
    v5 = __rdtsc();
    if ( qword_140E661C8 )
    {
      byte_140E661E0 = (int)BgLibraryInitialize((__int64)qword_140E661C8, -1) >= 0;
    }
    v6 = __rdtsc();
    qword_140F11900 += (((unsigned __int64)HIDWORD(v6) << 32) | (unsigned int)v6) - v5;
  }
  if ( !(_DWORD)Number )
  {
    v40 = qword_140F113C8;
    v7 = 0LL;
    v8 = 0LL;
    v9 = *(_QWORD **)(BugCheckParameter3 + 216);
    v39 = __rdtsc();
    if ( v9[11] == v9[73] )
    {
      v8 = v9[76];
    }
    *(_QWORD *)(BugCheckParameter3 + 432) = v8;
    v10 = qword_140F113C8;
    v11 = *(_DWORD *)(BugCheckParameter3 + 312);
    v12 = *(_QWORD *)(BugCheckParameter3 + 304);
    memset_0(qword_140F113C8, 0, 0x40uLL);
    v10[6] = 0;
    *(_QWORD *)v10 = v12;
    v10[2] = v11;
    *((_QWORD *)v10 + 2) = v8;
    *(_BYTE *)(BugCheckParameter3 + 3) = 1;
    IoNotifyDump(2, v13);
    v15 = 0;
    if ( *(_QWORD *)(BugCheckParameter3 + 432) )
    {
      *(_DWORD *)(BugCheckParameter3 + 200) = 9;
      *(_QWORD *)(BugCheckParameter3 + 176) = &v37;
      *(_QWORD *)&v37 = qword_140F11338;
      *((_QWORD *)&v37 + 1) = qword_140F11338;
      v38 = 0LL;
      guard_dispatch_icall_no_overrides(0LL);
      v16 = IoInitializeDumpStack(*(_QWORD *)(BugCheckParameter3 + 184));
      v17 = v16;
      if ( v16 < 0 || PopSimulateHiberBugcheck == 4 )
      {
        PopCheckpointSystemSleep(28);
        PopInternalAddToDumpFile(*(_QWORD *)(BugCheckParameter3 + 184), 0x178u, 0LL, v23);
        KeBugCheckEx(0xA0u, 0xCuLL, v17, *(_QWORD *)(BugCheckParameter3 + 184), 0LL);
      }
      v18 = __rdtsc();
      qword_140F118E0 = (((unsigned __int64)HIDWORD(v18) << 32) | (unsigned int)v18) - v39;
      v19 = *(_QWORD *)(BugCheckParameter3 + 184);
      *(_DWORD *)(BugCheckParameter3 + 360) = 0;
      *(_QWORD *)(BugCheckParameter3 + 376) = 0LL;
      if ( *(_QWORD *)(v19 + 128) )
      {
        *(_BYTE *)(BugCheckParameter3 + 424) = 1;
      }
      PopHiberReadChecksums(BugCheckParameter3);
      v20 = *(_QWORD *)(BugCheckParameter3 + 216);
      *(_DWORD *)(BugCheckParameter3 + 200) = 10;
      *(_QWORD *)(BugCheckParameter3 + 408) = *(_QWORD *)(v20 + 112) << 12;
      v7 = __rdtsc();
      while ( *(_QWORD *)(BugCheckParameter3 + 432) )
      {
        PopRequestRead(BugCheckParameter3, (__int64)v40, 1);
        if ( (unsigned int)PopDecompressHiberBlocks(BugCheckParameter3, v4, 1, 0, (__int64)PopDecompressCallback) == -2147483614
          && !*(_DWORD *)(BugCheckParameter3 + 360) )
        {
          _mm_pause();
        }
      }
      PopDecompressHiberBlocks(BugCheckParameter3, v4, 1, 1, 0LL);
      if ( *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 184) + 72LL) )
      {
        guard_dispatch_icall_no_overrides(v21);
      }
    }
    v22 = 0LL;
    IoNotifyDump(3, v14);
    guard_dispatch_icall_no_overrides(1LL);
    _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter3 + 12), 1u);
    while ( *(_DWORD *)(BugCheckParameter3 + 12) != *(_DWORD *)(BugCheckParameter3 + 288) )
    {
      _mm_pause();
    }
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = __rdtsc();
    qword_140F11A70 = (((unsigned __int64)HIDWORD(v28) << 32) | (unsigned int)v28) - v7;
    v29 = *(_DWORD *)(BugCheckParameter3 + 288);
    if ( v29 )
    {
      do
      {
        v30 = 168LL * v15;
        qword_140F118C0 += *(_QWORD *)(v30 + *(_QWORD *)(BugCheckParameter3 + 296) + 64);
        qword_140F118D0 += *(_QWORD *)(v30 + *(_QWORD *)(BugCheckParameter3 + 296) + 72);
        qword_140F118F8 += *(_QWORD *)(v30 + *(_QWORD *)(BugCheckParameter3 + 296) + 80);
        v31 = *(_QWORD *)(BugCheckParameter3 + 296);
        v29 = *(_DWORD *)(BugCheckParameter3 + 288);
        v32 = *(_QWORD *)(v31 + v30 + 64) + *(_QWORD *)(v31 + v30 + 72);
        if ( v32 <= v22 )
        {
          v32 = v22;
        }
        v24 += *(_QWORD *)(v31 + v30 + 128);
        v25 += *(_QWORD *)(v31 + v30 + 136);
        ++v15;
        v26 += *(_QWORD *)(v31 + v30 + 144);
        v22 = v32;
        v27 += *(_QWORD *)(v31 + v30 + 152);
      }
      while ( v15 < v29 );
    }
    v33 = v24 / (v26 + 1);
    v34 = v25 / (v27 + 1);
    if ( v34 > v33 )
    {
      v35 = 100 * (qword_140F118C8 * v29 / (v26 + v27 + 1) - v33) / (v34 - v33);
      if ( v35 > 99 )
      {
        dword_140F11364 = 99;
LABEL_38:
        v36 = __rdtsc();
        qword_140F118E8 = (((unsigned __int64)HIDWORD(v36) << 32) | (unsigned int)v36) - v39;
        result = (struct _KPRCB *)(qword_140F118E8 - qword_140F118E0 - v22);
        qword_140F118B8 = (__int64)result;
        return result;
      }
      dword_140F11364 = v35;
      if ( (int)v35 >= 1 )
      {
        goto LABEL_38;
      }
    }
    dword_140F11364 = 1;
    goto LABEL_38;
  }
  while ( !*(_BYTE *)(BugCheckParameter3 + 3) )
  {
    _mm_pause();
  }
  result = (struct _KPRCB *)PopDecompressHiberBlocks(BugCheckParameter3, v4, 0, 1, 0LL);
  _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter3 + 12), 1u);
  return result;
}
