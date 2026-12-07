/*
 * XREFs of DxgkUpdateDpiInfoForNewOverride
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?LogScaleFactor@@YAXU_LUID@@IIPEAU_DPI_INFORMATION@@@Z
 *     ?QueryWin32DpiValues@@YAJPEAIPEAU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?UpdateScaleFactorForOverride@@YAXPEAU_DPI_INFORMATION@@HPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?WriteDpiToRegistry@DpiPersistence@@YAJAEBU_LUID@@IK@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkUpdateDpiInfoForNewOverride(
        struct _LUID *this,
        struct _LUID *a2,
        int a3,
        struct _DPI_INFORMATION *a4)
{
  unsigned int v4; // ebp
  int Win32DpiValues; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 CurrentProcess; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  struct _UNICODE_STRING *v17; // r9
  _BYTE v19[8]; // [rsp+50h] [rbp-58h] BYREF
  _OWORD v20[5]; // [rsp+58h] [rbp-50h] BYREF

  v4 = (unsigned int)a2;
  memset(v20, 0, 32);
  Win32DpiValues = QueryWin32DpiValues(0LL, (struct _DPI_SCALE_FACTOR_COLLECTION *)v20);
  v11 = Win32DpiValues;
  if ( Win32DpiValues >= 0 )
  {
    v19[0] = 0;
    v16 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v19, 0);
    v11 = v16;
    if ( v16 >= 0 )
    {
      UpdateScaleFactorForOverride(a4, a3, (const struct _DPI_SCALE_FACTOR_COLLECTION *)v20);
      LODWORD(v11) = DpiPersistence::WriteDpiToRegistry(this, (const struct _LUID *)v4, a3, v17);
      if ( (int)v11 >= 0 && (*((_DWORD *)a4 + 23) & 0x20) != 0 )
      {
        dword_14016AB44 = a3;
      }
      LogScaleFactor(*this, v4, 0LL, a4);
    }
    else
    {
      WdLogSingleEntry1(2LL, v16);
      WdLogGlobalForLineNumber = 2373;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
        v11,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v19);
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v10, v9);
    WdLogSingleEntry2(2LL, v11, CurrentProcess);
    WdLogGlobalForLineNumber = 2361;
    v15 = PsGetCurrentProcess(v14, v13);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Couldn't obtain scale factor collection, Status=0x%I64x EPROCESS=0x%I64x",
      v11,
      v15,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v11;
}
