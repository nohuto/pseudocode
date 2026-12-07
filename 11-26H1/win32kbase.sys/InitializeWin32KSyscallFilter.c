/*
 * XREFs of InitializeWin32KSyscallFilter
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?CreateWin32KFilterBitmap@@YAJKQEBQEBDHKPEAE@Z
 *     ?FreeWin32KSyscallFilter@@YAXXZ
 *     _guard_dispatch_icall
 *     FastGetProfileDwordEx
 *     IsCurrentSessionHostServiceSession
 */

__int64 InitializeWin32KSyscallFilter()
{
  int v0; // ebx
  __int64 v1; // rcx
  __int64 Win32kBaseApiSetTable; // rdx
  __int64 v3; // r8
  unsigned int (*v4)(void); // rax
  __int64 v5; // rcx
  unsigned int v6; // ebp
  __int64 UserSessionState; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r14
  unsigned int i; // ebp
  unsigned __int8 *v18; // rax
  int Win32KFilterBitmap; // eax
  bool v20; // sf
  PVOID Pool2; // rax
  PVOID v23; // rax

  v0 = 0;
  if ( IsCurrentSessionHostServiceSession() )
  {
    FastGetProfileDwordEx(0LL, 52LL, L"ServiceFilterAuditThrottleMode", 1, 0, &gdwServiceFilterAuditThrottleMode, 0LL);
    FastGetProfileDwordEx(0LL, 52LL, L"ServiceFilterAuditCaptureWER", 1, 0, &gdwServiceFilterAuditCaptureWER, 0LL);
    FastGetProfileDwordEx(
      0LL,
      52LL,
      L"ServiceFilterAuditStackCacheSize",
      4096,
      0,
      &gstServiceFilterAuditStackCacheSize,
      0LL);
  }
  Win32kBaseApiSetTable = W32GetWin32kBaseApiSetTable(v1);
  v4 = *(unsigned int (**)(void))(*(_QWORD *)(Win32kBaseApiSetTable
                                            + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex)
                                + 56LL);
  if ( v4 )
  {
    v5 = v4();
  }
  else
  {
    v5 = 0LL;
  }
  v6 = ((unsigned int)v5 >> 3) + 1;
  if ( (v5 & 7) == 0 )
  {
    v6 = (unsigned int)v5 >> 3;
  }
  UserSessionState = W32GetUserSessionState(v5, Win32kBaseApiSetTable, v3);
  v8 = UserSessionState + 71984;
  *(_QWORD *)(UserSessionState + 72048) = 0LL;
  *(_QWORD *)(UserSessionState + 72064) = off_14025A230;
  *(_QWORD *)(UserSessionState + 72080) = off_1402593C0;
  *(_QWORD *)(UserSessionState + 72096) = off_14025A228;
  *(_QWORD *)(UserSessionState + 72112) = off_140258190;
  *(_QWORD *)(UserSessionState + 72128) = off_14025C830;
  *(_QWORD *)(UserSessionState + 72144) = off_14025B7D0;
  *(_QWORD *)(UserSessionState + 72056) = 0LL;
  *(_QWORD *)(UserSessionState + 72072) = 692LL;
  *(_QWORD *)(UserSessionState + 72088) = 461LL;
  *(_QWORD *)(UserSessionState + 72104) = 1LL;
  *(_QWORD *)(UserSessionState + 72120) = 582LL;
  *(_QWORD *)(UserSessionState + 72136) = 421LL;
  *(_DWORD *)(UserSessionState + 72152) = 523;
  *(_DWORD *)(UserSessionState + 72156) = 1;
  v12 = v6;
  v16 = W32GetUserSessionState(v10, v9, v11);
  if ( (_DWORD)gdwServiceFilterAuditCaptureWER )
  {
    if ( (v6 & 3) != 0 )
    {
      v12 = v6 - (v6 & 3) + 4;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'lfsU');
    *(_QWORD *)(v16 + 72160) = Pool2;
    if ( !Pool2
      || !(_DWORD)gdwServiceFilterAuditThrottleMode
      && (gstServiceFilterAuditStackCacheSize = (gstServiceFilterAuditStackCacheSize + 3) & 0xFFFFFFFFFFFFFFFCuLL,
          v23 = ExAllocatePool2(POOL_FLAG_NON_PAGED, gstServiceFilterAuditStackCacheSize, 'lfsU'),
          (*(_QWORD *)(v16 + 72168) = v23) == 0LL) )
    {
LABEL_24:
      v0 = -1073741801;
LABEL_25:
      FreeWin32KSyscallFilter(v14, v13, v15);
      return (unsigned int)v0;
    }
  }
  for ( i = 0; i < 7; ++i )
  {
    if ( *(_DWORD *)(v8 + 16LL * i + 72) )
    {
      v18 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'lfsU');
      *(_QWORD *)(v8 + 8LL * i + 8) = v18;
      if ( !v18 )
      {
        goto LABEL_24;
      }
      Win32KFilterBitmap = CreateWin32KFilterBitmap(
                             *(_DWORD *)(v8 + 16LL * i + 72),
                             *(const char *const *const *)(v8 + 16 * (i + 4LL)),
                             v15,
                             v12,
                             v18);
      v0 = 0;
      if ( Win32KFilterBitmap != -1073741702 )
      {
        v0 = Win32KFilterBitmap;
      }
      v20 = v0 < 0;
      if ( v0 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      *(_QWORD *)(v8 + 8LL * i + 8) = 0LL;
    }
  }
  v20 = v0 < 0;
LABEL_16:
  if ( v20 )
  {
    goto LABEL_25;
  }
  return (unsigned int)v0;
}
