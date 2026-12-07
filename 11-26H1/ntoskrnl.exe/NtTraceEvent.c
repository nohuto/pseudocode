/*
 * XREFs of NtTraceEvent
 * Callers:
 *     DifNtTraceEventWrapper
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     __security_check_cookie
 *     EtwpAccessCheck
 *     EtwpCloseLogger
 *     EtwpFindGuidEntryByGuid
 *     EtwpLogSystemEventUnsafe
 *     EtwpOpenLogger
 *     EtwpSetMark
 *     EtwpTraceMessageVa
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateEnableMask
 *     EtwpWriteUserEvent
 *     EtwTraceEvent
 *     EtwTraceRaw
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     PsGetCurrentServerSiloGlobals
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

NTSTATUS NtTraceEvent(HANDLE TraceHandle, ULONG Flags, ULONG FieldSize, PVOID Fields)
{
  __int64 v5; // r13
  char PreviousMode; // r14
  ULONG v9; // eax
  volatile void *ULong64FromUser; // rax
  unsigned int ULongFromUser; // eax
  unsigned __int16 UShortFromUser; // ax
  unsigned int v13; // eax
  char *v14; // r13
  char UCharFromUser; // al
  NTSTATUS v16; // edi
  __int16 *v17; // r15
  __int64 v18; // r10
  __int64 *v19; // r8
  ULONG v20; // r12d
  PVOID v21; // rax
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // dx
  __int64 v24; // rcx
  int v26; // edi
  __int16 v27; // si
  char *v28; // rdx
  unsigned int v29; // eax
  unsigned int v30; // ebx
  __int64 *v31; // rcx
  unsigned int v32; // eax
  unsigned int v33; // edi
  int v34; // r12d
  unsigned int v35; // r8d
  __int64 v37; // r13
  int v38; // edx
  volatile void *v39; // r12
  unsigned int v40; // r15d
  int v41; // edi
  volatile void *v42; // rax
  unsigned int v43; // eax
  int v44; // eax
  _QWORD *CurrentServerSiloGlobals; // rax
  _QWORD *GuidEntryByGuid; // rax
  _QWORD *v47; // r13
  char v48; // r15
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v50; // rax
  volatile unsigned __int8 *v51; // rdx
  AutoBoost *v52; // rcx
  unsigned __int64 v53; // rax
  signed __int64 v54; // rdx
  __int64 v55; // rtt
  struct _KTHREAD *v56; // rax
  AutoBoost *v57; // rax
  volatile unsigned __int8 *v58; // rdx
  AutoBoost *v59; // rcx
  unsigned __int64 v60; // rax
  signed __int64 v61; // rdx
  __int64 v62; // rtt
  __int64 v63; // rcx
  __int64 v64; // r12
  unsigned int v65; // eax
  struct _KLOCK_ENTRIES *v66; // r9
  ULONG v67; // r12d
  struct _KLOCK_ENTRIES *v68; // r9
  __int64 v69; // rax
  unsigned __int16 v70; // dx
  unsigned __int16 v71; // dx
  unsigned int v72; // [rsp+80h] [rbp-108h] BYREF
  volatile void *Address; // [rsp+88h] [rbp-100h]
  unsigned int v74; // [rsp+90h] [rbp-F8h]
  volatile void *v75; // [rsp+98h] [rbp-F0h] BYREF
  __int64 *v76; // [rsp+A0h] [rbp-E8h]
  int v77; // [rsp+A8h] [rbp-E0h]
  unsigned __int16 v78; // [rsp+ACh] [rbp-DCh]
  __int16 v79; // [rsp+B0h] [rbp-D8h]
  __int64 v80; // [rsp+B8h] [rbp-D0h]
  __int64 v81; // [rsp+C0h] [rbp-C8h]
  unsigned int v82; // [rsp+C8h] [rbp-C0h]
  int v83; // [rsp+CCh] [rbp-BCh]
  unsigned int v84; // [rsp+D0h] [rbp-B8h]
  int v85; // [rsp+D4h] [rbp-B4h]
  unsigned int v86; // [rsp+D8h] [rbp-B0h]
  unsigned int v87; // [rsp+DCh] [rbp-ACh]
  int v88; // [rsp+E0h] [rbp-A8h]
  char *v89; // [rsp+E8h] [rbp-A0h]
  volatile void *v90; // [rsp+F0h] [rbp-98h]
  volatile void *v91; // [rsp+F8h] [rbp-90h]
  char *v92; // [rsp+100h] [rbp-88h]
  volatile void *v93; // [rsp+108h] [rbp-80h]
  PVOID Destination[2]; // [rsp+110h] [rbp-78h] BYREF
  __int128 v95; // [rsp+120h] [rbp-68h] BYREF
  __int128 v96; // [rsp+130h] [rbp-58h]

  v5 = FieldSize;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v9 = Flags & 0xFF00;
  if ( v9 == 768 )
  {
    if ( PreviousMode )
    {
      ProbeForRead(Fields, 0x78uLL, 4u);
      ULong64FromUser = (volatile void *)RtlReadULong64FromUser((__int64)Fields + 88);
    }
    else
    {
      ULong64FromUser = (volatile void *)*((_QWORD *)Fields + 11);
    }
    Address = ULong64FromUser;
    v93 = ULong64FromUser;
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)Fields + 21);
    }
    else
    {
      ULongFromUser = *((_DWORD *)Fields + 21);
    }
    v72 = ULongFromUser;
    v86 = ULongFromUser;
    if ( PreviousMode )
    {
      UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)Fields + 41);
    }
    else
    {
      UShortFromUser = *((_WORD *)Fields + 41);
    }
    v81 = UShortFromUser;
    if ( PreviousMode )
    {
      v13 = RtlReadULongFromUser((unsigned int *)Fields + 28);
    }
    else
    {
      v13 = *((_DWORD *)Fields + 28);
    }
    v74 = v13;
    v87 = v13;
    if ( PreviousMode )
    {
      RtlReadULong64FromUser((__int64)Fields + 48);
      RtlReadUCharFromUser((__int64)Fields + 44);
    }
    v14 = 0LL;
    v89 = 0LL;
    if ( PreviousMode )
    {
      UCharFromUser = RtlReadUCharFromUser((__int64)Fields + 80);
    }
    else
    {
      UCharFromUser = *((_BYTE *)Fields + 80);
    }
    if ( UCharFromUser )
    {
      v14 = (char *)Fields + 96;
      v89 = (char *)Fields + 96;
    }
    Destination[0] = 0LL;
    v16 = ObReferenceObjectByHandle(TraceHandle, 0x800u, EtwpRegistrationObjectType, 1, Destination, 0LL);
    if ( v16 >= 0 )
    {
      v17 = (__int16 *)Destination[0];
      v75 = 0LL;
      v18 = *((_QWORD *)Destination[0] + 4);
      v80 = v18;
      v19 = (__int64 *)*((_QWORD *)Destination[0] + 5);
      v76 = v19;
      v20 = Flags >> 31;
      v95 = 0LL;
      v96 = 0LL;
      v21 = (PVOID)((*((_QWORD *)Destination[0] + 14) + 28LL) & -(__int64)(*((_QWORD *)Destination[0] + 14) != 0LL));
      Destination[0] = v21;
      v22 = v17[50];
      if ( v22 )
      {
        v16 = EtwpWriteUserEvent(
                v18,
                v22,
                v20,
                v81,
                v74,
                (__int64)Fields,
                v14,
                v72,
                Address,
                (__int64)&v95,
                0LL,
                v17[49],
                v21,
                (unsigned __int64 *)&v75,
                PreviousMode);
        v21 = Destination[0];
        v18 = v80;
        v19 = v76;
      }
      v23 = v17[51];
      if ( v23 )
      {
        v16 = EtwpWriteUserEvent(
                v18,
                v23,
                v20,
                v81,
                v74,
                (__int64)Fields,
                v14,
                v72,
                Address,
                (__int64)&v95,
                (__int64)v19,
                v17[49],
                v21,
                (unsigned __int64 *)&v75,
                PreviousMode);
      }
      v24 = v80;
      if ( *(_QWORD *)(v80 + 656) )
      {
        v95 = 0LL;
        v96 = 0LL;
        v70 = v17[52];
        if ( v70 )
        {
          v16 = EtwpWriteUserEvent(
                  *(_QWORD *)(v80 + 656),
                  v70,
                  v20,
                  0,
                  v74,
                  (__int64)Fields,
                  v14,
                  v72,
                  Address,
                  (__int64)&v95,
                  0LL,
                  v17[49],
                  Destination[0],
                  (unsigned __int64 *)&v75,
                  PreviousMode);
          v24 = v80;
        }
        v71 = v17[53];
        if ( v71 )
        {
          v16 = EtwpWriteUserEvent(
                  *(_QWORD *)(v24 + 656),
                  v71,
                  v20,
                  0,
                  v74,
                  (__int64)Fields,
                  v14,
                  v72,
                  Address,
                  (__int64)&v95,
                  v76[82],
                  v17[49],
                  Destination[0],
                  (unsigned __int64 *)&v75,
                  PreviousMode);
        }
      }
      ObfDereferenceObjectWithTag(v17, 'tlfD');
    }
    return v16;
  }
  if ( v9 != 512 )
  {
    switch ( v9 )
    {
      case 0x400u:
        v31 = (__int64 *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
        v76 = v31;
        v32 = (unsigned __int16)TraceHandle;
        v33 = 0;
        if ( (_WORD)v32 != 0xFFFF )
        {
          v33 = v32;
        }
        if ( v33 < *((_DWORD *)v31 + 4) )
        {
          if ( (unsigned int)v5 > 0xFFDF )
          {
            return STATUS_INTEGER_OVERFLOW;
          }
          if ( PreviousMode == 1 )
          {
            ProbeForRead(Fields, v5 + 32, 4u);
            v92 = (char *)Fields + 32;
            v78 = RtlReadUShortFromUser((unsigned __int16 *)Fields + 3);
            Destination[0] = (char *)Fields + 32;
            Destination[1] = (PVOID)(unsigned int)v5;
            EtwpLogSystemEventUnsafe(
              (__int64)v76,
              (__int64)Destination,
              (__int64)KeGetCurrentThread(),
              v33,
              1u,
              v78,
              Flags & 0xC00F00FF | 0x3100,
              1);
            return 0;
          }
          return STATUS_NOT_SUPPORTED;
        }
        return STATUS_INVALID_PARAMETER;
      case 0x100u:
        v34 = (((int)Flags >> 31) & 0xFFF60000) - 1072431104;
        v35 = 48;
        return EtwTraceEvent((unsigned __int16)TraceHandle, (unsigned int *)Fields, v35, v34, PreviousMode);
      case 0x500u:
        v37 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
        if ( *(_DWORD *)(v37 + 4344) != v38 )
        {
          return STATUS_ACCESS_DENIED;
        }
        ProbeForRead(Fields, 0x78uLL, 4u);
        if ( PreviousMode )
        {
          v39 = (volatile void *)RtlReadULong64FromUser((__int64)Fields + 88);
        }
        else
        {
          v39 = (volatile void *)*((_QWORD *)Fields + 11);
        }
        v91 = v39;
        if ( PreviousMode )
        {
          v40 = RtlReadULongFromUser((unsigned int *)Fields + 21);
        }
        else
        {
          v40 = *((_DWORD *)Fields + 21);
        }
        v84 = v40;
        if ( PreviousMode )
        {
          v41 = RtlReadULongFromUser((unsigned int *)Fields + 28);
        }
        else
        {
          v41 = *((_DWORD *)Fields + 28);
        }
        v85 = v41;
        if ( PreviousMode )
        {
          RtlReadULong64FromUser((__int64)Fields + 48);
          RtlReadUCharFromUser((__int64)Fields + 44);
        }
        return EtwpWriteUserEvent(
                 v37 + 24,
                 *(_WORD *)(v37 + 4336),
                 0,
                 0,
                 v41,
                 (__int64)Fields,
                 0LL,
                 v40,
                 v39,
                 0LL,
                 0LL,
                 0,
                 0LL,
                 0LL,
                 PreviousMode);
      case 0x700u:
        *(_OWORD *)Destination = 0LL;
        if ( TraceHandle )
        {
          ProbeForRead(Fields, 0x78uLL, 4u);
          ProbeForRead(TraceHandle, 0x10uLL, 4u);
          if ( PreviousMode )
          {
            v42 = (volatile void *)RtlReadULong64FromUser((__int64)Fields + 88);
          }
          else
          {
            v42 = (volatile void *)*((_QWORD *)Fields + 11);
          }
          v75 = v42;
          v90 = v42;
          if ( PreviousMode )
          {
            v43 = RtlReadULongFromUser((unsigned int *)Fields + 21);
          }
          else
          {
            v43 = *((_DWORD *)Fields + 21);
          }
          v74 = v43;
          v82 = v43;
          if ( PreviousMode )
          {
            v44 = RtlReadULongFromUser((unsigned int *)Fields + 28);
          }
          else
          {
            v44 = *((_DWORD *)Fields + 28);
          }
          LODWORD(Address) = v44;
          v83 = v44;
          if ( PreviousMode )
          {
            RtlReadULong64FromUser((__int64)Fields + 48);
            RtlReadUCharFromUser((__int64)Fields + 44);
            RtlCopyFromUser(Destination, TraceHandle, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(Destination, TraceHandle, 0x10uLL);
          }
          CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
          GuidEntryByGuid = EtwpFindGuidEntryByGuid(CurrentServerSiloGlobals[104], Destination, 0);
          v47 = GuidEntryByGuid;
          if ( GuidEntryByGuid )
          {
            if ( *((_DWORD *)GuidEntryByGuid + 24) )
            {
              v16 = EtwpAccessCheck((PSECURITY_DESCRIPTOR)GuidEntryByGuid[9], 0x800u, 0LL);
              if ( v16 >= 0 )
              {
                LOWORD(v72) = 0;
                CurrentThread = KeGetCurrentThread();
                --CurrentThread->KernelApcDisable;
                v50 = (AutoBoost *)KeAbPreAcquire((__int64)(v47 + 83), 0LL, 0LL, v66);
                v52 = v50;
                v76 = (__int64 *)v50;
                if ( _interlockedbittestandset64((volatile signed __int32 *)v47 + 166, 0LL) )
                {
                  ExfAcquirePushLockExclusiveEx(v47 + 83, v50, (struct _KTHREAD *)(v47 + 83));
                  v52 = (AutoBoost *)v76;
                }
                if ( v52 )
                {
                  if ( (KiAbpGlobalState & 1) != 0 )
                  {
                    LOBYTE(v51) = 2;
                    AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v52 + 33), v51, 1);
                  }
                  else
                  {
                    *((_BYTE *)v52 + 10) = 1;
                  }
                }
                v47[84] = KeGetCurrentThread();
                EtwpUpdateEnableMask((__int64)v47, 0, 0, 1, &v72);
                v47[84] = 0LL;
                _m_prefetchw(v47 + 83);
                v53 = v47[83];
                v54 = v53 - 16;
                if ( v53 >> 4 <= 1 )
                {
                  v54 = 0LL;
                }
                if ( (v53 & 2) != 0 || (v55 = v47[83], v55 != _InterlockedCompareExchange64(v47 + 83, v54, v53)) )
                {
                  ExfReleasePushLock(v47 + 83);
                }
                KeAbPostRelease((ULONG_PTR)(v47 + 83));
                KeLeaveCriticalRegion();
                v67 = Flags >> 31;
                v16 = EtwpWriteUserEvent(
                        (__int64)v47,
                        v72,
                        v67,
                        0,
                        (int)Address,
                        (__int64)Fields,
                        0LL,
                        v74,
                        v75,
                        0LL,
                        0LL,
                        0,
                        0LL,
                        0LL,
                        PreviousMode);
                if ( v47[82] )
                {
                  LOWORD(v72) = 0;
                  v56 = KeGetCurrentThread();
                  --v56->KernelApcDisable;
                  v57 = (AutoBoost *)KeAbPreAcquire((__int64)(v47 + 83), 0LL, 0LL, v68);
                  v59 = v57;
                  v76 = (__int64 *)v57;
                  if ( _interlockedbittestandset64((volatile signed __int32 *)v47 + 166, 0LL) )
                  {
                    ExfAcquirePushLockExclusiveEx(v47 + 83, v57, (struct _KTHREAD *)(v47 + 83));
                    v59 = (AutoBoost *)v76;
                  }
                  if ( v59 )
                  {
                    if ( (KiAbpGlobalState & 1) != 0 )
                    {
                      LOBYTE(v58) = 2;
                      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v59 + 33), v58, 1);
                    }
                    else
                    {
                      *((_BYTE *)v59 + 10) = 1;
                    }
                  }
                  v47[84] = KeGetCurrentThread();
                  EtwpUpdateEnableMask(v47[82], 0, 1, 1, &v72);
                  v47[84] = 0LL;
                  _m_prefetchw(v47 + 83);
                  v60 = v47[83];
                  v61 = v60 - 16;
                  if ( v60 >> 4 <= 1 )
                  {
                    v61 = 0LL;
                  }
                  if ( (v60 & 2) != 0 || (v62 = v47[83], v62 != _InterlockedCompareExchange64(v47 + 83, v61, v60)) )
                  {
                    ExfReleasePushLock(v47 + 83);
                  }
                  KeAbPostRelease((ULONG_PTR)(v47 + 83));
                  KeLeaveCriticalRegion();
                  v16 = EtwpWriteUserEvent(
                          v47[82],
                          v72,
                          v67,
                          0,
                          (int)Address,
                          (__int64)Fields,
                          0LL,
                          v74,
                          v75,
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0LL,
                          PreviousMode);
                }
              }
              EtwpUnreferenceGuidEntry(v47);
              return v16;
            }
            EtwpUnreferenceGuidEntry(GuidEntryByGuid);
          }
          return STATUS_WMI_ALREADY_DISABLED;
        }
        return STATUS_INVALID_PARAMETER;
      case 0x600u:
        LOBYTE(v72) = 0;
        v64 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
        v48 = 1;
        if ( (((_WORD)TraceHandle + 1) & 0xFFFE) != 0 )
        {
          v65 = (unsigned __int16)TraceHandle;
        }
        else
        {
          v65 = *(unsigned __int8 *)(v64 + 4504);
        }
        LODWORD(Address) = v65;
        if ( v65 >= *(_DWORD *)(v64 + 16) )
        {
          return STATUS_INVALID_HANDLE;
        }
        v69 = EtwpOpenLogger(v65, v64, PreviousMode, (char *)&v72);
        if ( !v69 )
        {
          return STATUS_INVALID_HANDLE;
        }
        if ( (*(_DWORD *)(v69 + 12) & 0x2000000) != 0 )
        {
          v63 = 32LL * *(unsigned __int8 *)(v69 + 818);
          if ( !(v63 + v64 + 4556) || (*(_DWORD *)(v63 + v64 + 4560) & 0x28) == 0 )
          {
            v48 = 0;
          }
          v16 = EtwpSetMark(v69, (unsigned int *)Fields, v5, v48, PreviousMode);
        }
        else
        {
          v16 = STATUS_INVALID_PARAMETER;
        }
        EtwpCloseLogger((unsigned int)Address, v64, v72);
        return v16;
      case 0x800u:
        v34 = (((int)Flags >> 31) & 0xFFF60000) - 1072365568;
        v35 = 72;
        return EtwTraceEvent((unsigned __int16)TraceHandle, (unsigned int *)Fields, v35, v34, PreviousMode);
      case 0x900u:
        if ( Flags != 2304 || !FieldSize || !Fields )
        {
          return STATUS_INVALID_PARAMETER;
        }
        return EtwTraceRaw((unsigned __int16)TraceHandle, Fields, FieldSize, PreviousMode);
      default:
        return STATUS_INVALID_PARAMETER;
    }
  }
  v76 = (__int64 *)TraceHandle;
  v75 = 0LL;
  if ( FieldSize != 40 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PreviousMode != 1 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  Address = Fields;
  ProbeForRead(Fields, FieldSize, 4u);
  v26 = RtlReadULongFromUser((unsigned int *)Address + 6);
  v77 = v26;
  v27 = RtlReadUShortFromUser((unsigned __int16 *)Address + 2);
  v79 = v27;
  v28 = (char *)Address + 32;
  if ( (Flags & 0x80000000) != 0 )
  {
    RtlCopyFromUser(&v75, v28, 4uLL);
    v26 |= 0x80u;
    v77 = v26;
  }
  else
  {
    RtlCopyFromUser(&v75, v28, 8uLL);
  }
  v29 = RtlReadULongFromUser((unsigned int *)Address + 7);
  v30 = v29;
  if ( v29 > 0x10000 )
  {
    v16 = STATUS_INVALID_PARAMETER;
    v88 = -1073741811;
    return v16;
  }
  ProbeForRead(v75, v29, 1u);
  HIDWORD(v76) = v30;
  return EtwpTraceMessageVa((unsigned __int64)v76, v26 | 0x40u, (int *)Address + 2, v27, (__int64)v75, 1u);
}
