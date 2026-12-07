/*
 * XREFs of QueryPPMForRegisterList
 * Callers:
 *     InitMeasRegisters
 *     InitPkgIdleStateStats
 * Callees:
 *     Feature_Servicing_IntelPpmNvlDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     GetCPUFamilyAndModel
 */

__int64 __fastcall QueryPPMForRegisterList(_QWORD *a1)
{
  unsigned int v2; // ecx
  unsigned int v3; // r15d
  unsigned int v4; // edi
  __int64 v5; // r14
  unsigned int i; // r8d
  _DWORD *Pool2; // rax
  _DWORD *v9; // rsi
  unsigned int j; // ecx
  __int64 v11; // rax
  unsigned __int64 v13; // [rsp+58h] [rbp+10h] BYREF
  __int16 v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = 0;
  LOBYTE(v13) = 0;
  GetCPUFamilyAndModel(&v14, &v13);
  if ( !(unsigned int)Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline()
    && v14 == 6
    && ((_BYTE)v13 == 0xD5 || v14 == 6 && (_BYTE)v13 == 0xCC)
    || !(unsigned int)Feature_Servicing_IntelPpmNvlDiagnostics__private_IsEnabledDeviceUsageNoInline()
    && v14 == 18
    && (((_BYTE)v13 - 1) & 0xFD) == 0 )
  {
    return (unsigned int)-1073741637;
  }
  v2 = 0;
  while ( v14 != *((_WORD *)&IntelPPMSocInfo + 12 * v2)
       || (unsigned __int8)v13 != *((_WORD *)&IntelPPMSocInfo + 12 * v2 + 1) )
  {
    if ( ++v2 >= 0x3A )
    {
      v3 = 0;
      v4 = 0;
      v5 = 0LL;
      goto LABEL_14;
    }
  }
  v4 = *((unsigned __int16 *)&IntelPPMSocInfo + 12 * v2 + 4);
  v5 = *((_QWORD *)&IntelPPMSocInfo + 3 * v2 + 2);
  v3 = *((_DWORD *)&IntelPPMSocInfo + 6 * v2 + 1);
LABEL_14:
  if ( v2 == 58 || !v4 || !v5 )
  {
    return (unsigned int)-1073741637;
  }
  if ( a1 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v13 = __readmsr(*(_DWORD *)(32LL * i + v5 + 8));
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 32 * v4 + 16, (ULONG)1919119952);
    v9 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    Pool2[2] = v4;
    *(_QWORD *)Pool2 = v3;
    for ( j = 0; j < v4; ++j )
    {
      v11 = 8LL * j;
      *(_OWORD *)&v9[v11 + 4] = *(_OWORD *)(v5 + v11 * 4);
      *(_OWORD *)&v9[v11 + 8] = *(_OWORD *)(v5 + v11 * 4 + 16);
    }
    *a1 = v9;
  }
  return 0;
}
