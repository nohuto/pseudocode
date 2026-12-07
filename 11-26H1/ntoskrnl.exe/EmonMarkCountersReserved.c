/*
 * XREFs of EmonMarkCountersReserved
 * Callers:
 *     <none>
 * Callees:
 *     HalpAllocateHalCounters
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall EmonMarkCountersReserved(_QWORD *a1)
{
  __int64 v1; // r14
  unsigned __int64 v2; // rdi
  __int64 v3; // r15
  unsigned int Number; // esi
  unsigned __int8 CurrentIrql; // bp
  int HalCounters; // ebx
  __int64 v7; // r11
  bool v8; // zf
  __int64 v9; // r8
  int v10; // ecx
  char v11; // r9
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r8
  unsigned __int64 v18; // r8
  __int64 v19; // r9
  int v20; // ecx
  char v21; // r11
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // r8

  v1 = a1[3];
  v2 = a1[2];
  v3 = a1[1];
  Number = KeGetPcr()->Prcb.Number;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  HalCounters = HalpAllocateHalCounters();
  if ( HalCounters >= 0 )
  {
    while ( 1 )
    {
      v8 = !_BitScanForward64((unsigned __int64 *)&v9, v2);
      if ( v8 )
      {
        break;
      }
      v10 = 0;
      v11 = v9;
      if ( (unsigned int)v9 >= 0x20 )
      {
        v9 = (unsigned int)(v9 - 32);
        v10 = 1;
      }
      v12 = *(_QWORD *)(KiProcessorBlock[Number] + 88);
      if ( v10 )
      {
        v13 = v10 - 1;
        if ( v13 )
        {
          v14 = v13 - 99;
          if ( v14 )
          {
            if ( v14 == 1 )
            {
              v12 += 72LL;
            }
            else
            {
              v12 = 0LL;
            }
          }
          else
          {
            v12 += 48LL;
          }
        }
        else
        {
          v12 += 24LL;
        }
      }
      v15 = *(_QWORD *)(v12 + 16);
      v16 = 6 * v9;
      if ( *(_DWORD *)(v15 + 8 * v16 + 24) != 3 )
      {
        v17 = *(_QWORD *)(v7 + 16);
        HalCounters = -1073741670;
        if ( v17 != v2 )
        {
          v18 = v2 ^ v17;
          _BitScanForward64((unsigned __int64 *)&v19, v18);
          do
          {
            v20 = 0;
            v21 = v19;
            if ( (unsigned int)v19 >= 0x20 )
            {
              v19 = (unsigned int)(v19 - 32);
              v20 = 1;
            }
            v22 = *(_QWORD *)(KiProcessorBlock[Number] + 88);
            if ( v20 )
            {
              v23 = v20 - 1;
              if ( v23 )
              {
                v24 = v23 - 99;
                if ( v24 )
                {
                  if ( v24 == 1 )
                  {
                    v22 += 72LL;
                  }
                  else
                  {
                    v22 = 0LL;
                  }
                }
                else
                {
                  v22 += 48LL;
                }
              }
              else
              {
                v22 += 24LL;
              }
            }
            v25 = 6 * v19;
            v18 ^= 1LL << v21;
            v8 = !_BitScanForward64((unsigned __int64 *)&v19, v18);
            *(_DWORD *)(*(_QWORD *)(v22 + 16) + 8 * v25 + 24) = 3;
          }
          while ( !v8 );
        }
LABEL_44:
        _InterlockedAdd((volatile signed __int32 *)&KeGetCurrentPrcb()->HalReserved[3], 0xFFFFFFFE);
        goto LABEL_45;
      }
      *(_DWORD *)(v15 + 8 * v16 + 24) = 2;
      v2 ^= 1LL << v11;
      *(_BYTE *)(*(_QWORD *)(v12 + 16) + 8 * v16 + 40) = 0;
      *(_DWORD *)(*(_QWORD *)(v12 + 16) + 8 * v16 + 32) = *(_DWORD *)v7;
    }
    v26 = 10LL * Number;
    *(_QWORD *)(v3 + 8 * v26 + 32) = *(_QWORD *)(v7 + 16);
    *(_BYTE *)(v3 + 8 * v26 + 40) = 1;
    if ( v1 )
    {
      v27 = 160LL * Number;
      if ( EmonPebs64Bit )
      {
        v28 = *(_QWORD *)(v27 + EmonDsManagementAreas + 32);
        v29 = *(_QWORD *)(v27 + EmonDsManagementAreas + 48);
      }
      else
      {
        v28 = *(unsigned int *)(v27 + EmonDsManagementAreas + 16);
        v29 = *(unsigned int *)(v27 + EmonDsManagementAreas + 24);
      }
      v30 = (unsigned int)(EmonPebsEntrySizeInUse * *(_DWORD *)(v1 + 12)) + v28;
      if ( v30 < v29 )
      {
        if ( !EmonPebs64Bit )
        {
          v30 = (unsigned int)v30;
        }
        *(_QWORD *)(v27 + EmonDsManagementAreas + 56) = v30;
        HalCounters = 0;
      }
      else
      {
        HalCounters = -1073741811;
      }
      if ( HalCounters < 0 )
      {
        goto LABEL_44;
      }
    }
  }
  else
  {
    HalCounters = -1073741670;
  }
LABEL_45:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return (unsigned int)HalCounters;
}
