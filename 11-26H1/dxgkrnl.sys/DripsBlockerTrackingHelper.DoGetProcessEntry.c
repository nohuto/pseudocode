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
        _DWORD *a7,
        __int64 a8)
{
  _BYTE *v10; // r8
  __int64 v11; // r9
  SIZE_T v12; // rsi
  __int64 ProcessImageFileName; // rax
  const char *v14; // rcx
  _BYTE *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  _BYTE *v19; // rax
  unsigned int i; // ebx
  __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 j; // rdx
  __int64 result; // rax
  __int64 v25; // rbx
  __int64 v26; // [rsp+40h] [rbp-40h]
  _OWORD Source2[2]; // [rsp+48h] [rbp-38h] BYREF
  char v28; // [rsp+68h] [rbp-18h]

  v26 = a2;
  if ( DripsBlockerTrackingHelper::ShouldIgnore(a1, a5, a8) )
  {
    *v10 = 1;
    return 0LL;
  }
  else
  {
    v12 = 0LL;
    v28 = 0;
    memset(Source2, 0, sizeof(Source2));
    if ( v11 )
    {
      ProcessImageFileName = PsGetProcessImageFileName(v11);
      v14 = File;
      if ( ProcessImageFileName )
      {
        v14 = (const char *)ProcessImageFileName;
      }
    }
    else
    {
      v14 = "ExternalActivation";
    }
    v15 = Source2;
    v16 = 33LL;
    v17 = 2147483646LL;
    while ( v17 )
    {
      if ( *v14 )
      {
        *v15++ = *v14++;
        --v17;
        if ( --v16 )
        {
          continue;
        }
      }
      if ( !v16 )
      {
        *(v15 - 1) = 0;
        LOBYTE(Source2[0]) = 0;
        goto LABEL_19;
      }
      break;
    }
    *v15 = 0;
    if ( !a3
      || RtlStringCbCatA((char *)Source2, 0x21uLL, "-") >= 0 && RtlStringCbCatA((char *)Source2, 0x21uLL, a3) >= 0 )
    {
      v18 = 33LL;
      v19 = Source2;
      do
      {
        if ( !*v19 )
        {
          break;
        }
        ++v19;
        --v18;
      }
      while ( v18 );
      v12 = (33 - v18) & -(__int64)(v18 != 0);
      if ( !v18 )
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        v12 = 0LL;
        WdLogGlobalForLineNumber = 856;
      }
    }
LABEL_19:
    for ( i = 0; i < 0x40; ++i )
    {
      v21 = 4720LL * i;
      v22 = v21 + a1;
      if ( *(_BYTE *)(v21 + a1 + 104)
        && *(_QWORD *)v22 == v26
        && RtlCompareMemory((const void *)(a1 + (v21 | 8)), Source2, v12) == v12 )
      {
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v22 + 44); j = (unsigned int)(j + 1) )
        {
          if ( *(_DWORD *)(v22 + 72 * j + 172) == a5 )
          {
            *a6 = i;
            result = 0LL;
            *a7 = j;
            return result;
          }
        }
      }
    }
    v25 = v26;
    result = DripsBlockerTrackingHelper::AddNewReasonForProcessEntry(a1, v26, Source2, v12, a5, a6, a7);
    if ( (_DWORD)result == -1073741275 )
    {
      return DripsBlockerTrackingHelper::AddNewProcessEntry(a1, v25, (__int64)Source2, a5, a6, a7);
    }
  }
  return result;
}
