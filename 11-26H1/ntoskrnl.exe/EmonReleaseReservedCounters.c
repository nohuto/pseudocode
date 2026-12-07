/*
 * XREFs of EmonReleaseReservedCounters
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall EmonReleaseReservedCounters(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // r11
  unsigned __int64 v4; // rdi
  unsigned __int8 CurrentIrql; // bl
  bool i; // zf
  __int64 v7; // r8
  int v8; // ecx
  char v9; // r9
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax

  LODWORD(v1) = KeGetPcr()->Prcb.Number;
  v3 = (unsigned int)v1;
  v4 = *(_QWORD *)(a1 + 80 * v1 + 32);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  __writemsr(0x390u, v4);
  for ( i = !_BitScanForward64((unsigned __int64 *)&v7, v4); !i; *(_DWORD *)(*(_QWORD *)(v10 + 16) + 8 * v13 + 24) = 3 )
  {
    v8 = 0;
    v9 = v7;
    if ( (unsigned int)v7 >= 0x20 )
    {
      v7 = (unsigned int)(v7 - 32);
      v8 = 1;
    }
    v10 = *(_QWORD *)(KiProcessorBlock[v3] + 88);
    if ( v8 )
    {
      v11 = v8 - 1;
      if ( v11 )
      {
        v12 = v11 - 99;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            v10 += 72LL;
          }
          else
          {
            v10 = 0LL;
          }
        }
        else
        {
          v10 += 48LL;
        }
      }
      else
      {
        v10 += 24LL;
      }
    }
    v13 = 6 * v7;
    v4 ^= 1LL << v9;
    i = !_BitScanForward64((unsigned __int64 *)&v7, v4);
  }
  if ( *(_QWORD *)(a1 + 24) )
  {
    v14 = EmonDsManagementAreas;
    v15 = 160 * v3;
    if ( EmonPebs64Bit )
    {
      v16 = *(_QWORD *)(v15 + EmonDsManagementAreas + 32);
      *(_QWORD *)(v15 + EmonDsManagementAreas + 40) = v16;
      *(_QWORD *)(v15 + v14 + 56) = v16;
    }
    else
    {
      v17 = *(_DWORD *)(v15 + EmonDsManagementAreas + 16);
      *(_DWORD *)(v15 + EmonDsManagementAreas + 20) = v17;
      *(_DWORD *)(v15 + v14 + 28) = v17;
    }
    EmonPebsInUse = 0;
  }
  _InterlockedAdd((volatile signed __int32 *)&KeGetCurrentPrcb()->HalReserved[3], 0xFFFFFFFE);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return 0LL;
}
