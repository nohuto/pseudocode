/*
 * XREFs of NtfsFillMdl @ 0x1400326BC
 * Callers:
 *     NtfsFillIrpBuffer @ 0x14001BCFC (NtfsFillIrpBuffer.c)
 *     NtfsFinishBuffers @ 0x1402573B0 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsReservedMapBuffer @ 0x1400394C8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x140039F34 (NtfsReservedUnmapBuffer.c)
 *     HviFillMemory @ 0x140059B80 (HviFillMemory.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsFillMdl(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // r12
  size_t v6; // r14
  __int64 v9; // r13
  __int64 v10; // r8
  __int64 result; // rax
  unsigned int v12; // edi
  __int64 v13; // r9
  int v14; // eax
  void *v15; // rax
  size_t v16; // r8
  _QWORD v17[8]; // [rsp+50h] [rbp-88h] BYREF

  v5 = a4;
  v6 = a3;
  v9 = *(_QWORD *)(a1 + 104);
  memset(v17, 0, sizeof(v17));
  result = (__int64)v17;
  v12 = v6;
  if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
  {
    v13 = *(_QWORD *)(a2 + 24);
  }
  else
  {
    result = (__int64)MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
    v13 = result;
  }
  if ( v13 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      LOBYTE(v10) = a5;
      return HviFillMemory(v13 + v5, (unsigned int)v6, v10);
    }
    else
    {
      return (__int64)memset((void *)(v13 + v5), a5, v6);
    }
  }
  else
  {
    v17[0] = 0LL;
    LODWORD(v17[1]) = 64;
    v17[4] = 0LL;
    v17[5] = 0x2000LL;
    while ( v12 )
    {
      v14 = v12;
      if ( v12 > 0x1000 )
        v14 = 4096;
      v15 = (void *)NtfsReservedMapBuffer(v9 + 5384, a2, v17, (unsigned int)v6 + (_DWORD)v5 - v12, v14);
      v16 = v12;
      if ( v12 > 0x1000 )
        v16 = 4096LL;
      memset(v15, a5, v16);
      NtfsReservedUnmapBuffer(v9 + 5384, v17);
      result = v12;
      v12 -= 4096;
      if ( (unsigned int)result < 0x1000 )
        v12 = 0;
    }
  }
  return result;
}
