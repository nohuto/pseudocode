/*
 * XREFs of InitPkgThermalStats
 * Callers:
 *     InitMeasRegisters
 * Callees:
 *     _guard_dispatch_icall
 *     GetPkgThermalRegisterDefinition
 */

__int64 InitPkgThermalStats()
{
  _DWORD *v0; // rdi
  _DWORD *Pool2; // rax
  __int64 v2; // rsi
  int PkgThermalRegisterDefinition; // ebx
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // r8d
  int v7; // ecx
  unsigned int i; // edx
  int v9; // eax
  PVOID v10; // rax
  __int64 v11; // r9
  unsigned int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // r8d
  int v17; // edx
  unsigned int j; // r9d
  int v19; // eax
  PVOID v20; // rax
  __int64 v21; // r9
  unsigned int v22; // edx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 *v26; // rax
  void *v27; // rcx
  void *v28; // rcx
  _DWORD *v30; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+68h] [rbp+20h] BYREF

  v0 = 0LL;
  QpcTimeStamp = 0LL;
  v30 = 0LL;
  if ( (qword_140019C58 & 0x200000000LL) != 0 )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, (ULONG)1919119952);
  v2 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[6] = 2;
    PkgThermalRegisterDefinition = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _DWORD *))(WdfFunctions_01015 + 2520))(
                                     WdfDriverGlobals,
                                     0LL,
                                     Pool2 + 4);
    if ( PkgThermalRegisterDefinition >= 0 )
    {
      PkgThermalRegisterDefinition = GetPkgThermalRegisterDefinition(&v30);
      if ( PkgThermalRegisterDefinition < 0 )
      {
        v0 = v30;
      }
      else
      {
        v4 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, (ULONG)1919119952);
        v0 = v30;
        v5 = v4;
        *(_QWORD *)(v2 + 48) = v4;
        if ( v4 )
        {
          v6 = v0[2];
          v7 = 0;
          for ( i = 0; i < v6; v7 = v9 )
          {
            v9 = v7 + 1;
            if ( (v0[8 * i + 10] & 0xF00000) != 0 )
            {
              v9 = v7;
            }
            ++i;
          }
          v5[4] = v7;
          v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(40 * v7), (ULONG)1919119952);
          *((_QWORD *)v5 + 3) = v10;
          if ( v10 )
          {
            if ( v0[2] )
            {
              v11 = 0LL;
              v12 = 0;
              do
              {
                v13 = 8LL * v12;
                if ( (v0[v13 + 10] & 0xF00000) == 0 )
                {
                  v14 = *((_QWORD *)v5 + 3);
                  v15 = 5 * v11;
                  v11 = (unsigned int)(v11 + 1);
                  *(_OWORD *)(v14 + 8 * v15) = *(_OWORD *)&v0[v13 + 4];
                  *(_OWORD *)(v14 + 8 * v15 + 16) = *(_OWORD *)&v0[v13 + 8];
                }
                v16 = v0[2];
                ++v12;
              }
              while ( v12 < v16 );
              v17 = 0;
              for ( j = 0; j < v16; v17 = v19 )
              {
                v19 = v17 + 1;
                if ( (v0[8 * j + 10] & 0xF00000) != 0x100000 )
                {
                  v19 = v17;
                }
                ++j;
              }
            }
            else
            {
              v17 = 0;
            }
            v5[8] = v17;
            v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(40 * v17), (ULONG)1919119952);
            *((_QWORD *)v5 + 5) = v20;
            if ( v20 )
            {
              if ( v0[2] )
              {
                v21 = 0LL;
                v22 = 0;
                do
                {
                  v23 = 8LL * v22;
                  if ( (v0[v23 + 10] & 0xF00000) == 0x100000 )
                  {
                    v24 = *((_QWORD *)v5 + 5);
                    v25 = 5 * v21;
                    v21 = (unsigned int)(v21 + 1);
                    *(_OWORD *)(v24 + 8 * v25) = *(_OWORD *)&v0[v23 + 4];
                    *(_OWORD *)(v24 + 8 * v25 + 16) = *(_OWORD *)&v0[v23 + 8];
                  }
                  ++v22;
                }
                while ( v22 < v0[2] );
              }
              *(_QWORD *)v5 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
              *(_QWORD *)(v2 + 32) = RefreshPkgThermalMSRValues;
              *(_QWORD *)(v2 + 40) = QueryPkgThermalMSRValues;
              v26 = (__int64 *)qword_140019C68;
              if ( *(__int64 **)qword_140019C68 != &qword_140019C60 )
              {
                __fastfail(3u);
              }
              *(_QWORD *)v2 = &qword_140019C60;
              *(_QWORD *)(v2 + 8) = v26;
              *v26 = v2;
              HIDWORD(qword_140019C58) |= 1u;
              PkgThermalRegisterDefinition = 0;
              qword_140019C68 = v2;
              goto LABEL_40;
            }
          }
          v27 = (void *)*((_QWORD *)v5 + 3);
          if ( v27 )
          {
            ExFreePoolWithTag(v27, (ULONG)1919119952);
          }
          v28 = (void *)*((_QWORD *)v5 + 5);
          if ( v28 )
          {
            ExFreePoolWithTag(v28, (ULONG)1919119952);
          }
          ExFreePoolWithTag(*(PVOID *)(v2 + 48), (ULONG)1919119952);
        }
        PkgThermalRegisterDefinition = -1073741670;
      }
    }
    ExFreePoolWithTag((PVOID)v2, (ULONG)1919119952);
  }
  else
  {
    PkgThermalRegisterDefinition = -1073741670;
  }
LABEL_40:
  if ( v0 )
  {
    ExFreePoolWithTag(v0, (ULONG)1919119952);
  }
  return (unsigned int)PkgThermalRegisterDefinition;
}
