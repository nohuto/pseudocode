/*
 * XREFs of MiInitializeZeroFaultPacket
 * Callers:
 *     MiResolveDemandZeroFault
 *     MiZeroFault
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     Feature_2227935547__private_IsEnabledNoReportingNoInline
 *     MiComputeFaultNode
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiReferenceVad
 */

__int64 __fastcall MiInitializeZeroFaultPacket(__int64 a1, struct _LIST_ENTRY *Address, unsigned int *a3)
{
  __int64 v6; // rax
  char v7; // cl
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // ecx
  int v12; // eax
  int v13; // eax
  volatile signed __int32 *v14; // rcx
  int Flink; // eax
  bool v16; // zf
  __int64 result; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  struct _LIST_ENTRY *v19; // [rsp+50h] [rbp+8h] BYREF

  *(_OWORD *)a3 = 0LL;
  *((_OWORD *)a3 + 1) = 0LL;
  *((_OWORD *)a3 + 2) = 0LL;
  *((_OWORD *)a3 + 3) = 0LL;
  *((_OWORD *)a3 + 4) = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 184LL) & 0xF) == 0 )
  {
    *a3 |= 0x100u;
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( (v6 & 1) != 0 )
  {
    v7 = *(_BYTE *)(v6 & 0xFFFFFFFFFFFFFFFEuLL);
    switch ( v7 )
    {
      case 2:
        *a3 |= 1u;
        break;
      case 1:
        *a3 |= 2u;
        break;
      case 5:
        *a3 |= 0x20u;
        break;
    }
  }
  v8 = *(_QWORD *)(a1 + 16);
  if ( (v8 & 1) != 0 )
  {
    v9 = v8 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( *(_BYTE *)v9 == 4 )
    {
      goto LABEL_15;
    }
  }
  else
  {
    v9 = v8 & 0xFFFFFFFFFFFFFFFEuLL;
  }
  if ( (*a3 & 0x23) == 0 )
  {
    goto LABEL_29;
  }
LABEL_15:
  *((_QWORD *)a3 + 6) = v9;
  v10 = *(_QWORD *)(a1 + 16);
  if ( (v10 & 1) != 0 && *(_BYTE *)(v10 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
  {
    *((_QWORD *)a3 + 8) = *(_QWORD *)(v9 + 48);
  }
  v11 = *a3;
  if ( (*a3 & 2) == 0 )
  {
    goto LABEL_24;
  }
  v12 = *(_DWORD *)(v9 + 80);
  if ( (v12 & 0x40000) != 0 )
  {
    v11 |= 8u;
  }
  else
  {
    if ( (v12 & 0x4000) == 0 )
    {
      goto LABEL_24;
    }
    v11 |= 0x14u;
  }
  *a3 = v11;
LABEL_24:
  if ( (v11 & 0x20) != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) > 0x1000uLL )
    {
      v11 |= 0x40u;
      *a3 = v11;
    }
    if ( (*(_DWORD *)(v9 + 56) & 0x20) != 0 )
    {
      *a3 = v11 & 0xFFF3FFFF | 0x40000;
    }
  }
LABEL_29:
  if ( Address )
  {
    Address = Address->Flink;
    v19 = Address;
  }
  else
  {
    v19 = 0LL;
    if ( *(_QWORD *)a1 < 0x7FFFFFFF0000uLL )
    {
      MiLockVadTree(1);
      Address = MiLocateAddress(*(_QWORD *)a1);
      v19 = Address;
      if ( (unsigned int)Feature_2227935547__private_IsEnabledNoReportingNoInline() )
      {
        if ( Address )
        {
          if ( !*(_QWORD *)(a1 + 152) )
          {
            MiReferenceVad((ULONG_PTR)Address);
            *(_DWORD *)(a1 + 80) &= ~0x40000u;
            *(_QWORD *)(a1 + 152) = Address;
            if ( ((__int64)Address[3].Flink & 0x80001) == 0 )
            {
              v13 = (LODWORD(Address[5].Flink->Flink[3].Blink) >> 20) & 0x7F;
              *(_DWORD *)(a1 + 80) |= 0x40000u;
              *(_DWORD *)(a1 + 160) = v13;
            }
          }
        }
      }
      v14 = (volatile signed __int32 *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8]
          + 1;
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd(v14, 0xBFFFFFFF);
        _InterlockedDecrement(v14);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v14, retaddr);
      }
    }
  }
  *((_QWORD *)a3 + 1) = a1;
  *((_QWORD *)a3 + 2) = *(_QWORD *)a1;
  *((_QWORD *)a3 + 7) = Address;
  if ( Address )
  {
    if ( *(_QWORD *)a1 < 0x7FFFFFFF0000uLL )
    {
      Flink = (int)Address[3].Flink;
      if ( (Flink & 0x1C) == 0 )
      {
        if ( (Flink & 0x80000) != 0 )
        {
          v16 = (Flink & 0x4000000) == 0;
        }
        else
        {
          v16 = (Flink & 0x800000) == 0;
        }
        if ( !v16 )
        {
          *a3 = *a3 & 0xFFF3FFFF | 0x80000;
        }
      }
    }
  }
  result = MiComputeFaultNode(a1, 0LL, &v19);
  a3[10] = result;
  return result;
}
