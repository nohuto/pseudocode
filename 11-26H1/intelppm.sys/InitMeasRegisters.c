/*
 * XREFs of InitMeasRegisters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     InitPkgIdleStateStats
 *     InitPkgThermalStats
 *     IsPackageThermStatusSupported
 *     QueryPPMForRegisterList
 */

__int64 __fastcall InitMeasRegisters(__int64 a1)
{
  int v1; // ebx
  int v3; // esi
  char v4; // bp
  int PPMForRegisterList; // eax
  __int64 v6; // rdx
  unsigned int v7; // edi
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(); // rax
  unsigned int v10; // eax
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v12 = 0;
  if ( !(_DWORD)qword_140019C58 )
  {
    v1 = PoFxProcessorNotification(*(_QWORD *)(a1 + 1120), 45LL, (__int64)&v12);
    if ( v1 < 0 )
    {
      PPMForRegisterList = QueryPPMForRegisterList(0LL);
      v1 = PPMForRegisterList;
      if ( PPMForRegisterList < 0 )
      {
        if ( PPMForRegisterList != -1073741637 )
        {
          return (unsigned int)v1;
        }
        v3 = 0;
      }
      else
      {
        v3 = 1;
      }
      v4 = 0;
    }
    else
    {
      v3 = v12;
      v4 = 1;
    }
    v7 = v3 | 2;
    if ( !IsPackageThermStatusSupported() )
    {
      v7 = v3;
    }
    LODWORD(qword_140019C58) = v7;
    if ( v7 )
    {
      v8 = 0LL;
      do
      {
        if ( (v7 & 1) != 0 )
        {
          v9 = ProcInitRoutines[v8];
          if ( v9 )
          {
            LOBYTE(v6) = v4;
            v1 = ((__int64 (__fastcall *)(__int64, __int64))v9)(a1, v6);
            if ( v1 < 0 )
            {
              break;
            }
          }
        }
        v10 = v7;
        v8 = (unsigned int)(v8 + 1);
        v7 >>= 1;
      }
      while ( v10 >= 2 );
    }
  }
  return (unsigned int)v1;
}
