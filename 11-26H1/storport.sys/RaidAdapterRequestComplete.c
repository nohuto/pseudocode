/*
 * XREFs of RaidAdapterRequestComplete
 * Callers:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterProgramCryptoKeyRoutine
 *     RaidpAdapterContinueDataBufferScatterGather
 *     RaidpAdapterContinueScatterGather
 *     RaidUnitAbortSrbCompletion
 *     StorPortNotification
 *     StorTickEventQueue
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     RaidLogMiniportCompletion
 */

char __fastcall RaidAdapterRequestComplete(__int64 a1, __int64 a2, char a3)
{
  PSLIST_ENTRY v5; // rax
  __int64 v6; // rcx
  _PROCESSOR_NUMBER v7; // eax
  unsigned __int8 Number; // r8
  void *v9; // rdx
  _KDPC *v10; // rcx
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-59h]
  int v17; // [rsp+28h] [rbp-51h]
  char v18; // [rsp+40h] [rbp-39h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+44h] [rbp-35h] BYREF
  int v20; // [rsp+48h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR v21[2]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v22; // [rsp+70h] [rbp-9h]
  __int64 v23; // [rsp+78h] [rbp-1h]
  int *v24; // [rsp+80h] [rbp+7h]
  __int64 v25; // [rsp+88h] [rbp+Fh]
  _BYTE v26[16]; // [rsp+90h] [rbp+17h] BYREF
  char *v27; // [rsp+A0h] [rbp+27h]
  __int64 v28; // [rsp+A8h] [rbp+2Fh]
  _BYTE v29[16]; // [rsp+B0h] [rbp+37h] BYREF

  if ( (*(_DWORD *)(a1 + 624) & 4) != 0 && !a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 5152));
  }
  if ( a3 )
  {
    goto LABEL_3;
  }
  if ( (qword_140177448 & 8) != 0 )
  {
    RaidLogMiniportCompletion((_QWORD *)a2);
  }
  if ( *(_DWORD *)a1 != 1094997074
    || (*(_BYTE *)(a1 + 604) & 0x10) == 0
    || (LODWORD(v5) = _InterlockedExchange((volatile __int32 *)(a2 + 776), 4), (_DWORD)v5 != 1) )
  {
LABEL_3:
    v5 = *(PSLIST_ENTRY *)(a2 + 160);
    if ( v5 )
    {
      v6 = *((unsigned __int8 *)&v5[8].Next + 13);
      if ( (_BYTE)v6 == 0xAB || (_BYTE)v6 == 0xAC )
      {
        if ( (unsigned int)dword_140177178 > 5 )
        {
          LOBYTE(v5) = tlgKeywordOn(v6, 0x400000000000LL);
          if ( (_BYTE)v5 )
          {
            v11 = *(const wchar_t **)(a1 + 4784);
            v22 = a1 + 5128;
            v20 = *(_DWORD *)(a1 + 56);
            v24 = &v20;
            v23 = 16LL;
            v25 = 4LL;
            tlgCreate1Sz_wchar_t((__int64)v26, v11);
            v12 = *(const wchar_t **)(a1 + 4792);
            v18 = *(_BYTE *)(a1 + 4340);
            v27 = &v18;
            v28 = 1LL;
            tlgCreate1Sz_wchar_t((__int64)v29, v12);
            LOBYTE(v5) = tlgWriteEx_EtwWriteEx(
                           (__int64)v21,
                           (unsigned __int8 *)dword_140164544,
                           v13,
                           v14,
                           v16,
                           v17,
                           7u,
                           v21);
          }
        }
        return (char)v5;
      }
      *((_BYTE *)&v5[8].Next + 13) = -85;
    }
    *(_BYTE *)(a2 + 16) = *(_BYTE *)(a2 + 16) & 0xE3 | 0x10;
    v7 = *(_PROCESSOR_NUMBER *)(a2 + 20);
    ProcNumber = v7;
    if ( v7.Group == 0xFFFF )
    {
      goto LABEL_25;
    }
    if ( (*(_BYTE *)(a1 + 4435) & 2) != 0 )
    {
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      v7.Group = ProcNumber.Group;
    }
    if ( v7.Group >= (unsigned int)g_RaidPerfRedirectGroupCount
      || (unsigned int)ProcNumber.Number >= *((_DWORD *)g_RaidDPCRedirectionProcessors + v7.Group) )
    {
LABEL_25:
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 256), (PSLIST_ENTRY)(a2 + 32));
      v10 = (_KDPC *)(*(_QWORD *)(a1 + 8) + 200LL);
      v9 = 0LL;
    }
    else
    {
      v5 = ExpInterlockedPushEntrySList(
             (PSLIST_HEADER)g_RaidPerProcessorState + 8 * (unsigned __int64)(ProcNumber.Number + (v7.Group << 6)) + 4,
             (PSLIST_ENTRY)(a2 + 32));
      if ( v5 )
      {
        return (char)v5;
      }
      if ( FeatureFixKcsanRacyAccessV2 )
      {
        LOBYTE(v5) = (_BYTE)g_RaidPerProcessorState;
        if ( *((_DWORD *)g_RaidPerProcessorState
             + 32 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6))
             + 24) == 2 )
        {
          return (char)v5;
        }
        LOWORD(v5) = ProcNumber.Group;
        Number = ProcNumber.Number;
      }
      else
      {
        LOWORD(v5) = ProcNumber.Group;
        Number = ProcNumber.Number;
        if ( *((_DWORD *)g_RaidPerProcessorState
             + 32 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6))
             + 24) == 2 )
        {
          return (char)v5;
        }
      }
      v9 = *(void **)(a1 + 8);
      v10 = (_KDPC *)((char *)g_RaidPerProcessorState + 128 * (unsigned __int64)(Number + ((unsigned __int16)v5 << 6)));
    }
    LOBYTE(v5) = KeInsertQueueDpc(v10, v9, 0LL);
  }
  return (char)v5;
}
