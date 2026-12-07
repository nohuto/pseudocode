/*
 * XREFs of HalpInterruptRemapFixedLines
 * Callers:
 *     HalpInitializeInterruptsBspLate
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpHvMapIoApicDeviceInterrupt
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 *     HalpIommuUpdateRemappingTableEntry
 *     HalpIrtAllocateIndex
 *     HalpReleaseHighLevelLock
 */

__int64 HalpInterruptRemapFixedLines()
{
  unsigned int v0; // edi
  ULONG_PTR *v1; // r14
  unsigned int v2; // ebx
  __int64 v3; // rsi
  _QWORD *v4; // rax
  _QWORD *v5; // r15
  _QWORD *v6; // rbp
  int i; // r12d
  __int64 v8; // r13
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned __int8 v12; // bl
  unsigned int v14; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+98h] [rbp+10h]
  __int64 v16; // [rsp+A0h] [rbp+18h] BYREF

  v0 = 0;
  v14 = 0;
  v16 = 0LL;
  if ( HalpInterruptFixedLines && ((*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0 || qword_140FBC2C8) )
  {
    v1 = (ULONG_PTR *)HalpRegisteredInterruptControllers;
    v2 = 0;
    v15 = 0;
    while ( v1 != &HalpRegisteredInterruptControllers )
    {
      v3 = (__int64)v1;
      v1 = (ULONG_PTR *)*v1;
      if ( *(_DWORD *)(v3 + 240) == 2 )
      {
        v4 = (_QWORD *)(v3 + 264);
        v5 = *(_QWORD **)(v3 + 264);
LABEL_8:
        while ( v5 != v4 )
        {
          v6 = v5;
          v5 = (_QWORD *)*v5;
          if ( *((_DWORD *)v6 + 8) == 2 )
          {
            for ( i = 0; ; ++i )
            {
              if ( i >= *((_DWORD *)v6 + 6) - *((_DWORD *)v6 + 5) )
              {
                v4 = (_QWORD *)(v3 + 264);
                goto LABEL_8;
              }
              if ( *(_BYTE *)(v6[6] + 16LL * i) )
              {
                LODWORD(v16) = *(_DWORD *)(v3 + 256);
                HIDWORD(v16) = i + *((_DWORD *)v6 + 5);
                v8 = v6[5] + 56LL * i;
                if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0 )
                {
                  v9 = HalpIrtAllocateIndex(&v14, 1u, 0, 0, 0LL, 0, 0LL);
                  v0 = v9;
                  if ( v9 < 0 )
                  {
                    HalpInterruptSetProblemEx(
                      v3,
                      31,
                      v9,
                      (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c",
                      0x734u);
                    return v0;
                  }
                  v15 = v14 & 0x3FFFFFFF | v2 & 0xC0000000;
                  v10 = v14 & 0x3FFFFFFF;
                  HalpIommuUpdateRemappingTableEntry(0, v14 & 0x3FFFFFFF, v8);
                  *(_DWORD *)(v8 + 24) = 7;
                  *(_DWORD *)(v8 + 32) = v10;
                }
                if ( qword_140FBC2C8 )
                {
                  v11 = HalpHvMapIoApicDeviceInterrupt(*(_DWORD *)(v3 + 256), v8, 0LL);
                  v0 = v11;
                  if ( v11 < 0 )
                  {
                    HalpInterruptSetProblemEx(
                      v3,
                      31,
                      v11,
                      (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c",
                      0x750u);
                    return v0;
                  }
                }
                v12 = HalpAcquireHighLevelLock(&HalpInterruptLock);
                v0 = HalpInterruptSetLineStateInternal(v3, (__int64)&v16, v8);
                HalpReleaseHighLevelLock(&HalpInterruptLock, v12);
                if ( (v0 & 0x80000000) != 0 )
                {
                  return v0;
                }
                v2 = v15;
              }
            }
          }
        }
      }
    }
  }
  return v0;
}
