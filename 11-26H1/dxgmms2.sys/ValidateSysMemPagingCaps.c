/*
 * XREFs of ValidateSysMemPagingCaps
 * Callers:
 *     ?VidMmInitializePhysicalAdapter@@YAJPEAUVIDMM_PHYSICAL_ADAPTER@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

char __fastcall ValidateSysMemPagingCaps(__int64 a1, unsigned int *a2)
{
  unsigned __int64 v2; // r9
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // rax
  const wchar_t *v8; // r9

  v2 = *a2;
  if ( (v2 & 1) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 24LL) + 444LL) & 8) == 0 && *(char *)(a1 + 572) >= 0 )
    {
      WdLogSingleEntry1(1LL, *(unsigned __int16 *)(a1 + 72));
      v7 = *(unsigned __int16 *)(a1 + 72);
      v8 = L"DXGK_FEATURE_SYSMEM_PAGING requires virtual paging support on physical adapter %u";
      WdLogGlobalForLineNumber = 939;
LABEL_5:
      DxgkLogInternalTriageEvent(v5, 0x40000LL, v6, (__int64)v8, v7, 0LL, 0LL, 0LL);
      return 0;
    }
    if ( (unsigned int)v2 >= 4 )
    {
      WdLogSingleEntry1(1LL, v2 >> 2);
      v8 = L"DXGK_SYSMEM_PAGING_CAPS.Reserved must be 0";
      v7 = (unsigned __int64)*a2 >> 2;
      WdLogGlobalForLineNumber = 948;
      goto LABEL_5;
    }
  }
  else if ( (_DWORD)v2 )
  {
    WdLogSingleEntry1(1LL, *a2);
    v7 = *a2;
    v8 = L"DXGK_SYSMEM_PAGING_CAPS.Supported is FALSE, but other bits are enabled";
    WdLogGlobalForLineNumber = 963;
    goto LABEL_5;
  }
  return 1;
}
