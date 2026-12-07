/*
 * XREFs of DecodeMWaitIdleState
 * Callers:
 *     <none>
 * Callees:
 *     Feature_MwaitAddressWakeup__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall DecodeMWaitIdleState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 *a5,
        _BYTE *a6,
        _BYTE *a7,
        __int64 a8)
{
  unsigned int v10; // edi
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-38h]

  HIDWORD(v15) = 0;
  *a5 = 0LL;
  if ( *(_WORD *)a2 == 383 && *(_BYTE *)(a2 + 2) == 2 )
  {
    v10 = 0;
    v11 = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        (ULONG)3,
        0xAu,
        (LPGUID)&WPP_e37dee7aa66037f48ecd4935437a0ca3_Traceguids);
      v11 = *a5;
    }
    v12 = *(_QWORD *)(a2 + 4);
    LODWORD(v15) = *(unsigned __int8 *)(a2 + 3);
    *((_QWORD *)&v14 + 1) = *(_QWORD *)(a1 + 200);
    *(_QWORD *)&v14 = v12;
    if ( (*(_DWORD *)(a1 + 288) & 0x80000) != 0 )
    {
      DWORD1(v14) = HIDWORD(v12) | 1;
    }
    *a5 = v11 & 0xFF0FFFFFFFFFFFFFuLL | 0x30000000000000LL;
    *(_DWORD *)a5 = v12;
    if ( a8 )
    {
      *(_BYTE *)(a8 + 80) = 1;
      *(_QWORD *)(a8 + 24) = MWaitIdle;
      *(_OWORD *)(a8 + 32) = v14;
      *(_QWORD *)(a8 + 64) = DecodeMWaitContext;
      *(_QWORD *)(a8 + 48) = v15;
      *(_QWORD *)(a8 + 16) = 0LL;
      if ( (unsigned int)Feature_MwaitAddressWakeup__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_BYTE *)(a8 + 82) = 1;
      }
    }
    if ( a6 )
    {
      *a6 = 0;
    }
    if ( a7 )
    {
      *a7 = 1;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v10;
}
