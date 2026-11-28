/*
 * XREFs of NtfsCommonFileSystemControl @ 0x1401DA1F0
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsFsdFileSystemControl @ 0x1401D9FC0 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsRegisterForKSR @ 0x1400DE924 (NtfsRegisterForKSR.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsCommonFileSystemControl(__int64 a1, _IRP *a2)
{
  int v4; // ecx
  int v5; // ebx
  __int64 v7; // rax
  __int128 v8; // [rsp+48h] [rbp-80h] BYREF
  __int64 v9; // [rsp+58h] [rbp-70h]

  v8 = 0LL;
  v9 = 0LL;
  v4 = *(unsigned __int8 *)(*((_QWORD *)a2 + 23) + 1LL);
  if ( v4 == 4 || !*(_BYTE *)(*((_QWORD *)a2 + 23) + 1LL) )
  {
    return (unsigned int)NtfsUserFsRequest(a1, a2);
  }
  else if ( v4 == 1 )
  {
    if ( (dword_1400998B8 & 0x4000000) != 0 )
      IoGetActivityIdIrp(a2, (char *)&v8 + 8);
    v5 = NtfsMountVolume(a1);
    if ( !v5 )
    {
      TxfInitializeVolume(0LL, 1);
      if ( (MEMORY[4] & 0x2000000) == 0 && MEMORY[0xC8] )
        NtfsPostSpecial(0, 0, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
      if ( (MEMORY[4] & 1) != 0 && (MEMORY[4] & 0x800) == 0 )
      {
        v7 = *(_QWORD *)(MEMORY[0xF8] + 16LL);
        if ( v7 )
        {
          if ( (*(_DWORD *)(v7 + 48) & 0x400000) != 0 )
            NtfsRegisterForKSR(DriverObject, 0LL, &NotificationEntry);
        }
      }
    }
    if ( !byte_140099E55 && !_InterlockedExchange(&dword_140099E50, 1) )
    {
      if ( v5 < 0 )
      {
        KeSetEvent(&Event, 0, 0);
      }
      else
      {
        byte_140099E54 = 1;
        ExQueueWorkItem(&stru_140099E30, DelayedWorkQueue);
      }
    }
  }
  else
  {
    v5 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x12058Au);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x12058Bu);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741808, a2 != 0LL, 0);
  }
  return (unsigned int)v5;
}
