/*
 * XREFs of NtGetMUIRegistryInfo
 * Callers:
 *     DifNtGetMUIRegistryInfoWrapper
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 *     MigrateOOBELanguageToInstallationLanguage
 *     MUIBugCheck
 *     MUIInitializeResourceLock
 *     PsCreateSystemThreadEx
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     RtlSetUserMemory
 *     RtlWriteULongToUser
 *     ZwClose
 */

NTSTATUS NtGetMUIRegistryInfo(ULONG Flags, PULONG DataSize, PVOID Data)
{
  unsigned int ULongFromUser; // r14d
  NTSTATUS SystemThread; // edi
  ULONG v8; // esi
  struct _KTHREAD *CurrentThread; // rax
  char v10; // si
  __int128 v12; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v13; // [rsp+70h] [rbp-A8h]
  __int128 v14; // [rsp+80h] [rbp-98h]
  HANDLE Handle; // [rsp+90h] [rbp-88h] BYREF
  _KEVENT Event; // [rsp+98h] [rbp-80h] BYREF
  _DWORD v17[2]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v18; // [rsp+B8h] [rbp-60h]
  __int64 v19; // [rsp+C0h] [rbp-58h]
  int v20; // [rsp+C8h] [rbp-50h]
  int v21; // [rsp+CCh] [rbp-4Ch]
  __int128 v22; // [rsp+D0h] [rbp-48h]
  char v23; // [rsp+138h] [rbp+20h]

  v17[1] = 0;
  v21 = 0;
  memset(&Event, 0, sizeof(Event));
  Handle = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v23 = 0;
  if ( !KeGetCurrentThread()->PreviousMode || InitSafeBootMode )
  {
    goto LABEL_23;
  }
  if ( DataSize )
  {
    ULongFromUser = RtlReadULongFromUser(DataSize);
    if ( ULongFromUser )
    {
      if ( !Data )
      {
        goto LABEL_6;
      }
      goto LABEL_8;
    }
  }
  else
  {
    if ( (Flags & 0xA) == 0 )
    {
      goto LABEL_6;
    }
    ULongFromUser = 0;
  }
  if ( Data )
  {
LABEL_6:
    SystemThread = STATUS_INVALID_PARAMETER;
    goto LABEL_19;
  }
LABEL_8:
  v8 = 1;
  if ( Flags )
  {
    v8 = Flags;
  }
  if ( (v8 & 0xFFFFFFF4) != 0 )
  {
    goto LABEL_6;
  }
  if ( MUIRegistryLock
    || (SystemThread = MUIInitializeResourceLock((volatile signed __int64 *)&MUIRegistryLock),
        (unsigned int)SystemThread >> 30 != 3) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(MUIRegistryLock, 1u);
    v23 = 1;
    if ( MUIRegistryInfo != (PVOID)-1LL )
    {
      if ( (v8 & 1) != 0 )
      {
        if ( MUIRegistryInfo )
        {
          goto LABEL_15;
        }
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        *(_QWORD *)&v12 = &Event;
        *((_QWORD *)&v12 + 1) = 0LL;
        *(_QWORD *)&v13 = 0LL;
        *((_QWORD *)&v13 + 1) = (unsigned __int16)PsInstallUILanguageId;
        *(_QWORD *)&v14 = (unsigned __int16)PsMachineUILanguageId;
        DWORD2(v14) = -1073741823;
        v17[0] = 48;
        v18 = 0LL;
        v20 = 512;
        v19 = 0LL;
        v22 = 0LL;
        SystemThread = PsCreateSystemThreadEx(
                         (__int64)&Handle,
                         0x1FFFFF,
                         (__int64)v17,
                         0LL,
                         0LL,
                         (__int64)MUIRegistrySystemRoutine,
                         (__int64)&v12,
                         0LL,
                         0LL);
        if ( SystemThread >= 0 )
        {
          ZwClose(Handle);
          SystemThread = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          if ( SystemThread >= 0 )
          {
            SystemThread = DWORD2(v14);
            if ( SDWORD2(v14) < 0 )
            {
              goto LABEL_48;
            }
            MUIRegistryInfo = (PVOID)*((_QWORD *)&v12 + 1);
            LODWORD(MUIRegistryInfoSize) = v13;
            if ( !DWORD1(v13) )
            {
              MUIBugCheck(32770);
            }
            if ( !HIDWORD(v13) )
            {
              if ( PsUILanguageComitted )
              {
                MUIBugCheck(32769);
              }
              MigrateOOBELanguageToInstallationLanguage();
            }
            if ( !DWORD1(v14) )
            {
              PsMachineUILanguageId = PsInstallUILanguageId;
            }
          }
        }
        if ( SystemThread >= 0 )
        {
LABEL_15:
          v10 = 0;
          if ( ULongFromUser )
          {
            if ( ULongFromUser < (unsigned int)MUIRegistryInfoSize )
            {
              SystemThread = STATUS_BUFFER_TOO_SMALL;
LABEL_17:
              RtlWriteULongToUser(DataSize, MUIRegistryInfoSize);
              if ( v10 )
              {
                RtlSetUserMemory(Data, 0, ULongFromUser);
                RtlCopyToUser(Data, MUIRegistryInfo, (unsigned int)MUIRegistryInfoSize);
              }
              goto LABEL_19;
            }
            v10 = 1;
          }
          SystemThread = 0;
          goto LABEL_17;
        }
LABEL_48:
        MUIRegistryInfo = (PVOID)-1LL;
        LODWORD(MUIRegistryInfoSize) = 0;
        goto LABEL_19;
      }
      if ( (v8 & 2) != 0 )
      {
        if ( MUIRegistryInfo )
        {
          ExFreePoolWithTag(MUIRegistryInfo, 0);
          MUIRegistryInfo = 0LL;
          LODWORD(MUIRegistryInfoSize) = 0;
          if ( (v8 & 8) != 0 )
          {
            ++*(_DWORD *)(MmWriteableSharedUserData + 932);
          }
        }
      }
      else
      {
        if ( (v8 & 8) == 0 )
        {
          goto LABEL_6;
        }
        ++*(_DWORD *)(MmWriteableSharedUserData + 932);
        if ( MUIRegistryInfo )
        {
          *((_DWORD *)MUIRegistryInfo + 3) = SharedUserData.LangGenerationCount;
        }
      }
LABEL_52:
      SystemThread = 0;
      goto LABEL_19;
    }
    if ( (v8 & 2) != 0 )
    {
      MUIRegistryInfo = 0LL;
      LODWORD(MUIRegistryInfoSize) = 0;
      goto LABEL_52;
    }
LABEL_23:
    SystemThread = STATUS_UNSUCCESSFUL;
  }
LABEL_19:
  if ( v23 )
  {
    ExReleaseResourceLite(MUIRegistryLock);
    KeLeaveCriticalRegion();
  }
  return SystemThread;
}
