/*
 * XREFs of ?DoGetProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@PEAI4PEA_N@Z
 * Callers:
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AddGPUTimeToProcessEntry@DripsBlockerTrackingHelper@@QEAAJ_KPEAU_EPROCESS@@0W4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?AddWakeUpToProcessEntry@DripsBlockerTrackingHelper@@QEAAJ_KPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?StartCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEBDPEAU_EPROCESS@@@Z
 * Callees:
 *     ?AddNewProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEADW4_DXGKETW_PROFILER_TYPE@@PEAI3@Z
 *     ?AddNewReasonForProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEAD0W4_DXGKETW_PROFILER_TYPE@@PEAI3@Z
 *     ?RtlStringCbCatA@@YAJPEAD_KPEBD@Z
 *     ?ShouldIgnore@DripsBlockerTrackingHelper@@IEAA_NW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DripsBlockerTrackingHelper::DoGetProcessEntry(
        __int64 a1,
        __int64 a2,
        const char *a3,
        __int64 a4,
        int a5,
        unsigned int *a6,
        _DWORD *a7)
{
  _BYTE *v9; // r8
  __int64 v10; // r9
  SIZE_T v11; // rsi
  __int64 ProcessImageFileName; // rax
  const char *v13; // rcx
  _BYTE *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  _BYTE *v18; // rax
  unsigned int i; // ebx
  __int64 v20; // rcx
  __int64 v21; // rdi
  __int64 j; // rdx
  __int64 result; // rax
  __int64 v24; // rbx
  __int64 v25; // [rsp+40h] [rbp-40h]
  _OWORD Source2[2]; // [rsp+48h] [rbp-38h] BYREF
  char v27; // [rsp+68h] [rbp-18h]

  v25 = a2;
  if ( DripsBlockerTrackingHelper::ShouldIgnore(a1, a5) )
  {
    *v9 = 1;
    return 0LL;
  }
  else
  {
    v11 = 0LL;
    v27 = 0;
    memset(Source2, 0, sizeof(Source2));
    if ( v10 )
    {
      ProcessImageFileName = PsGetProcessImageFileName(v10);
      v13 = File;
      if ( ProcessImageFileName )
      {
        v13 = (const char *)ProcessImageFileName;
      }
    }
    else
    {
      v13 = "ExternalActivation";
    }
    v14 = Source2;
    v15 = 33LL;
    v16 = 2147483646LL;
    while ( v16 )
    {
      if ( *v13 )
      {
        *v14++ = *v13++;
        --v16;
        if ( --v15 )
        {
          continue;
        }
      }
      if ( !v15 )
      {
        *(v14 - 1) = 0;
        LOBYTE(Source2[0]) = 0;
        goto LABEL_19;
      }
      break;
    }
    *v14 = 0;
    if ( !a3
      || RtlStringCbCatA((char *)Source2, 0x21uLL, "-") >= 0 && RtlStringCbCatA((char *)Source2, 0x21uLL, a3) >= 0 )
    {
      v17 = 33LL;
      v18 = Source2;
      do
      {
        if ( !*v18 )
        {
          break;
        }
        ++v18;
        --v17;
      }
      while ( v17 );
      v11 = (33 - v17) & -(__int64)(v17 != 0);
      if ( !v17 )
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        v11 = 0LL;
        WdLogGlobalForLineNumber = 856;
      }
    }
LABEL_19:
    for ( i = 0; i < 0x40; ++i )
    {
      v20 = 4720LL * i;
      v21 = v20 + a1;
      if ( *(_BYTE *)(v20 + a1 + 104)
        && *(_QWORD *)v21 == v25
        && RtlCompareMemory((const void *)(a1 + (v20 | 8)), Source2, v11) == v11 )
      {
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v21 + 44); j = (unsigned int)(j + 1) )
        {
          if ( *(_DWORD *)(v21 + 72 * j + 172) == a5 )
          {
            *a6 = i;
            result = 0LL;
            *a7 = j;
            return result;
          }
        }
      }
    }
    v24 = v25;
    result = DripsBlockerTrackingHelper::AddNewReasonForProcessEntry(a1, v25, Source2, v11, a5, a6, a7);
    if ( (_DWORD)result == -1073741275 )
    {
      return DripsBlockerTrackingHelper::AddNewProcessEntry(a1, v24, (__int64)Source2, a5, a6, a7);
    }
  }
  return result;
}
