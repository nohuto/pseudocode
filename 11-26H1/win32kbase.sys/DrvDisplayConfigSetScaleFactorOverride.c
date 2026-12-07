/*
 * XREFs of DrvDisplayConfigSetScaleFactorOverride
 * Callers:
 *     DrvDisplayConfigSetDeviceInfo
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?SetScaleFactorOverride@@YAJAEAU_LUID@@IHPEAU_DPI_INFORMATION@@@Z
 *     UserNotifyUniversalScaleFactorChanged
 */

__int64 __fastcall DrvDisplayConfigSetScaleFactorOverride(_DWORD *a1, _DWORD *a2)
{
  int v4; // esi
  _ERESOURCE *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 *i; // rdi
  struct _LUID *v9; // rdx
  ULONG LowPart; // eax
  struct _DPI_INFORMATION *v11; // r9
  int v12; // eax
  struct _LUID *v13; // rcx
  unsigned int v14; // edx

  v4 = -1073741811;
  v5 = **(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<19>();
  v7 = *(_QWORD *)(W32GetSessionState(v6) + 88);
  for ( i = *(__int64 **)(v7 + 3952); i; i = (__int64 *)*i )
  {
    if ( (i[5] & 0x401) == 1 )
    {
      v9 = (struct _LUID *)i[321];
      if ( v9 )
      {
        if ( v9 != (struct _LUID *)-4LL )
        {
          LowPart = v9[20].LowPart;
          if ( (LowPart & 0x800000) != 0 )
          {
            v11 = (struct _DPI_INFORMATION *)(i + 305);
            if ( a2 )
            {
              if ( *a2 )
              {
                v12 = SetScaleFactorOverride(v9 + 30, v9[31].LowPart, a1[5], v11);
                v4 = v12;
                if ( v12 < 0 )
                {
                  WdLogSingleEntry5(
                    2LL,
                    v12,
                    (int)a1[5],
                    *(int *)(i[321] + 244),
                    *(unsigned int *)(i[321] + 240),
                    *(unsigned int *)(i[321] + 248));
                  WdLogGlobalForLineNumber = 19132;
                }
              }
              else if ( (LowPart & 4) != 0 )
              {
                v13 = v9 + 30;
                v14 = v9[31].LowPart;
LABEL_13:
                v4 = SetScaleFactorOverride(v13, v14, a1[5], v11);
                break;
              }
            }
            else
            {
              v13 = v9 + 30;
              if ( a1[2] == v9[30].LowPart && a1[3] == v9[30].HighPart )
              {
                v14 = v9[31].LowPart;
                if ( a1[4] == v14 )
                {
                  goto LABEL_13;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v5 )
  {
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v5,
      v7);
  }
  if ( v4 >= 0 )
  {
    UserNotifyUniversalScaleFactorChanged();
  }
  return (unsigned int)v4;
}
