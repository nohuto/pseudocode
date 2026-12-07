/*
 * XREFs of KiGetNextClockOwner
 * Callers:
 *     KeResumeClockTimerFromIdle
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KeCheckProcessorAffinityEx
 *     KeEnumerateNextSchedulerSubNodeInSystem
 *     KeFindFirstSetRightGroupAffinity
 *     KeInitializeSystemSubNodeEnumerationContext
 *     KiHeteroReduceToMaximallyPreferredByClass
 */

__int64 __fastcall KiGetNextClockOwner(__int64 a1)
{
  unsigned int FirstSetRightGroupAffinity; // ebx
  __int64 v3; // rsi
  int v4; // r15d
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int16 v10; // [rsp+30h] [rbp-89h] BYREF
  __int64 v11; // [rsp+38h] [rbp-81h] BYREF
  __int128 v12; // [rsp+40h] [rbp-79h] BYREF
  int v13; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v14; // [rsp+54h] [rbp-65h] BYREF
  __int128 v15; // [rsp+58h] [rbp-61h] BYREF
  __int64 v16; // [rsp+68h] [rbp-51h]
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+70h] [rbp-49h] BYREF
  int *v18; // [rsp+90h] [rbp-29h]
  __int64 v19; // [rsp+98h] [rbp-21h]
  unsigned int *v20; // [rsp+A0h] [rbp-19h]
  __int64 v21; // [rsp+A8h] [rbp-11h]
  __int64 *v22; // [rsp+B0h] [rbp-9h]
  __int64 v23; // [rsp+B8h] [rbp-1h]
  __int16 *v24; // [rsp+C0h] [rbp+7h]
  __int64 v25; // [rsp+C8h] [rbp+Fh]
  __int128 *v26; // [rsp+D0h] [rbp+17h]
  __int64 v27; // [rsp+D8h] [rbp+1Fh]

  FirstSetRightGroupAffinity = *(_DWORD *)(a1 + 36);
  v11 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( !KiClockTimerPerCpu )
  {
    return FirstSetRightGroupAffinity;
  }
  v12 = 0LL;
  if ( (unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)KiIntSteerMask, FirstSetRightGroupAffinity) )
  {
    LOWORD(v3) = WORD4(v12);
    v4 = 0;
    v5 = v12;
LABEL_17:
    if ( FirstSetRightGroupAffinity != -1 )
    {
      goto LABEL_19;
    }
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 208);
    FirstSetRightGroupAffinity = -1;
    v4 = 1;
    WORD4(v12) = *(unsigned __int8 *)(a1 + 208);
    if ( (unsigned __int16)v3 >= LOWORD(KiIntSteerMask[0]) )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = KiIntSteerMask[v3 + 1];
    }
    v7 = *(_QWORD *)(a1 + 192);
    v5 = *(_QWORD *)(v7 + 128) & v6;
    if ( v5 )
    {
      *(_QWORD *)&v12 = KiHeteroReduceToMaximallyPreferredByClass(v7, v5, 4, 0);
      v5 = v12;
      FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((unsigned __int64 *)&v12);
      if ( FirstSetRightGroupAffinity != -1 )
      {
        goto LABEL_19;
      }
    }
    KeInitializeSystemSubNodeEnumerationContext((__int64)&v15, *(_WORD *)(*(_QWORD *)(a1 + 192) + 138LL));
    if ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInSystem((__int64)&v15, &v11) )
    {
      while ( 1 )
      {
        if ( v11 != *(_QWORD *)(a1 + 192) )
        {
          ++v4;
          WORD4(v12) = *(_WORD *)(v11 + 136);
          LOWORD(v3) = WORD4(v12);
          v8 = WORD4(v12) >= LOWORD(KiIntSteerMask[0]) ? 0LL : KiIntSteerMask[WORD4(v12) + 1];
          v5 = *(_QWORD *)(v11 + 128) & v8;
          if ( v5 )
          {
            *(_QWORD *)&v12 = KiHeteroReduceToMaximallyPreferredByClass(v11, v5, 4, 0);
            v5 = v12;
            FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((unsigned __int64 *)&v12);
            if ( FirstSetRightGroupAffinity != -1 )
            {
              goto LABEL_19;
            }
          }
        }
        if ( (unsigned int)KeEnumerateNextSchedulerSubNodeInSystem((__int64)&v15, &v11) )
        {
          goto LABEL_17;
        }
      }
    }
  }
  FirstSetRightGroupAffinity = *(_DWORD *)(a1 + 36);
LABEL_19:
  if ( (unsigned int)dword_140E06F48 > 5 )
  {
    v13 = KiClockTimerOwner;
    v19 = 4LL;
    v18 = &v13;
    v14 = FirstSetRightGroupAffinity;
    v20 = &v14;
    v21 = 4LL;
    v22 = &v11;
    v24 = &v10;
    v26 = &v12;
    LODWORD(v11) = v4;
    v23 = 4LL;
    v10 = v3;
    v25 = 2LL;
    *(_QWORD *)&v12 = v5;
    v27 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06F48, (unsigned __int8 *)word_14004A402, 0LL, 0LL, 7u, &v17);
  }
  return FirstSetRightGroupAffinity;
}
