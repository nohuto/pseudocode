/*
 * XREFs of NtfsZeroDataInCache @ 0x14025D24C
 * Callers:
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1400409D8 (McTemplateU0pppd_EtwWriteTransfer.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 */

int __fastcall NtfsZeroDataInCache(__int64 a1, __int64 a2, LONGLONG QuadPart, unsigned int a4)
{
  _UNKNOWN **v4; // rax
  __int64 v5; // rsi
  PFILE_OBJECT *v8; // r12
  LONGLONG v9; // r15
  struct _MDL *v10; // r8
  PMDL v11; // r14
  PVOID MappedSystemVa; // rax
  PMDL MdlChain[3]; // [rsp+38h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp+18h] BYREF
  unsigned int v18; // [rsp+B8h] [rbp+20h]

  v4 = &retaddr;
  v18 = a4;
  FileOffset.QuadPart = QuadPart;
  v5 = a4;
  MdlChain[0] = 0LL;
  IoStatus = 0LL;
  if ( !a1 || (LODWORD(v4) = *(_DWORD *)(a1 + 16), ((unsigned int)v4 & 0x100000) == 0) )
  {
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x2000) != 0 )
    {
      LODWORD(v4) = McTemplateU0pppd_EtwWriteTransfer(a1, &cachesup_c4636, a1, a2, QuadPart, a4);
      QuadPart = FileOffset.QuadPart;
    }
  }
  v8 = (PFILE_OBJECT *)(a2 + 280);
  MdlChain[2] = (PMDL)(a2 + 280);
  if ( !*(_QWORD *)(a2 + 280) )
  {
    LODWORD(v4) = (unsigned int)NtfsCreateInternalAttributeStream(a1, a2, 0, 0, (__int64)L"\"$", 0LL);
    QuadPart = FileOffset.QuadPart;
  }
  v9 = QuadPart + v5;
  MdlChain[1] = (PMDL)(QuadPart + v5);
  while ( QuadPart < v9 )
  {
    MdlChain[0] = 0LL;
    CcPrepareMdlWrite(*v8, &FileOffset, v5, MdlChain, &IoStatus);
    v10 = MdlChain[0];
    v11 = MdlChain[0];
    while ( v11 )
    {
      if ( (v11->MdlFlags & 5) != 0 )
        MappedSystemVa = v11->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v11, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( !MappedSystemVa )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x51277u);
        NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 332407LL);
      }
      memset(MappedSystemVa, 0, v11->ByteCount);
      v11 = v11->Next;
      v10 = MdlChain[0];
    }
    if ( v10 )
      CcMdlWriteComplete(*v8, &FileOffset, v10);
    LODWORD(v4) = v5;
    QuadPart = (unsigned int)v5 + FileOffset.QuadPart;
    FileOffset.QuadPart = QuadPart;
  }
  if ( !a1 || (LODWORD(v4) = *(_DWORD *)(a1 + 16), ((unsigned int)v4 & 0x100000) == 0) )
  {
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x2000) != 0 )
      LODWORD(v4) = McTemplateU0p_EtwWriteTransfer(a1, &cachesup_c4750, a1);
  }
  return (int)v4;
}
