/*
 * XREFs of ExpAllocateUuids
 * Callers:
 *     ExpUuidGetValues
 *     NtAllocateUuids
 * Callees:
 *     ExpUuidLoadSequenceNumber
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall ExpAllocateUuids(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rax
  int v7; // r8d
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rdx
  LARGE_INTEGER v12; // rax
  int v13; // edx
  int v14; // r8d
  int v15; // edx
  int v16; // ecx
  int v17; // edx
  int v18; // eax
  LARGE_INTEGER PerformanceFrequency; // [rsp+20h] [rbp-18h] BYREF
  int SequenceNumber; // [rsp+58h] [rbp+20h] BYREF

  SequenceNumber = 0;
  if ( !ExpUuidSequenceNumberValid )
  {
    SequenceNumber = ExpUuidLoadSequenceNumber();
    if ( SequenceNumber >= 0 )
    {
      v13 = ExpUuidSequenceNumber + 1;
    }
    else
    {
      v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v13 = (unsigned int)&SequenceNumber ^ v12.LowPart ^ v12.HighPart ^ ExpUuidSequenceNumber ^ (unsigned int)a3;
    }
    ExpUuidSequenceNumber = v13;
    ExpUuidSequenceNumberValid = 1;
    ExpUuidSequenceNumberNotSaved = 1;
  }
  v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - ExpUuidLastTimeAllocated;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - ExpUuidLastTimeAllocated < 0 )
  {
    ++ExpUuidSequenceNumber;
    ExpUuidLastTimeAllocated = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 20000LL;
    v6 = 20000LL;
    ExpUuidSequenceNumberNotSaved = 1;
  }
  if ( v6 )
  {
    if ( ExpUuidTimeSequenceNumber )
    {
      ExpUuidTimeSequenceNumber = 0;
    }
    if ( v6 > 10000000 )
    {
      v6 = 10000000LL;
    }
    v9 = 10000;
    if ( v6 <= 10000 )
    {
      *a2 = v6;
      v9 = v6;
      v10 = 0LL;
    }
    else
    {
      *a2 = 10000;
      v10 = v6 - 10000;
    }
    v11 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - v9 - v10;
    *(_QWORD *)a1 = v11;
    ExpUuidLastTimeAllocated = v11 + (unsigned int)*a2;
  }
  else
  {
    v7 = ExpUuidTimeSequenceNumber;
    if ( (unsigned int)ExpUuidTimeSequenceNumber >= 0x1F )
    {
      return 3221226029LL;
    }
    *a2 = 10000;
    v14 = v7 + 1;
    *(_QWORD *)a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 10000LL;
    ExpUuidTimeSequenceNumber = v14;
    v15 = ((v14 & 1) << 27) | 0x4000000;
    if ( (v14 & 2) == 0 )
    {
      v15 = (v14 & 1) << 27;
    }
    v16 = v15 | 0x2000000;
    if ( (v14 & 4) == 0 )
    {
      v16 = v15;
    }
    v17 = v16 | 0x1000000;
    if ( (v14 & 8) == 0 )
    {
      v17 = v16;
    }
    v18 = v17 | 0x800000;
    if ( (v14 & 0x10) == 0 )
    {
      v18 = v17;
    }
    *(_DWORD *)(a1 + 4) |= v18;
  }
  *a3 = ExpUuidSequenceNumber;
  return 0LL;
}
