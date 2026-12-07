/*
 * XREFs of AslpFileGetImageNtHeader
 * Callers:
 *     AslFileMappingGetImageTypeEx
 *     AslpFileGetClrVersion
 *     AslpFileGetExeWrapper
 *     AslpFileGetImageResourceDirectoryRoot
 *     AslpFileGetNtHeaderAttributes
 *     AslpFileGetVersionBlockFromResourceRoot
 *     AslpFileIsArm64XBinary
 *     AslpFileQueryExportName
 *     AslpImageFirstSectionUma
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     MmIsUserAddress
 *     RtlCopyFromUser
 */

__int64 __fastcall AslpFileGetImageNtHeader(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // ebx
  int *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  _BYTE Destination[64]; // [rsp+40h] [rbp-58h] BYREF

  memset_0(Destination, 0, sizeof(Destination));
  if ( *(_DWORD *)(a2 + 64) == 6 )
  {
    v5 = *(int **)(a2 + 32);
    if ( MmIsUserAddress(v5) )
    {
      RtlCopyFromUser(Destination, v5, 0x40uLL);
      v5 = (int *)Destination;
    }
    if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() && v5[15] <= 0 )
    {
      v6 = 3899LL;
    }
    else
    {
      v7 = v5[15];
      if ( *(_QWORD *)(a2 + 24) >= (unsigned __int64)(v7 + 264) && *(_QWORD *)(a2 + 40) >= (unsigned __int64)(v7 + 264) )
      {
        *a1 = *(_QWORD *)(a2 + 32) + v7;
        return 0;
      }
      v6 = 3908LL;
    }
    v4 = -1073741701;
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetImageNtHeader", v6, (__int64)"File mapping invalid [%x]", -1073741701);
    return v4;
  }
  v4 = -1073741637;
  AslLogCallPrintf(1LL, (__int64)"AslpFileGetImageNtHeader", 3882LL, (__int64)"File mapping not a PE [%x]", -1073741637);
  return v4;
}
