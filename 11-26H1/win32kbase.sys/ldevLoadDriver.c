/*
 * XREFs of ldevLoadDriver
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?ldevGetDriverModes@@YAKPEAUtagGRAPHICS_DEVICE@@PEBGPEAXPEAPEAU_devicemodeW@@@Z
 *     DrvInitConsole
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?IsCddCddRemoteSessionFilteringAllowed@@YAHXZ
 *     ?ldevBindDisplayStub@@YAPEAU_LDEV@@XZ
 *     ?ldevFillTable@@YAHPEAU_LDEV@@PEAUtagDRVENABLEDATA@@@Z
 *     _guard_dispatch_icall
 *     _wcsicmp
 *     Feature_CddInSystemSpace__private_IsEnabledPreCheck
 *     Feature_RestrictXpdm_Block3rdPartyDrivers__private_IsEnabledPreCheck
 *     GreDeleteFastMutex
 *     ldevLoadImage
 *     ldevUnloadImage
 *     MakeSystemRelativePath
 */

struct _LDEV *__fastcall ldevLoadDriver(PCWSTR Source, unsigned int a2, int a3)
{
  struct _LDEV *v4; // rbx
  unsigned int v5; // r12d
  __int64 v7; // rcx
  int v8; // r13d
  int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // r12d
  const WCHAR *v16; // r15
  struct _LDEV *v17; // rax
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rax
  unsigned int (__fastcall *v21)(__int64, _QWORD, tagDRVENABLEDATA *); // rax
  unsigned int (__fastcall *v22)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  struct _LDEV *result; // rax
  int v24; // eax
  _ERESOURCE *v25; // rdx
  __int64 v26; // r8
  PVOID Buffer[2]; // [rsp+30h] [rbp-30h] BYREF
  tagDRVENABLEDATA v28; // [rsp+40h] [rbp-20h] BYREF
  PVOID v29; // [rsp+50h] [rbp-10h]
  BOOL v30; // [rsp+58h] [rbp-8h]
  int v31; // [rsp+5Ch] [rbp-4h]
  int v32; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v33; // [rsp+A8h] [rbp+48h]

  v33 = a2;
  v4 = 0LL;
  v32 = 0;
  v5 = a2;
  WdLogSingleEntry1(4LL, (__int64)Source);
  WdLogGlobalForLineNumber = 1667;
  if ( !Source || !*Source )
  {
    return 0LL;
  }
  v8 = 0;
  *(_OWORD *)Buffer = 0LL;
  v9 = 0;
  v11 = *(_QWORD *)(W32GetSessionState(v7) + 88);
  if ( v5 == 1 )
  {
    if ( wcsicmp(Source, L"WORKERDD") && wcsicmp(Source, L"TSDDD") )
    {
      if ( (unsigned int)IsCddCddRemoteSessionFilteringAllowed(v13) && (unsigned int)(a3 - 2) <= 1 )
      {
        v24 = 3;
        v8 = v5;
        if ( !*(_DWORD *)(v11 + 1140) )
        {
          v24 = a3;
        }
        a3 = v24;
        if ( !(unsigned int)MakeSystemRelativePath(Source, (PUNICODE_STRING)Buffer, v5) )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1720;
          return 0LL;
        }
      }
    }
    else
    {
      v9 = 1;
    }
  }
  GreAcquireSemaphore<19,>((_ERESOURCE **)v11, v10, v12);
  if ( v9 )
  {
    v4 = ldevBindDisplayStub(v14);
    v19 = 1;
  }
  else
  {
    v28.pdrvfn = (DRVFN *)__PAIR64__(a3, v5);
    v15 = 1;
    *(_QWORD *)&v28.iDriverVersion = Source;
    v16 = L"CDD";
    if ( !wcsicmp(Source, L"CDD") )
    {
      Feature_CddInSystemSpace__private_IsEnabledPreCheck();
      v15 = 0;
    }
    Feature_RestrictXpdm_Block3rdPartyDrivers__private_IsEnabledPreCheck();
    if ( wcsicmp(Source, L"CDD") && wcsicmp(Source, L"RDPUDD") )
    {
      WdLogSingleEntry0(2LL);
      v25 = *(_ERESOURCE **)v11;
      WdLogGlobalForLineNumber = 1743;
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        (__int64)v25,
        v26);
      goto LABEL_23;
    }
    if ( !v8 )
    {
      v16 = Source;
    }
    v17 = ldevLoadImage(v16, 0, &v32, v15, v8, (const wchar_t **)&v28);
    v5 = v33;
    v4 = v17;
    v19 = v32;
  }
  if ( !v4 )
  {
    goto LABEL_30;
  }
  if ( v19 )
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 1779;
LABEL_30:
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      *(_QWORD *)v11,
      v18);
    goto LABEL_23;
  }
  v29 = Buffer[1];
  *(_QWORD *)&v28.iDriverVersion = 0LL;
  v30 = a3 == 3;
  v31 = 0;
  v20 = *((_QWORD *)v4 + 2);
  v28.pdrvfn = 0LL;
  v21 = *(unsigned int (__fastcall **)(__int64, _QWORD, tagDRVENABLEDATA *))(v20 + 32);
  if ( v21
    && v21(196865LL, (unsigned int)(16 * (v8 + 1)), &v28)
    && v28.iDriverVersion - 0x20000 <= 0x10101
    && (unsigned int)ldevFillTable(v4, &v28) )
  {
    *((_DWORD *)v4 + 8) = v5;
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      *(_QWORD *)v11,
      v18);
    v22 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*((_QWORD *)v4 + 113) + 616LL);
    if ( v22 )
    {
      if ( !v22(*(_QWORD *)(v11 + 2960), *(_QWORD *)(v11 + 2952), *(_QWORD *)(v11 + 2944), *(_QWORD *)(v11 + 2968)) )
      {
        ldevUnloadImage((char *)v4);
        v4 = 0LL;
        WdLogSingleEntry0(5LL);
        WdLogGlobalForLineNumber = 1851;
        goto LABEL_23;
      }
      *((_DWORD *)v4 + 17) = 1;
    }
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 1861;
  }
  else
  {
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      *(_QWORD *)v11,
      v18);
    ldevUnloadImage((char *)v4);
    v4 = 0LL;
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 1876;
  }
LABEL_23:
  if ( v8 )
  {
    if ( Buffer[1] )
    {
      GreDeleteFastMutex((char *)Buffer[1]);
    }
    Buffer[1] = 0LL;
    LODWORD(Buffer[0]) = 0;
  }
  WdLogSingleEntry1(5LL, (__int64)v4);
  result = v4;
  WdLogGlobalForLineNumber = 1892;
  return result;
}
