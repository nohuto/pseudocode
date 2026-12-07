/*
 * XREFs of MiDbgMapPhysicalAddress
 * Callers:
 *     MiDbgCopyMemoryInternal
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCheckPhysicalAddressRange
 *     MiDbgIsPfn
 *     MiDbgLockIoPage
 *     MiDbgLockPage
 *     MiDbgUnmapPhysicalAddress
 *     MiMakeValidPte
 *     MxDbgGetPhase0Mapping
 */

__int64 __fastcall MiDbgMapPhysicalAddress(__int64 a1)
{
  unsigned __int64 v1; // rbx
  int v4; // ebp
  unsigned __int64 Phase0Mapping; // rdi
  int v6; // r14d
  unsigned __int64 v7; // r15
  unsigned __int8 CurrentIrql; // bp
  int v9; // eax
  int v10; // ebp
  unsigned __int64 ValidPte; // rax

  v1 = *(_QWORD *)(a1 + 56);
  if ( !MiCheckPhysicalAddressRange(v1, 1LL) )
  {
    return 0LL;
  }
  v4 = *(_DWORD *)a1;
  Phase0Mapping = qword_140E2F238;
  v6 = *(_DWORD *)a1 & 4;
  if ( v6 )
  {
    Phase0Mapping = qword_140E2F230;
  }
  v7 = v1 >> 12;
  if ( !Phase0Mapping )
  {
    Phase0Mapping = MxDbgGetPhase0Mapping(v7);
    if ( !Phase0Mapping )
    {
      dword_140E2F22C |= 2u;
      return 0LL;
    }
  }
  *(_DWORD *)(a1 + 64) = (v4 & 0x41) != 0 ? 4 : 1;
  *(_QWORD *)(a1 + 136) = 0LL;
  if ( v6 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  *(_BYTE *)(a1 + 92) = CurrentIrql;
  if ( (MiFlags & 0x40000000) == 0 )
  {
    goto LABEL_21;
  }
  if ( (unsigned int)MiDbgIsPfn(v7) )
  {
    v9 = MiDbgLockPage(a1);
    goto LABEL_17;
  }
  if ( !KeGetCurrentPrcb()->MmInternal )
  {
LABEL_21:
    *(_DWORD *)(a1 + 88) = 4;
    goto LABEL_22;
  }
  v9 = MiDbgLockIoPage(a1);
LABEL_17:
  if ( !v9 )
  {
LABEL_27:
    MiDbgUnmapPhysicalAddress((int *)a1);
    return 0LL;
  }
LABEL_22:
  v10 = *(_DWORD *)a1;
  ValidPte = MiMakeValidPte(Phase0Mapping, v7, *(_DWORD *)(a1 + 64) | 0xA0000000);
  if ( (v10 & 0x41) != 0 )
  {
    byte_140E2F228 = 1;
  }
  if ( (v10 & 4) != 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)Phase0Mapping, ValidPte, 0LL) )
    {
      dword_140E2F22C |= 0x40u;
      goto LABEL_27;
    }
  }
  else
  {
    *(_QWORD *)Phase0Mapping = ValidPte;
  }
  *(_QWORD *)(a1 + 96) = Phase0Mapping;
  return (v1 & 0xFFF) + ((__int64)(Phase0Mapping << 25) >> 16);
}
