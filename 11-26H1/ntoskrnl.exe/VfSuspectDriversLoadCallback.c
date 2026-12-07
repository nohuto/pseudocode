/*
 * XREFs of VfSuspectDriversLoadCallback
 * Callers:
 *     VfDriverLoadImage
 * Callees:
 *     CarLoadImageHandler
 *     DifNotifyPluginSystemEvent
 *     KeReleaseMutex
 *     RtlEqualUnicodeString
 *     VfDriverLock
 *     VfSuspectDriversAllocateEntry
 *     VfTargetDriversAdd
 *     VfTargetDriversAllocateFullName
 *     VfThunkApplyThunksCurrentSession
 *     VfUtilPrintCheckinString
 */

LONG __fastcall VfSuspectDriversLoadCallback(ULONG_PTR a1, char a2, int a3)
{
  char v4; // r13
  int v6; // r12d
  __int64 i; // rdi
  __int64 j; // rdi
  __int64 v9; // rsi
  int v10; // r14d
  _QWORD *Entry; // rdi
  BOOLEAN v12; // al
  bool v13; // zf
  int v14; // eax
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rax
  LONG result; // eax

  v4 = a2;
  v6 = 0;
  VfDriverLock();
  if ( (VfOptionFlags & 1) != 0 )
  {
    for ( i = VfExcludedDriversList; (__int64 *)i != &VfExcludedDriversList; i = *(_QWORD *)i )
    {
      if ( RtlEqualUnicodeString((PCUNICODE_STRING)(i + 16), (PCUNICODE_STRING)(a1 + 88), 1u) )
      {
        goto LABEL_50;
      }
    }
  }
  if ( (MmVerifyDriverLevel & 0xEF8000) != 0 )
  {
    for ( j = VfXdvExcludedDriversList; (__int64 *)j != &VfXdvExcludedDriversList; j = *(_QWORD *)j )
    {
      if ( RtlEqualUnicodeString((PCUNICODE_STRING)(j + 16), (PCUNICODE_STRING)(a1 + 88), 1u) )
      {
        goto LABEL_50;
      }
    }
  }
  if ( RtlEqualUnicodeString(&VfTcpIpName, (PCUNICODE_STRING)(a1 + 88), 1u) == 1 )
  {
    VfTcpIpDllBase = *(_QWORD *)(a1 + 48);
    VfTcpIpSizeOfImage = *(_DWORD *)(a1 + 64);
  }
  else if ( RtlEqualUnicodeString(&VfTdxName, (PCUNICODE_STRING)(a1 + 88), 1u) == 1 )
  {
    VfTdxDllBase = *(_QWORD *)(a1 + 48);
    VfTdxSizeOfImage = *(_DWORD *)(a1 + 64);
  }
  else if ( RtlEqualUnicodeString(&VfMrxsmbName, (PCUNICODE_STRING)(a1 + 88), 1u) == 1 )
  {
    VfMrxsmbDllBase = *(_QWORD *)(a1 + 48);
    VfMrxsmbSizeOfImage = *(_DWORD *)(a1 + 64);
  }
  else if ( RtlEqualUnicodeString(&VfTmName, (PCUNICODE_STRING)(a1 + 88), 1u) == 1 )
  {
    VfTmDllBase = *(_QWORD *)(a1 + 48);
    VfTmSizeOfImage = *(_DWORD *)(a1 + 64);
  }
  else if ( RtlEqualUnicodeString(&VfWin32kName, (PCUNICODE_STRING)(a1 + 88), 1u) == 1 )
  {
    VfWin32kDllBase = *(_QWORD *)(a1 + 48);
    VfWin32kSizeOfImage = *(_DWORD *)(a1 + 64);
  }
  else if ( RtlEqualUnicodeString(&VfKsName, (PCUNICODE_STRING)(a1 + 88), 1u) == 1 )
  {
    VfKsDllBase = *(_QWORD *)(a1 + 48);
    VfKsSizeOfImage = *(_DWORD *)(a1 + 64);
  }
  v9 = VfSuspectDriversList;
  v10 = 0;
  if ( (__int64 *)VfSuspectDriversList != &VfSuspectDriversList )
  {
    while ( 1 )
    {
      Entry = (_QWORD *)v9;
      v12 = RtlEqualUnicodeString((PCUNICODE_STRING)(v9 + 40), (PCUNICODE_STRING)(a1 + 88), 1u);
      v10 = v12;
      v13 = v12 == 0;
      if ( v12 )
      {
        break;
      }
      v9 = *(_QWORD *)v9;
      if ( (__int64 *)v9 == &VfSuspectDriversList )
      {
        v13 = 1;
        break;
      }
    }
    v4 = a2;
    if ( !v13 )
    {
      goto LABEL_44;
    }
  }
  if ( KernelVerifier )
  {
    if ( a3 || (VfOptionFlags & 0x2000) != 0 && ViVerifyAllDrivers == 1 )
    {
LABEL_40:
      Entry = VfSuspectDriversAllocateEntry((const void **)(a1 + 88));
      if ( Entry )
      {
        v16 = (_QWORD *)qword_140F09638;
        if ( *(__int64 **)qword_140F09638 != &VfSuspectDriversList )
        {
          __fastfail(3u);
        }
        *Entry = &VfSuspectDriversList;
        v10 = 1;
        Entry[1] = v16;
        *v16 = Entry;
        qword_140F09638 = (__int64)Entry;
        goto LABEL_45;
      }
LABEL_44:
      if ( !Entry )
      {
        goto LABEL_46;
      }
LABEL_45:
      VfTargetDriversAllocateFullName((__int64)Entry, a1);
      goto LABEL_46;
    }
    v14 = ViForceAllDriversSuspect;
  }
  else
  {
    if ( ViVerifyAllDrivers == 1 )
    {
      goto LABEL_40;
    }
    if ( VfRandomVerifiedDrivers
      && (v15 = (unsigned __int64)(unsigned int)(ViLoadedDriversCount + 1) >> 3,
          ++ViLoadedDriversCount,
          ((*(char *)(v15 + qword_140FF20B8) >> (ViLoadedDriversCount & 7)) & 1) != 0) )
    {
      v14 = 1;
      --VfRandomVerifiedDrivers;
    }
    else
    {
      v14 = 0;
    }
  }
  if ( v14 )
  {
    goto LABEL_40;
  }
  Entry = 0LL;
LABEL_46:
  VfTargetDriversAdd(a1, v4, (unsigned __int64)Entry);
  if ( Entry && (v10 || KernelVerifier) )
  {
    v6 = VfThunkApplyThunksCurrentSession(a1);
    VfUtilPrintCheckinString((unsigned __int16 *)(a1 + 88), 0);
    ++dword_140F08FB4;
    ++*((_DWORD *)Entry + 4);
    CarLoadImageHandler(a1);
    DifNotifyPluginSystemEvent(2, (__int128 *)a1);
  }
LABEL_50:
  ViDriversLoadLockOwner = 0LL;
  result = KeReleaseMutex(&ViDriversLoadLock, 0);
  if ( v6 )
  {
    *(_DWORD *)(a1 + 104) |= 0x2000000u;
  }
  return result;
}
