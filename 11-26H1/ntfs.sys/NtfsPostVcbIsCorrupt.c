/*
 * XREFs of NtfsPostVcbIsCorrupt
 * Callers:
 *     DoAction
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeUpcaseInfo
 *     NtfsMountVolume
 *     NtfsProcessException
 *     NtfsRaiseStatusInternal
 *     NtfsSetAndGetVolumeTimes
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsWalkAndUpdateSecurityStream
 * Callees:
 *     McTemplateU0pdii_EtwWriteTransfer
 *     McTemplateU0pdppid_EtwWriteTransfer
 *     NtfsCorruptionBreakPointTest
 *     NtfsSetVcbDirtyFlag
 */

void __fastcall NtfsPostVcbIsCorrupt(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r13
  __int64 v7; // rcx
  int v8; // r12d
  unsigned __int8 v9; // r15
  int v10; // r14d
  __int64 v11; // rbx
  unsigned int v12; // [rsp+88h] [rbp+10h]

  v12 = a2;
  v6 = *(_QWORD *)(a1 + 104);
  v7 = *(_QWORD *)(a1 + 144);
  v8 = *(_DWORD *)(v7 + 24);
  if ( v6 )
  {
    if ( (dword_1400998B8 & 0x10000) == 0
      || (*(_DWORD *)(v6 + 5564) & 0x200) == 0
      || (v9 = 1, (*(_DWORD *)(v6 + 4) & 8) != 0) )
    {
      v9 = 0;
    }
    if ( v9 || !*(_QWORD *)(a1 + 384) && !*(_QWORD *)(v7 + 384) && !*(_QWORD *)(a1 + 368) && !*(_QWORD *)(v7 + 368) )
    {
      v10 = (*(_DWORD *)(v6 + 4) >> 3) & 1;
      if ( a3 )
      {
        v11 = *a3;
      }
      else if ( a4 )
      {
        v11 = *(_QWORD *)(a4 + 8);
      }
      else
      {
        v11 = InvalidFileReference;
      }
      if ( v8 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000000) != 0 )
        {
          McTemplateU0pdppid_EtwWriteTransfer(v7, a2, a1, a2, (char)a3, a4, a5, v8);
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
      {
        McTemplateU0pdii_EtwWriteTransfer(v11 & 0xFFFFFFFFFFFFLL, &verfysup_c5506, v6, v10, v11, a5);
      }
      NtfsCorruptionBreakPointTest(a1, v12);
      NtfsSetVcbDirtyFlag(a1, v6, a5, v12, 1, v9 << 6);
      if ( v8 < 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = v8;
      }
      if ( v9 )
      {
        KeBugCheckEx(0x24u, 0xBC002315A3uLL, v11 & 0xFFFFFFFFFFFFLL, HIWORD(v11), 0LL);
      }
    }
  }
}
