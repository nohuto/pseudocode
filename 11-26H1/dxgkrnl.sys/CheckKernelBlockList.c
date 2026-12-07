/*
 * XREFs of ?CheckKernelBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 * Callers:
 *     DxgkInitializeBlockList
 * Callees:
 *     ?CompareMultiString@@YAEPEAGU_UNICODE_STRING@@@Z
 *     ?ConvertStringsToOneMultiString@@YAJPEAU_UNICODE_STRING@@IPEAPEAGPEAI@Z
 *     ?FindBlockListStrings@@YAJPEAGIIPEBGW4_QAI_DRIVERVERSION@@PEAIPEAU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     DxgkFreeUnicodeString
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CheckKernelBlockList(
        struct _FDO_CONTEXT *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4,
        enum _QAI_DRIVERVERSION a5)
{
  unsigned int BlockListStrings; // eax
  unsigned int v7; // edi
  unsigned int v8; // esi
  unsigned int i; // r14d
  struct _UNICODE_STRING v10; // xmm0
  int v11; // eax
  unsigned int j; // ebx
  unsigned int v14[4]; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v15; // [rsp+60h] [rbp-A0h] BYREF
  struct _UNICODE_STRING v16[20]; // [rsp+70h] [rbp-90h] BYREF

  v14[0] = 0;
  BlockListStrings = FindBlockListStrings(
                       L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BlockList\\Kernel",
                       a2,
                       a3,
                       a4,
                       a5,
                       v14,
                       v16);
  v7 = v14[0];
  v8 = BlockListStrings;
  if ( v14[0] >= 0x14 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 720;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"foundStringCount < MAX_TRUE_CONDITIONS",
      720LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v7 )
  {
    for ( i = 0; i < v7; ++i )
    {
      v10 = v16[i];
      v15 = v10;
      if ( CompareMultiString((char *)L"GPU_PV_ALL", &v15) )
      {
        *((_DWORD *)a1 + 1464) |= 0x80u;
      }
      v15 = v10;
      if ( CompareMultiString((char *)L"GPU_PV_HIGH_SECURITY", &v15) )
      {
        *((_DWORD *)a1 + 1464) |= 0x200u;
      }
      v15 = v10;
      if ( CompareMultiString((char *)L"GPU_P_ALL", &v15) )
      {
        *((_DWORD *)a1 + 1464) |= 0x100u;
      }
      v15 = v10;
      if ( CompareMultiString((char *)L"DISABLE_MPO", &v15) )
      {
        *((_DWORD *)a1 + 1464) |= 0x400u;
      }
      v15 = v10;
      if ( CompareMultiString((char *)L"DISABLE_HWSCH", &v15) )
      {
        *((_DWORD *)a1 + 1464) |= 0x800u;
      }
    }
    v14[0] = 0;
    v11 = ConvertStringsToOneMultiString(v16, v7, (unsigned __int16 **)a1 + 733, v14);
    v8 = v11;
    if ( v11 < 0 )
    {
      if ( v11 == -1073741637 )
      {
        *((_BYTE *)a1 + 5876) = 1;
      }
    }
    else
    {
      *((_DWORD *)a1 + 1468) = 2 * v14[0];
    }
    for ( j = 0; j < v7; ++j )
    {
      DxgkFreeUnicodeString((__int64)&v16[j]);
    }
  }
  return v8;
}
