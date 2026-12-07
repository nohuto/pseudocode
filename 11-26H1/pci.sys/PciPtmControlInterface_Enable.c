/*
 * XREFs of PciPtmControlInterface_Enable
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciPtmDeviceIsValidConfig
 *     PciWriteDeviceConfig
 *     PciWriteSlotConfig
 */

__int64 __fastcall PciPtmControlInterface_Enable(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbp
  __int64 v3; // rdi
  _IO_REMOVE_LOCK *v4; // r15
  NTSTATUS v5; // ebx
  __int64 v6; // rbx
  unsigned int v7; // r14d
  char v8; // r12
  __int64 v9; // rsi
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  bool v13; // zf
  unsigned __int8 *v14; // rax
  unsigned int v15; // eax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v2 = *(_QWORD *)(a1 + 216);
  result = PciPtmDeviceIsValidConfig(v2);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v2 + 304) & 1) != 0 )
    {
      return 0LL;
    }
    else
    {
      v3 = *(_QWORD *)(v2 + 32);
      if ( v3 )
      {
        v4 = **(_IO_REMOVE_LOCK ***)(v3 + 8);
        PciBus_PowerReference((__int64)v4, 9);
        v5 = IoAcquireRemoveLockEx(v4 + 1, 0LL, File, 1u, 0x20u);
        if ( v5 >= 0 )
        {
          v6 = *(_QWORD *)(v2 + 24);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(v6 + 2952), Executive, 0, 0, 0LL);
          v7 = 0;
          *(_QWORD *)(v3 + 2280) = 0LL;
          v8 = 1;
          v9 = 0LL;
          while ( *(_WORD *)(v3 + 2260) )
          {
            v10 = *(_DWORD *)(v3 + 2268);
            if ( (v10 & 4) != 0 )
            {
              if ( (v10 & 2) == 0 )
              {
                goto LABEL_13;
              }
            }
            else if ( (v10 & 3) != 3 )
            {
LABEL_13:
              v5 = STATUS_DEVICE_CONFIGURATION_ERROR;
              goto LABEL_26;
            }
            v11 = *(_DWORD *)(v3 + 2272);
            if ( (v11 & 1) != 0 )
            {
              v9 = *(_QWORD *)(v3 + 2280);
              v13 = (v11 & 2) == 0;
              v14 = (unsigned __int8 *)(v3 + 2269);
              v8 = 0;
              if ( v13 )
              {
                v14 = (unsigned __int8 *)(v3 + 2273);
              }
              v7 = *v14;
              ++*(_DWORD *)(v3 + 2288);
              goto LABEL_38;
            }
            if ( (*(_DWORD *)(v3 + 2268) & 4) != 0 )
            {
              v7 = *(unsigned __int8 *)(v3 + 2269);
              v9 = v3;
            }
            v12 = *(_QWORD *)(v3 + 24);
            if ( v12 )
            {
              *(_QWORD *)(v12 + 2280) = v3;
            }
            v3 = *(_QWORD *)(v3 + 24);
            if ( !v3 )
            {
              goto LABEL_27;
            }
          }
          v5 = STATUS_INVALID_DEVICE_REQUEST;
LABEL_26:
          if ( !*(_QWORD *)(v3 + 2280) )
          {
            goto LABEL_40;
          }
LABEL_27:
          if ( v9 )
          {
            do
            {
              *(_DWORD *)(v9 + 2272) |= 1u;
              ++*(_DWORD *)(v9 + 2288);
              v15 = *(unsigned __int8 *)(v9 + 2269);
              if ( v7 )
              {
                if ( v15 <= v7 )
                {
                  v7 &= -(v15 != 0);
                }
                else
                {
                  v7 = *(unsigned __int8 *)(v9 + 2269);
                }
              }
              if ( (*(_DWORD *)(v9 + 2268) & 1) != 0 )
              {
                *(_BYTE *)(v9 + 2273) = v7;
              }
              if ( v8 )
              {
                *(_DWORD *)(v9 + 2272) |= 2u;
                v8 = 0;
              }
              PciWriteSlotConfig(
                *(_QWORD *)(**(_QWORD **)(v9 + 8) + 136LL),
                *(_DWORD *)(*(_QWORD *)(v9 + 8) + 8LL),
                (unsigned __int8 *)(v9 + 2272),
                *(unsigned __int16 *)(v9 + 2260) + 8,
                4u);
              v9 = *(_QWORD *)(v9 + 2280);
LABEL_38:
              ;
            }
            while ( v9 );
            *(_DWORD *)(v2 + 304) |= 1u;
            *(_BYTE *)(v2 + 305) = v7;
            PciWriteDeviceConfig(
              *(_QWORD *)(v2 + 8),
              (unsigned __int8 *)(v2 + 304),
              *(unsigned __int16 *)(v2 + 292) + 8,
              4u);
            v5 = 0;
          }
          else
          {
            v5 = STATUS_NOT_SUPPORTED;
          }
LABEL_40:
          KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 2952LL), 0, 0);
          KeLeaveCriticalRegion();
          IoReleaseRemoveLockEx(v4 + 1, 0LL, 0x20u);
        }
        PciBus_PowerDereference((__int64)v4, 9);
        return (unsigned int)v5;
      }
      else
      {
        return 3221225858LL;
      }
    }
  }
  return result;
}
