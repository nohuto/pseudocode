/*
 * XREFs of ?PspLocateNtdllAddressesForScpCfg@@YAJKEKPEAU_RTL_SCP_CFG_NTDLL_EXPORTS@@PEAU_RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC@@@Z
 * Callers:
 *     PsInitializeScpCfgPages
 * Callees:
 *     ?PspCopyNtdllExport@@YAJPEBU_PS_SYSTEM_DLL_INFO@@KPEBDPEAX_K@Z
 *     memset_0
 *     MmGetScpCfgFunctionOffset
 *     PsQuerySystemDllInfo
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall PspLocateNtdllAddressesForScpCfg(
        __int64 a1,
        char a2,
        __int64 a3,
        struct _RTL_SCP_CFG_NTDLL_EXPORTS *a4,
        struct _RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC *a5)
{
  const struct _PS_SYSTEM_DLL_INFO *SystemDllInfo; // rsi
  PIMAGE_NT_HEADERS v8; // rbx
  __int64 result; // rax
  char *v10; // r9
  __int64 SizeOfImage; // r10
  unsigned int i; // ebx
  char *StartAddress; // rcx
  char *EndAddress; // r8
  char *v15; // r11
  unsigned int j; // ecx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r11
  unsigned int ScpCfgFunctionOffset; // eax
  __int64 v20; // r9
  int v21; // edx
  unsigned int v22; // eax
  __int64 v23; // r9
  int v24; // edx
  unsigned int v25; // eax
  __int64 v26; // r9
  int v27; // edx
  unsigned int v28; // eax
  __int64 v29; // r9
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp-68h] BYREF
  PVOID CfgDispatchFptr; // [rsp+40h] [rbp-58h]
  _QWORD v32[9]; // [rsp+48h] [rbp-50h]

  memset_0(a5, 0, 0x40uLL);
  SystemDllInfo = (const struct _PS_SYSTEM_DLL_INFO *)PsQuerySystemDllInfo(a2 == 0 ? 3 : 0);
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, *((PVOID *)SystemDllInfo + 4), 0LL, &OutHeaders);
  v8 = OutHeaders;
  result = PspCopyNtdllExport(
             SystemDllInfo,
             OutHeaders->OptionalHeader.SizeOfImage,
             "RtlpScpCfgNtdllExports",
             a4,
             0x68uLL);
  if ( (int)result >= 0 )
  {
    v10 = (char *)*((_QWORD *)SystemDllInfo + 3);
    SizeOfImage = v8->OptionalHeader.SizeOfImage;
    for ( i = 0; i < 4; ++i )
    {
      StartAddress = (char *)a4->ScpRegions[i].StartAddress;
      EndAddress = (char *)a4->ScpRegions[i].EndAddress;
      if ( EndAddress <= StartAddress )
      {
        return 3221225485LL;
      }
      if ( (unsigned __int64)(EndAddress - StartAddress) > 0x1000 )
      {
        return 3221225485LL;
      }
      v15 = (char *)*((_QWORD *)SystemDllInfo + 3);
      if ( &v15[SizeOfImage] <= v15 || StartAddress < v15 || EndAddress > &v15[SizeOfImage] )
      {
        return 3221225485LL;
      }
      a4->ScpRegions[i].StartAddress = &StartAddress[*((_QWORD *)SystemDllInfo + 4) - (_QWORD)v15];
      a4->ScpRegions[i].EndAddress = &EndAddress[*((_QWORD *)SystemDllInfo + 4) - *((_QWORD *)SystemDllInfo + 3)];
    }
    CfgDispatchFptr = a4->CfgDispatchFptr;
    v32[0] = 8LL;
    v32[1] = a4->CfgDispatchESFptr;
    v32[2] = 8LL;
    v32[3] = a4->CfgCheckFptr;
    v32[4] = 8LL;
    v32[5] = a4->CfgCheckESFptr;
    v32[6] = 8LL;
    v32[7] = a4->IllegalCallHandler;
    v32[8] = 1LL;
    for ( j = 0; j < 5; ++j )
    {
      if ( &v10[SizeOfImage] <= v10 )
      {
        return 3221225485LL;
      }
      v17 = v32[2 * j - 1];
      v18 = v17 + v32[2 * j];
      if ( v18 <= v17 || v17 < (unsigned __int64)v10 || v18 > (unsigned __int64)&v10[SizeOfImage] )
      {
        return 3221225485LL;
      }
    }
    ScpCfgFunctionOffset = MmGetScpCfgFunctionOffset(320, SizeOfImage);
    PspNtdllScpFunctions = v20 + ScpCfgFunctionOffset;
    v22 = MmGetScpCfgFunctionOffset(448, v21);
    qword_140FC2748 = v23 + v22;
    v25 = MmGetScpCfgFunctionOffset(64, v24);
    qword_140FC2750 = v26 + v25;
    v28 = MmGetScpCfgFunctionOffset(192, v27);
    qword_140FC2758 = v29 + v28;
    return 0LL;
  }
  return result;
}
