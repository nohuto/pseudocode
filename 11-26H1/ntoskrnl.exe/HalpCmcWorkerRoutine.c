/*
 * XREFs of HalpCmcWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalpCmciInit
 *     HalpCmcPollProcessor
 *     KeCancelTimer
 *     KeQueryActiveProcessorCountEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     WheaLogInternalEvent
 */

__int64 __fastcall HalpCmcWorkerRoutine(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG ActiveProcessorCount; // r15d
  unsigned int v7; // edx
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  __int64 v9; // r14
  unsigned int v10; // eax
  unsigned int v12; // edx
  bool v13; // cf
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-39h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+30h] [rbp-29h] BYREF
  __int128 v16; // [rsp+50h] [rbp-9h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+60h] [rbp+7h] BYREF

  ++*(_DWORD *)(a1 + 184);
  v2 = 0;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  memset(&Entry, 0, sizeof(Entry));
  v16 = 0LL;
  v3 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount )
  {
    do
    {
      *(_DWORD *)Affinity.Reserved = 0;
      Affinity.Reserved[2] = 0;
      v7 = *((_DWORD *)KiGlobalState + v3);
      *(_DWORD *)&Affinity.Group = (unsigned __int16)(v7 >> 6);
      Affinity.Mask = 1LL << v7;
      if ( (_DWORD)v3 )
      {
        p_PreviousAffinity = 0LL;
      }
      else
      {
        p_PreviousAffinity = &PreviousAffinity;
      }
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      v9 = *(_QWORD *)&KeGetPcr()->HalReserved[6];
      while ( v9 )
      {
        LOBYTE(v4) = HalpCmciEnabled;
        HalpCmcPollProcessor((_WHEA_ERROR_PACKET_V2 *)HalpCmcErrorPacket, v4, *(_QWORD *)(v9 + 172), v9);
        v10 = *(_DWORD *)(v9 + 164);
        v9 = *(_QWORD *)(v9 + 184);
        if ( v10 <= v2 )
        {
          v10 = v2;
        }
        v2 = v10;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < ActiveProcessorCount );
  }
  if ( HalpCmciRevertToPolledMode
    && *(_BYTE *)(a1 + 172)
    && *(_DWORD *)(a1 + 184) > 1u
    && *(_DWORD *)(a1 + 188) < *(_DWORD *)(a1 + 180)
    && v2 < *(_DWORD *)(a1 + 176) )
  {
    HalpCmciRevertToPolledMode = 0;
    *((_BYTE *)HalpCmcErrorSource + 48) = 5;
    HalpCmciInit(v5, v4);
    if ( HalpMcaPollForCmc )
    {
      *((_BYTE *)HalpCmcErrorSource + 48) = 0;
    }
    else
    {
      ++*(_DWORD *)(a1 + 188);
      KeCancelTimer((PKTIMER)(a1 + 8));
      v12 = *(_DWORD *)(a1 + 180);
      v13 = *(_DWORD *)(a1 + 188) < v12;
      LODWORD(v16) = *(_DWORD *)(a1 + 188);
      HalpCmcPollingStarted = 0;
      *(_DWORD *)(a1 + 184) = 0;
      Entry.Header.Id = -v13 - 2147483620;
      HIDWORD(v16) = *(_DWORD *)(a1 + 176);
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      *(_QWORD *)&Entry.Header.Length = 48LL;
      Entry.Header.OwnerTag = 541868360;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 16;
      *(_QWORD *)((char *)&v16 + 4) = __PAIR64__(v2, v12);
      WheaLogInternalEvent(&Entry);
    }
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  return (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 168), 0);
}
