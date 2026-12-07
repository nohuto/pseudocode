/*
 * XREFs of ?CheckRuntimeBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 * Callers:
 *     DxgkInitializeBlockList
 * Callees:
 *     ?ConvertStringsToOneMultiString@@YAJPEAU_UNICODE_STRING@@IPEAPEAGPEAI@Z
 *     ?FindBlockListStrings@@YAJPEAGIIPEBGW4_QAI_DRIVERVERSION@@PEAIPEAU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     DxgkFreeUnicodeString
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CheckRuntimeBlockList(
        unsigned __int16 **a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int16 *a4,
        enum _QAI_DRIVERVERSION a5)
{
  unsigned int BlockListStrings; // esi
  int v7; // eax
  unsigned int i; // ebx
  unsigned int v10; // [rsp+50h] [rbp-178h] BYREF
  unsigned int v11[3]; // [rsp+54h] [rbp-174h] BYREF
  struct _UNICODE_STRING v12[20]; // [rsp+60h] [rbp-168h] BYREF

  v10 = 0;
  BlockListStrings = FindBlockListStrings(
                       L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BlockList\\Runtime",
                       a2,
                       a3,
                       a4,
                       a5,
                       &v10,
                       v12);
  if ( v10 >= 0x14 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 785;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"foundStringCount < MAX_TRUE_CONDITIONS",
      785LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v10 )
  {
    v11[0] = 0;
    v7 = ConvertStringsToOneMultiString(v12, v10, a1 + 735, v11);
    BlockListStrings = v7;
    if ( v7 < 0 )
    {
      if ( v7 == -1073741637 )
      {
        *((_BYTE *)a1 + 5892) = 1;
      }
    }
    else
    {
      *((_DWORD *)a1 + 1472) = 2 * v11[0];
    }
    for ( i = 0; i < v10; ++i )
    {
      DxgkFreeUnicodeString((__int64)&v12[i]);
    }
  }
  return BlockListStrings;
}
