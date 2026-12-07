/*
 * XREFs of PciGetDebugPorts
 * Callers:
 *     DriverEntry
 * Callees:
 *     _guard_dispatch_icall
 *     PciEarlyRestoreAddListItem
 */

__int64 __fastcall PciGetDebugPorts(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned int *Pool2; // rax
  unsigned int *v4; // rdi
  _WORD *v5; // r14
  __int64 v6; // r15
  _DWORD *v7; // rsi
  unsigned int v8; // r12d
  unsigned int i; // ebp
  __int64 v10; // rdx
  int v11; // ecx
  _BYTE *v12; // rdx
  unsigned int NumberOfBytes; // [rsp+68h] [rbp+10h] BYREF
  int NumberOfBytes_4; // [rsp+6Ch] [rbp+14h]

  NumberOfBytes_4 = HIDWORD(a2);
  NumberOfBytes = 0;
  PciDebugPorts = 0LL;
  PciDebugPortsCount = 0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, unsigned int *))HalDispatchTable->HalQuerySystemInformation)(
         33LL,
         0LL,
         0LL,
         &NumberOfBytes);
  if ( v2 == -2147483643 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'BicP');
    v4 = Pool2;
    if ( Pool2 )
    {
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned int *, unsigned int *))HalDispatchTable->HalQuerySystemInformation)(
             33LL,
             NumberOfBytes,
             Pool2,
             &NumberOfBytes);
      if ( v2 >= 0 )
      {
        v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 12LL * *v4, 'BicP');
        if ( v5 )
        {
          v6 = 0LL;
          v7 = v4 + 1;
          v8 = 0;
          for ( i = 0; i < *v4; ++i )
          {
            v7 = (_DWORD *)((char *)v7 + v8);
            v8 = v7[1];
            if ( !*v7 )
            {
              v5[6 * v6] = *((_WORD *)v7 + 4);
              v10 = 3 * v6 + 2;
              v11 = v7[3] | (*((unsigned __int16 *)v7 + 4) << 8);
              *(_DWORD *)&v5[2 * v10 - 2] = v11;
              v12 = &v5[2 * v10];
              *(_DWORD *)v12 = v7[4];
              PciEarlyRestoreAddListItem(v11, v12, 1);
              v6 = (unsigned int)(v6 + 1);
            }
          }
          PciDebugPorts = v5;
          PciDebugPortsCount = v6;
        }
        else
        {
          v2 = -1073741670;
        }
      }
      ExFreePoolWithTag(v4, 'BicP');
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v2;
}
