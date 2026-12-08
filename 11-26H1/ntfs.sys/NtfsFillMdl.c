/*
 * XREFs of NtfsFillMdl
 * Callers:
 *     NtfsFillIrpBuffer
 *     NtfsFinishBuffers
 * Callees:
 *     __security_check_cookie
 *     HviFillMemory
 *     memset
 *     NtfsRaiseStatusInternal
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

void __fastcall NtfsFillMdl(__int64 a1, PMDL a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // r12
  size_t v6; // r14
  __int64 v9; // r13
  unsigned int v10; // edi
  char *MappedSystemVa; // r9
  ULONG v12; // eax
  PVOID v13; // rax
  size_t v14; // r8
  unsigned int v15; // eax
  _BYTE v16[64]; // [rsp+50h] [rbp-88h] BYREF

  v5 = a4;
  v6 = a3;
  v9 = *(_QWORD *)(a1 + 104);
  memset(v16, 0, sizeof(v16));
  v10 = v6;
  if ( (a2->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)a2->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(a2, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  if ( MappedSystemVa )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      HviFillMemory((__int64)&MappedSystemVa[v5], v6, a5);
    }
    else
    {
      memset(&MappedSystemVa[v5], a5, v6);
    }
  }
  else
  {
    *(_QWORD *)v16 = 0LL;
    *(_DWORD *)&v16[8] = 64;
    *(_QWORD *)&v16[32] = 0LL;
    *(_QWORD *)&v16[40] = 0x2000LL;
    while ( v10 )
    {
      v12 = v10;
      if ( v10 > 0x1000 )
      {
        v12 = 4096;
      }
      v13 = NtfsReservedMapBuffer(v9 + 5384, a2, (_MDL *)v16, v6 + v5 - v10, v12);
      v14 = v10;
      if ( v10 > 0x1000 )
      {
        v14 = 4096LL;
      }
      memset(v13, a5, v14);
      NtfsReservedUnmapBuffer(v9 + 5384, (_MDL *)v16);
      v15 = v10;
      v10 -= 4096;
      if ( v15 < 0x1000 )
      {
        v10 = 0;
      }
    }
  }
}
