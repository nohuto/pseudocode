/*
 * XREFs of HalpWdatDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPluginsCommon
 * Callees:
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpTimerRegister
 *     HalpWdatExecuteActionBeforeInitialize
 *     HalpWdatProcessWdrtInternalData
 *     HalSocGetAcpiTable
 *     HviGetHardwareFeatures
 *     memset_0
 */

__int64 HalpWdatDiscover()
{
  char *AcpiTable; // rbx
  char *v1; // rax
  __int64 v2; // rdi
  char v3; // si
  unsigned int v4; // r15d
  unsigned int v5; // r8d
  unsigned int v6; // r12d
  int v7; // r14d
  unsigned __int64 i; // rdx
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  int v12; // ecx
  __int128 v14; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[11]; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+A0h] [rbp-60h]
  int v18; // [rsp+A4h] [rbp-5Ch]
  __int64 v19; // [rsp+A8h] [rbp-58h]
  int v20; // [rsp+B4h] [rbp-4Ch]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  int v22; // [rsp+D0h] [rbp-30h] BYREF
  char *v23; // [rsp+D8h] [rbp-28h]
  unsigned int v24; // [rsp+E0h] [rbp-20h]
  unsigned int v25; // [rsp+E4h] [rbp-1Ch]
  unsigned int v26; // [rsp+E8h] [rbp-18h]
  char v27; // [rsp+180h] [rbp+80h] BYREF
  int v28; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v29; // [rsp+190h] [rbp+90h] BYREF

  v29 = 0;
  v28 = 0;
  memset_0(v16, 0, 0x88uLL);
  memset_0(&v22, 0, 0x70uLL);
  v15[0] = 1;
  v14 = 0LL;
  v15[1] = 144;
  v27 = 0;
  if ( !HalpIsMicrosoftCompatibleHvLoaded()
    || !HalpHvCpuManager
    || (AcpiTable = 0LL, HviGetHardwareFeatures((__int64)&v14), (v14 & 0x2000000) == 0) )
  {
    AcpiTable = HalSocGetAcpiTable(1413563479);
  }
  v1 = HalSocGetAcpiTable(1414677591);
  v2 = (__int64)v1;
  if ( AcpiTable )
  {
    if ( (AcpiTable[60] & 1) != 0 )
    {
      v3 = 1;
      v4 = *((_DWORD *)AcpiTable + 13);
      v5 = *((_DWORD *)AcpiTable + 14);
      v6 = *((_DWORD *)AcpiTable + 12);
      v7 = (*((_DWORD *)AcpiTable + 16) << 6) + 112;
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)AcpiTable + 16); i = (unsigned int)(i + 1) )
      {
        if ( AcpiTable[24 * i + 68] == 6 )
        {
          goto LABEL_15;
        }
      }
      goto LABEL_28;
    }
    return 0LL;
  }
  if ( !v1 )
  {
    return 0LL;
  }
  v23 = v1;
  v9 = HalpWdatProcessWdrtInternalData((__int64)v1, &v22, &v28, &v27);
  v3 = v27;
  if ( v9 >= 0 )
  {
    if ( !v27 )
    {
      return 0LL;
    }
    v6 = v26;
    v5 = v25;
    v4 = v24;
    v7 = v28;
LABEL_15:
    if ( v6 && v4 >= v5 )
    {
      v20 = 163872;
      if ( (int)HalpWdatExecuteActionBeforeInitialize(32, i, &v29, (__int64)AcpiTable, v2) >= 0 && v29 == 1 )
      {
        v20 = 426016;
        HalpWdatExecuteActionBeforeInitialize(33, v10, 0LL, (__int64)AcpiTable, v2);
      }
      v11 = v6 * (unsigned __int64)v4 / 0x3E8;
      if ( v11 > 0x12C436C73CE5LL )
      {
        v18 = 64;
LABEL_26:
        v19 = 894000LL;
        v16[0] = HalpWdatInitialize;
        v16[2] = 0LL;
        v16[3] = HalpWdatArmTimer;
        v16[10] = 0LL;
        v16[4] = HalpWdatStop;
        v17 = v7;
        v21 = 13LL;
        HalpTimerRegister((__int64)v15, 0LL);
        goto LABEL_27;
      }
      i = 894000 * v11;
      v12 = 63;
      v18 = 63;
      do
      {
        if ( (1LL << v12) - 1 < i )
        {
          break;
        }
        --v12;
      }
      while ( v12 );
      v18 = v12;
      if ( v12 )
      {
        goto LABEL_26;
      }
    }
  }
LABEL_27:
  if ( v3 )
  {
LABEL_28:
    HalpWdatExecuteActionBeforeInitialize(11, i, 0LL, (__int64)AcpiTable, v2);
  }
  return 0LL;
}
