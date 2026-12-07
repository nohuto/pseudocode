/*
 * XREFs of _pGetAdditionalTiming
 * Callers:
 *     ?_GetAdditionalTiming@MonitorModes@DxgMonitor@@QEAAJPEAIPEAPEAU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 * Callees:
 *     _pGetAdditionalModeEntry
 *     _pLoadAdditinalMode
 */

__int64 __fastcall pGetAdditionalTiming(int a1, char a2, _DWORD *a3, _QWORD *a4)
{
  __int64 v4; // rdi
  int v8; // esi
  _DWORD *i; // rbx
  int AdditinalMode; // eax
  __int64 result; // rax

  v4 = a1;
  if ( a1 == -2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 877;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 878;
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 879;
  }
  if ( (_DWORD)v4 == 15 )
  {
    *a3 = 0;
    result = 0LL;
    *a4 = 0LL;
    return result;
  }
  v8 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(&qword_14016A880, 0);
  if ( (_DWORD)v4 == -2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 281;
  }
  for ( i = qword_14016B640; i; i = *(_DWORD **)i )
  {
    if ( (_DWORD)v4 == i[2] && a2 == *((_BYTE *)i + 12) )
    {
      goto LABEL_19;
    }
  }
  ExReleasePushLockEx((__int64)&qword_14016A880, 0LL);
  ExAcquirePushLockExclusiveEx(&qword_14016A880, 0);
  if ( (_DWORD)v4 == -2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 281;
  }
  for ( i = qword_14016B640; i; i = *(_DWORD **)i )
  {
    if ( (_DWORD)v4 == i[2] && a2 == *((_BYTE *)i + 12) )
    {
      goto LABEL_19;
    }
  }
  AdditinalMode = pLoadAdditinalMode(v4);
  v8 = AdditinalMode;
  if ( AdditinalMode == -1073741772 || AdditinalMode == -1073741275 )
  {
    WdLogSingleEntry1(7LL, v4);
    WdLogGlobalForLineNumber = 951;
  }
  else
  {
    if ( AdditinalMode >= 0 )
    {
      i = pGetAdditionalModeEntry(v4, a2);
      if ( !i )
      {
        WdLogSingleEntry1(7LL, v4);
        WdLogGlobalForLineNumber = 963;
        v8 = -1073741275;
      }
      goto LABEL_19;
    }
    WdLogSingleEntry2(3LL, v4, AdditinalMode);
    WdLogGlobalForLineNumber = 956;
  }
  i = 0LL;
LABEL_19:
  ExReleasePushLockEx((__int64)&qword_14016A880, 0LL);
  KeLeaveCriticalRegion();
  if ( v8 >= 0 )
  {
    if ( !i )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 987;
    }
    *a3 = i[4];
    *a4 = i + 5;
  }
  else if ( i )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 994;
  }
  return (unsigned int)v8;
}
