/*
 * XREFs of MmQuerySystemWorkingSetInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     memset_0
 *     MiLockWorkingSetCoreExclusive
 *     MiLockWorkingSetShared
 *     MiMapWorkingSetTypeToVm
 *     MiUnlockWorkingSetCoreExclusive
 *     MiUnlockWorkingSetShared
 */

void __fastcall MmQuerySystemWorkingSetInformation(int a1, _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *a2)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  int v5; // edx
  __int64 v6; // rax
  __int64 v7; // r14
  char v8; // r15
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // edx
  __int64 i; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx

  v3 = (unsigned int)(a1 - 1);
  *((_DWORD *)&a2->SharedComputeUnit + 13) = 0;
  if ( (unsigned int)v3 <= 3 )
  {
    v4 = (__int64)MiMapWorkingSetTypeToVm(a1);
    if ( v5 == 1
      && (v6 = *((_QWORD *)qword_140E2EF88 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink)),
          (v4 = (v6 + 22592) & -(__int64)(*(_BYTE *)(v6 + 22300) != 0)) == 0) )
    {
      memset_0(a2, 0, 0x40uLL);
    }
    else
    {
      v7 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v4 + 174));
      v8 = MiLockWorkingSetShared((_KPROCESS *)v4);
      MiLockWorkingSetCoreExclusive(v4);
      *(_QWORD *)&a2->Relationship = *(_QWORD *)(v4 + 136);
      *(_QWORD *)&a2->Processor.Flags = *(_QWORD *)(v4 + 8);
      a2->Cache.Type = *(_DWORD *)(v4 + 4);
      *(_QWORD *)&a2->SharedComputeUnit.Reserved[8] = *(_QWORD *)(v4 + 120);
      a2->Processor.GroupMask[0].Mask = *(_QWORD *)(v4 + 128);
      v9 = *(_DWORD *)(v4 + 184);
      *((_QWORD *)&a2->SharedComputeUnit + 5) = *(_QWORD *)(v7 + 8 * v3 + 7624);
      MiUnlockWorkingSetCoreExclusive(v4);
      if ( (v9 & 0x20) != 0 )
      {
        *((_DWORD *)&a2->SharedComputeUnit + 13) |= 4u;
      }
      if ( (v9 & 0x10) != 0 )
      {
        *((_DWORD *)&a2->SharedComputeUnit + 13) |= 1u;
      }
      LOBYTE(v10) = v8;
      MiUnlockWorkingSetShared(v4, v10);
      v11 = 0;
      for ( i = 1LL; i != 8; ++i )
      {
        v11 += *(_DWORD *)(v7 + 4 * i + 7584);
      }
      *((_DWORD *)&a2->SharedComputeUnit + 12) = v11;
      v13 = *(_QWORD *)&a2->Relationship;
      v14 = *((_QWORD *)&a2->SharedComputeUnit + 5);
      v15 = *(_QWORD *)&a2->Relationship + *(_QWORD *)(v7 + 7616);
      a2->Cache.GroupMask.Mask = v15;
      if ( v15 > v14 )
      {
        a2->Cache.GroupMask.Mask = v14;
      }
      *(_QWORD *)&a2->Processor.Flags <<= 12;
      *(_QWORD *)&a2->Relationship = v13 << 12;
    }
  }
}
