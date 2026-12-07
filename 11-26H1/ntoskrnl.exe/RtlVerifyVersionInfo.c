/*
 * XREFs of RtlVerifyVersionInfo
 * Callers:
 *     AslpFileGetVersionBlock
 *     WdipSemLoadScenarioTable
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlGetVersion
 *     RtlpVerCompare
 *     RtlpVerGetConditionMask
 */

NTSTATUS __stdcall RtlVerifyVersionInfo(PRTL_OSVERSIONINFOEXW VersionInfo, ULONG TypeMask, ULONGLONG ConditionMask)
{
  char v4; // si
  NTSTATUS result; // eax
  bool v7; // al
  int v8; // edi
  int v9; // eax
  int v10; // eax
  bool v11; // zf
  int wSuiteMask; // r15d
  char v13; // di
  unsigned int i; // r10d
  int v15; // eax
  unsigned __int16 v16; // r11
  int v17; // eax
  bool v18[16]; // [rsp+30h] [rbp-D0h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20; // [rsp+154h] [rbp+54h]
  unsigned __int16 v21; // [rsp+156h] [rbp+56h]
  unsigned __int16 v22; // [rsp+158h] [rbp+58h]
  unsigned __int8 v23; // [rsp+15Ah] [rbp+5Ah]

  v4 = TypeMask;
  if ( !TypeMask )
  {
    return STATUS_INVALID_PARAMETER;
  }
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  result = RtlGetVersion(&VersionInformation);
  if ( !result )
  {
    if ( (v4 & 0x40) != 0 )
    {
      wSuiteMask = VersionInfo->wSuiteMask;
      if ( (_WORD)wSuiteMask )
      {
        v13 = 0;
        for ( i = 0; i < 0x10; ++i )
        {
          if ( (wSuiteMask & (1 << i)) != 0 )
          {
            if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
            {
              return STATUS_INVALID_PARAMETER;
            }
            v15 = RtlpVerGetConditionMask(ConditionMask, 0x40u) - 6;
            if ( v15 )
            {
              if ( v15 != 1 )
              {
                return STATUS_INVALID_PARAMETER;
              }
              if ( (v22 & v16) != 0 )
              {
                v13 = 1;
              }
            }
            else if ( (v22 & v16) == 0 )
            {
              return STATUS_REVISION_MISMATCH;
            }
          }
        }
        if ( (unsigned int)RtlpVerGetConditionMask(ConditionMask, 0x40u) == 7 && !v13 )
        {
          return STATUS_REVISION_MISMATCH;
        }
      }
    }
    v7 = 1;
    v18[0] = 1;
    v8 = 1;
    if ( (v4 & 2) != 0 )
    {
      if ( (ConditionMask & 0x8000000000000000uLL) == 0LL )
      {
        v8 = (unsigned __int8)(ConditionMask >> 4);
      }
      else
      {
        v8 = RtlpVerGetConditionMask(ConditionMask, 2u);
      }
      v11 = !RtlpVerCompare(v8, VersionInfo->dwMajorVersion, VersionInformation.dwMajorVersion, v18, 0);
      v7 = v18[0];
      if ( v11 )
      {
        if ( !v18[0] )
        {
          return STATUS_REVISION_MISMATCH;
        }
      }
      else if ( !v18[0] )
      {
        goto LABEL_10;
      }
    }
    if ( (v4 & 1) == 0 )
    {
      goto LABEL_6;
    }
    if ( v8 == 1 )
    {
      if ( (ConditionMask & 0x8000000000000000uLL) != 0LL )
      {
        v8 = RtlpVerGetConditionMask(ConditionMask, 1u);
      }
      else
      {
        v8 = (unsigned __int8)(ConditionMask >> 2);
      }
    }
    v11 = !RtlpVerCompare(v8, VersionInfo->dwMinorVersion, VersionInformation.dwMinorVersion, v18, 1);
    v7 = v18[0];
    if ( v11 )
    {
      if ( !v18[0] )
      {
        return STATUS_REVISION_MISMATCH;
      }
    }
    else
    {
LABEL_6:
      if ( !v7 )
      {
        goto LABEL_10;
      }
    }
    if ( (v4 & 0x20) == 0 )
    {
LABEL_8:
      if ( v7 )
      {
LABEL_9:
        if ( (v4 & 0x10) != 0 )
        {
          if ( v8 == 1 )
          {
            if ( (ConditionMask & 0x8000000000000000uLL) != 0LL )
            {
              v8 = RtlpVerGetConditionMask(ConditionMask, 0x10u);
            }
            else
            {
              v8 = 0;
            }
          }
          if ( !RtlpVerCompare(v8, VersionInfo->wServicePackMinor, v21, v18, 1) )
          {
            return STATUS_REVISION_MISMATCH;
          }
        }
      }
LABEL_10:
      if ( (v4 & 4) != 0 )
      {
        v9 = (ConditionMask & 0x8000000000000000uLL) == 0LL
           ? BYTE2(ConditionMask)
           : RtlpVerGetConditionMask(ConditionMask, 4u);
        if ( !RtlpVerCompare(v9, VersionInfo->dwBuildNumber, VersionInformation.dwBuildNumber, v18, 0) )
        {
          return STATUS_REVISION_MISMATCH;
        }
      }
      if ( (v4 & 8) != 0 )
      {
        v17 = (ConditionMask & 0x8000000000000000uLL) != 0LL ? RtlpVerGetConditionMask(ConditionMask, 8u) : 0;
        if ( !RtlpVerCompare(v17, VersionInfo->dwPlatformId, VersionInformation.dwPlatformId, v18, 0) )
        {
          return STATUS_REVISION_MISMATCH;
        }
      }
      if ( v4 >= 0 )
      {
        return 0;
      }
      if ( (ConditionMask & 0x8000000000000000uLL) != 0LL )
      {
        v10 = RtlpVerGetConditionMask(ConditionMask, 0x80u);
      }
      else
      {
        v10 = 0;
      }
      return !RtlpVerCompare(v10, VersionInfo->wProductType, v23, v18, 0) ? 0xC0000059 : 0;
    }
    if ( v8 == 1 )
    {
      if ( (ConditionMask & 0x8000000000000000uLL) != 0LL )
      {
        v8 = RtlpVerGetConditionMask(ConditionMask, 0x20u);
      }
      else
      {
        v8 = 0;
      }
    }
    if ( RtlpVerCompare(v8, VersionInfo->wServicePackMajor, v20, v18, 0) )
    {
      v7 = v18[0];
      goto LABEL_8;
    }
    if ( v18[0] )
    {
      goto LABEL_9;
    }
    return STATUS_REVISION_MISMATCH;
  }
  return result;
}
