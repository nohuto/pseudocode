/*
 * XREFs of PopPowerRequestStatsCreateSleepstudyBlocker
 * Callers:
 *     PopPowerRequestStatsCreate
 *     PopPowerRequestStatsInitialize
 * Callees:
 *     RtlRandomEx
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerFromGuid
 *     SleepstudyHelperDestroyBlockerBuilder
 *     SleepstudyHelperSetBlockerVerboseDescription
 */

__int64 __fastcall PopPowerRequestStatsCreateSleepstudyBlocker(__int64 a1, unsigned int a2, PKSPIN_LOCK *a3)
{
  int v6; // eax
  __int64 *v7; // rdi
  int v8; // ebx
  __int64 *v10; // [rsp+30h] [rbp-30h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  __int128 v12; // [rsp+50h] [rbp-10h] BYREF
  ULONG Seed; // [rsp+98h] [rbp+38h] BYREF

  v10 = 0LL;
  if ( PopPowerRequestSleepstudyHandle )
  {
    v12 = RtlRandomEx(&Seed);
    v11 = 0LL;
    if ( a2 == 7 )
    {
      LODWORD(v11) = -1428313379;
      BYTE4(v11) = 6;
    }
    else
    {
      *(_QWORD *)((char *)&v11 + 5) = *(_QWORD *)((char *)&GUID_SPR_BLOCKER_GROUP_AUDIO_ACTIVITY.Data2 + 1);
      HIDWORD(v11) = *(_DWORD *)&GUID_SPR_BLOCKER_GROUP_AUDIO_ACTIVITY.Data4[4];
      LODWORD(v11) = 1130182859;
      BYTE4(v11) = 117;
    }
    v6 = SleepstudyHelperCreateBlockerFromGuid(
           PopPowerRequestSleepstudyHandle,
           &v11,
           &v12,
           (const UNICODE_STRING *)(a1 + 8),
           a2,
           &v10);
    v7 = v10;
    v8 = v6;
    if ( v6 >= 0 )
    {
      if ( (*(_DWORD *)a1 & 1) == 0
        || (v8 = SleepstudyHelperSetBlockerVerboseDescription(
                   v10,
                   *(_WORD *)(a1 + 40),
                   (unsigned __int16 *)(a1 + 24),
                   *(_DWORD *)(a1 + 44),
                   a1 + 48),
            v8 >= 0) )
      {
        v8 = SleepstudyHelperBuildBlocker(v7, a3);
        if ( v8 >= 0 )
        {
          v7 = 0LL;
          v8 = 0;
        }
      }
    }
    if ( v7 )
    {
      SleepstudyHelperDestroyBlockerBuilder(v7);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v8;
}
