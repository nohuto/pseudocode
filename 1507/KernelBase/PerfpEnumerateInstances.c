/*
 * XREFs of PerfpEnumerateInstances @ 0x1800735A0
 * Callers:
 *     PerfpNotificationCallback @ 0x180073990 (PerfpNotificationCallback.c)
 * Callees:
 *     StringCbLengthW @ 0x18005637C (StringCbLengthW.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     PerfpDereferenceInstance @ 0x1800726EC (PerfpDereferenceInstance.c)
 *     StmAlignSize @ 0x180073E30 (StmAlignSize.c)
 *     StmWrite @ 0x180073E70 (StmWrite.c)
 *     StmReserve @ 0x180073F20 (StmReserve.c)
 *     PerfpNextInstance @ 0x18007400C (PerfpNextInstance.c)
 *     StmpFreeChunks @ 0x1800740EC (StmpFreeChunks.c)
 *     PerfpReplyNotification @ 0x180074154 (PerfpReplyNotification.c)
 *     StmAllocateFlat @ 0x180074240 (StmAllocateFlat.c)
 *     StmInitialize @ 0x180074310 (StmInitialize.c)
 *     PerfpReadNotificationData @ 0x1800746F0 (PerfpReadNotificationData.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     PerfpGetStringSize @ 0x1800B94EC (PerfpGetStringSize.c)
 *     Template_jqzq @ 0x1800B9738 (Template_jqzq.c)
 *     Template_q @ 0x1800B9868 (Template_q.c)
 */

ULONG __fastcall PerfpEnumerateInstances(PRTL_SRWLOCK SRWLock)
{
  PVOID Ptr; // rsi
  ULONG result; // eax
  unsigned int v4; // r15d
  STRSAFE_PCNZWCH v5; // r14
  int v6; // edx
  int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // r15d
  NTSTATUS v11; // ebx
  int i; // r15d
  ULONG StringSize; // ebx
  NTSTATUS v14; // eax
  wchar_t *v15; // rcx
  __int64 v16; // r8
  __int64 Instance; // rax
  __int64 v18; // r14
  __int64 v19; // r14
  __int64 v20; // r9
  int v21; // edi
  size_t cbMax; // [rsp+38h] [rbp-19h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v24[56]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v25[8]; // [rsp+80h] [rbp+2Fh] BYREF
  int v26; // [rsp+88h] [rbp+37h]

  Ptr = SRWLock[22].Ptr;
  if ( *((_QWORD *)Ptr + 7) )
  {
    result = PerfpReadNotificationData(SRWLock, 30LL, &psz, &cbMax);
    if ( result )
      return result;
    v4 = cbMax;
    v5 = psz;
    if ( StringCbLengthW(psz, (unsigned int)cbMax, 0LL) < 0 )
    {
      (*((void (__fastcall **)(STRSAFE_PCNZWCH, _QWORD))Ptr + 5))(v5, *((_QWORD *)Ptr + 6));
      return 13;
    }
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      Template_jqzq(v7, v6, (_DWORD)Ptr + 16, 3, (__int64)v5, v4);
    v8 = (*((__int64 (__fastcall **)(__int64, STRSAFE_PCNZWCH, _QWORD))Ptr + 7))(3LL, v5, v4);
    v10 = v8;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      Template_q(v9, &PostCallback, v8);
    (*((void (__fastcall **)(STRSAFE_PCNZWCH, _QWORD))Ptr + 5))(v5, *((_QWORD *)Ptr + 6));
    if ( v10 )
      return v10;
  }
  if ( (BYTE4(SRWLock[28].Ptr) & 2) != 0 )
  {
    StmInitialize((unsigned int)v24, 4096, *((_QWORD *)Ptr + 4), *((_QWORD *)Ptr + 5), *((_QWORD *)Ptr + 6));
    v11 = StmWrite(v24, v25, 16LL);
    if ( v11 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        Instance = PerfpNextInstance(SRWLock);
        v18 = Instance;
        if ( !Instance )
          break;
        StringSize = PerfpGetStringSize(&cbMax, *(_QWORD *)(Instance + 40));
        if ( StringSize )
          goto LABEL_26;
        v14 = StmReserve(&psz, v24, 8LL);
        if ( v14 >= 0 )
        {
          v15 = (wchar_t *)psz;
          v16 = (unsigned int)cbMax;
          *((_DWORD *)psz + 1) = *(_DWORD *)(v18 + 76);
          *(_DWORD *)v15 = ((v16 + 7) & 0xFFFFFFF8) + 8;
          v14 = StmWrite(v24, *(_QWORD *)(v18 + 40), v16);
          if ( v14 >= 0 )
          {
            v14 = StmAlignSize(v24);
            if ( v14 >= 0 )
              continue;
          }
        }
        StringSize = RtlNtStatusToDosError(v14);
        if ( StringSize )
        {
LABEL_26:
          PerfpDereferenceInstance((__int64 *)v18);
          StmpFreeChunks(v24);
          return StringSize;
        }
        break;
      }
      v19 = StmAllocateFlat(&cbMax, v24);
      StmpFreeChunks(v24);
      if ( v19 )
      {
        v20 = (unsigned int)cbMax;
        *(_DWORD *)(v19 + 8) = i;
        v21 = PerfpReplyNotification(SRWLock, 0LL, v19, v20);
        (*((void (__fastcall **)(__int64, _QWORD))Ptr + 5))(v19, *((_QWORD *)Ptr + 6));
        return v21;
      }
      else
      {
        return 14;
      }
    }
    else
    {
      StmpFreeChunks(v24);
      return RtlNtStatusToDosError(v11);
    }
  }
  else
  {
    RtlAcquireSRWLockShared(SRWLock);
    v26 = -(&SRWLock[1] != SRWLock[1].Ptr);
    RtlReleaseSRWLockShared(SRWLock);
    return PerfpReplyNotification(SRWLock, 0LL, v25, 16LL);
  }
}
