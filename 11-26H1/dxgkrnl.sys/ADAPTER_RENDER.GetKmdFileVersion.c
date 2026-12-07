/*
 * XREFs of ?GetKmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?DxgkpGetFileVersion@@YAJPEAU_UNICODE_STRING@@PEAT_LARGE_INTEGER@@PEAJ@Z
 *     DpiGetDriverFullPath
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::GetKmdFileVersion(ADAPTER_RENDER *this, union _LARGE_INTEGER *a2)
{
  union _LARGE_INTEGER *v2; // rsi
  bool v3; // zf
  NTSTATUS v6; // ebx
  NTSTATUS DriverFullPath; // eax
  const wchar_t *v9; // r9
  int FileVersion; // eax
  struct _UNICODE_STRING P; // [rsp+50h] [rbp-38h] BYREF

  v2 = (union _LARGE_INTEGER *)((char *)this + 728);
  v3 = *((_QWORD *)this + 91) == -1LL;
  P = 0LL;
  if ( !v3 )
  {
    v6 = 0;
LABEL_3:
    *a2 = *v2;
    goto LABEL_4;
  }
  DriverFullPath = DpiGetDriverFullPath(*(_QWORD *)(*((_QWORD *)this + 2) + 216LL), &P);
  v6 = DriverFullPath;
  if ( DriverFullPath >= 0 )
  {
    FileVersion = DxgkpGetFileVersion(&P, v2, 0LL);
    v6 = FileVersion;
    if ( FileVersion >= 0 )
    {
      goto LABEL_3;
    }
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), FileVersion);
    v9 = L"Failed to get kernel mode driver DLL version on adapter %I64d (ntStatus = %I64d).";
    WdLogGlobalForLineNumber = 4184;
  }
  else
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), DriverFullPath);
    v9 = L"DpiGetDriverFullPath failed on adapter %I64d (ntStatus = %I64d).";
    WdLogGlobalForLineNumber = 4173;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, *((_QWORD *)this + 2), v6, 0LL, 0LL, 0LL);
LABEL_4:
  if ( P.Buffer )
  {
    ExFreePoolWithTag(P.Buffer, 0);
  }
  return (unsigned int)v6;
}
