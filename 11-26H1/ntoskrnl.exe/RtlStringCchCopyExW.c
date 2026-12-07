/*
 * XREFs of RtlStringCchCopyExW
 * Callers:
 *     _CmClassSubkeyCallback
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumSubkeyCallback
 *     _CmGetDeviceInterfaceName
 *     _CmGetDeviceInterfaceReferenceString
 *     _CmGetDeviceParent
 *     _CmGetMatchingDeviceListForSubkey
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _PnpGetGenericStorePropertyLocales
 *     _PnpObjectListCallback
 *     _RegRtlCreateTreeTransacted
 *     _RegRtlDeletePathInternal
 *     DrvDbBuildDeviceIdDriverInfMatch
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetDeviceIdDriverInfMatches
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetObjectSubKeyCallback
 *     IopGetDeviceInterfaces
 *     PiCMCreateDevice
 *     PiCMGenerateDeviceInstance
 *     PiDevCfgQueryPolicyStringList
 *     PnpGetDeviceDependencyList
 * Callees:
 *     memset_0
 *     RtlStringExHandleOtherFlagsW_0
 */

NTSTATUS __stdcall RtlStringCchCopyExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PCWSTR pszSrc,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags)
{
  __int64 v9; // rax
  size_t v10; // rbx
  NTSTRSAFE_PWSTR v11; // rdi
  size_t v12; // rcx
  NTSTRSAFE_PWSTR v13; // rdx
  __int64 v14; // r10
  NTSTATUS v15; // esi
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-48h] BYREF
  size_t v18[8]; // [rsp+38h] [rbp-40h] BYREF

  v9 = 2147483646LL;
  if ( (dwFlags & 0x100) == 0 )
  {
    if ( cchDest - 1 <= 0x7FFFFFFE )
    {
      v10 = cchDest;
      ppszDestEnda = pszDest;
      v18[0] = cchDest;
      v11 = pszDest;
      goto LABEL_6;
    }
LABEL_27:
    v15 = STATUS_INVALID_PARAMETER;
    if ( cchDest )
    {
      *pszDest = 0;
    }
    return v15;
  }
  if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
  {
    goto LABEL_27;
  }
  ppszDestEnda = pszDest;
  v10 = cchDest;
  v18[0] = cchDest;
  v11 = pszDest;
  if ( !pszSrc )
  {
    pszSrc = &SourceString;
  }
LABEL_6:
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v15 = STATUS_INVALID_PARAMETER;
    if ( cchDest )
    {
      *pszDest = 0;
    }
  }
  else
  {
    if ( cchDest )
    {
      v12 = cchDest;
      v13 = pszDest;
      v14 = 0LL;
      while ( v9 && *pszSrc )
      {
        *v13++ = *pszSrc++;
        --v9;
        ++v14;
        if ( !--v12 )
        {
          *(v13 - 1) = 0;
          v11 = &pszDest[v14 - 1];
          v10 = cchDest - (v14 - 1);
          ppszDestEnda = v11;
          v18[0] = v10;
          goto LABEL_13;
        }
      }
      *v13 = 0;
      v10 = cchDest - v14;
      v11 = &pszDest[v14];
      if ( (dwFlags & 0x200) != 0 && v10 > 1 && 2 * v10 > 2 )
      {
        memset_0(v11 + 1, (unsigned __int8)dwFlags, 2 * v10 - 2);
      }
      v15 = 0;
      goto LABEL_21;
    }
    v15 = 0;
    if ( !*pszSrc )
    {
LABEL_21:
      if ( ppszDestEnd )
      {
        *ppszDestEnd = v11;
      }
      if ( pcchRemaining )
      {
        *pcchRemaining = v10;
      }
      return v15;
    }
    if ( pszDest )
    {
LABEL_13:
      v15 = STATUS_BUFFER_OVERFLOW;
    }
    else
    {
      v15 = STATUS_INVALID_PARAMETER;
    }
  }
  if ( (dwFlags & 0x1C00) != 0 && cchDest )
  {
    RtlStringExHandleOtherFlagsW_0(pszDest, 2 * cchDest, (size_t)pszSrc, &ppszDestEnda, v18, dwFlags);
    v11 = ppszDestEnda;
    v10 = v18[0];
  }
  if ( v15 == STATUS_BUFFER_OVERFLOW )
  {
    goto LABEL_21;
  }
  return v15;
}
