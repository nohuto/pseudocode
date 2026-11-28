/*
 * XREFs of NtfsPostVcbIsCorrupt @ 0x140001688
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsInitializeUpcaseInfo @ 0x140231A68 (NtfsInitializeUpcaseInfo.c)
 *     NtfsSetAndGetVolumeTimes @ 0x14025E12C (NtfsSetAndGetVolumeTimes.c)
 *     DoAction @ 0x14029BE64 (DoAction.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1402A0F84 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x140025150 (NtfsCorruptionBreakPointTest.c)
 *     McTemplateU0pdii_EtwWriteTransfer @ 0x140045044 (McTemplateU0pdii_EtwWriteTransfer.c)
 *     McTemplateU0pdppid_EtwWriteTransfer @ 0x140055BEC (McTemplateU0pdppid_EtwWriteTransfer.c)
 *     NtfsSetVcbDirtyFlag @ 0x140116ABC (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsPostVcbIsCorrupt(__int64 a1, unsigned int a2, __int64 *a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v7; // r13
  __int64 v8; // rcx
  int v9; // r12d
  unsigned __int8 v10; // r15
  int v11; // r14d
  __int64 v12; // rbx
  int v13; // [rsp+38h] [rbp-40h]
  unsigned __int16 v14; // [rsp+4Eh] [rbp-2Ah]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v7 = *(_QWORD *)(a1 + 104);
  v8 = *(_QWORD *)(a1 + 144);
  v9 = *(_DWORD *)(v8 + 24);
  if ( v7 )
  {
    if ( (dword_1400998B8 & 0x10000) == 0
      || (*(_DWORD *)(v7 + 5564) & 0x200) == 0
      || (result = *(unsigned int *)(v7 + 4), v10 = 1, (result & 8) != 0) )
    {
      v10 = 0;
    }
    if ( v10 || !*(_QWORD *)(a1 + 384) && !*(_QWORD *)(v8 + 384) && !*(_QWORD *)(a1 + 368) && !*(_QWORD *)(v8 + 368) )
    {
      v11 = (*(_DWORD *)(v7 + 4) >> 3) & 1;
      if ( a3 )
      {
        v12 = *a3;
      }
      else if ( a4 )
      {
        v12 = *(_QWORD *)(a4 + 8);
      }
      else
      {
        v12 = InvalidFileReference;
      }
      v14 = HIWORD(v12);
      if ( v9 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000000) != 0 )
        {
          v13 = *(_DWORD *)(v8 + 24);
          McTemplateU0pdppid_EtwWriteTransfer(v8, a2, a1, a2, (char)a3, a4, a5, v13, v13, v12);
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
      {
        McTemplateU0pdii_EtwWriteTransfer(v12, (unsigned int)&verfysup_c5506, v7, v11, v12, a5);
      }
      NtfsCorruptionBreakPointTest(a1, a2);
      result = NtfsSetVcbDirtyFlag(a1, v7, a5, a2, 1, v10 << 6);
      if ( v9 < 0 )
      {
        result = *(_QWORD *)(a1 + 144);
        *(_DWORD *)(result + 24) = v9;
      }
      if ( v10 )
        KeBugCheckEx(0x24u, 0xBC002315A3uLL, v12 & 0xFFFFFFFFFFFFLL, v14, 0LL);
    }
  }
  return result;
}
