/*
 * XREFs of RtlLookupAtomInAtomTable
 * Callers:
 *     NtFindAtom
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _wcsicmp
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     RtlpLookupOrCreateLowBox
 *     RtlUnicodeStringToInteger
 *     RtlUpcaseUnicodeChar
 */

NTSTATUS RtlLookupAtomInAtomTable(PVOID AtomTableHandle, PCWSTR AtomName, PRTL_ATOM Atom)
{
  struct _KLOCK_ENTRIES *v3; // r9
  const wchar_t *HandlePointer; // rdi
  const wchar_t *v8; // r13
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v10; // r14
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rbx
  __int16 v14; // cx
  PCWSTR v15; // rax
  PCWSTR v16; // r8
  PCWSTR v17; // rbx
  WCHAR v18; // ax
  __int64 v19; // rbx
  _QWORD *LowBox; // rax
  NTSTATUS v21; // ebx
  __int16 v22; // cx
  struct _KTHREAD *v23; // rax
  unsigned int *v24; // rdi
  __int64 *v25; // rbx
  __int64 v26; // r8
  unsigned __int64 v27; // rdi
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  unsigned int v30; // ecx
  struct _KTHREAD *v31; // rax
  unsigned int *v32; // rdi
  __int64 *v33; // rbx
  __int64 v34; // r8
  __int64 v35; // rcx
  _QWORD *v36; // rcx
  signed __int32 v38[8]; // [rsp+0h] [rbp-B8h] BYREF
  int v39; // [rsp+20h] [rbp-98h]
  int i; // [rsp+24h] [rbp-94h]
  const wchar_t *v41; // [rsp+28h] [rbp-90h]
  PCWSTR v42; // [rsp+30h] [rbp-88h]
  __int64 v43; // [rsp+38h] [rbp-80h]
  __int64 v44; // [rsp+40h] [rbp-78h]
  UNICODE_STRING String; // [rsp+48h] [rbp-70h] BYREF
  PCWSTR v46; // [rsp+58h] [rbp-60h]
  PCWSTR v47; // [rsp+60h] [rbp-58h]
  __int64 v48; // [rsp+68h] [rbp-50h]
  __int64 v49; // [rsp+70h] [rbp-48h]
  char *v50; // [rsp+78h] [rbp-40h]
  _QWORD *v51; // [rsp+80h] [rbp-38h]
  __int16 v52; // [rsp+C0h] [rbp+8h]
  ULONG Value; // [rsp+D8h] [rbp+20h] BYREF

  HandlePointer = 0LL;
  if ( !AtomTableHandle || *(_DWORD *)AtomTableHandle != 1836020801 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = (unsigned __int64 *)((char *)AtomTableHandle + 8);
  v50 = (char *)AtomTableHandle + 8;
  v11 = (AutoBoost *)KeAbPreAcquire((__int64)AtomTableHandle + 8, 0LL, 0LL, v3);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v10, v11, (struct _KTHREAD *)v10);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v42 = AtomName;
  String = 0LL;
  v46 = 0LL;
  Value = 0;
  if ( ((unsigned __int64)AtomName & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    if ( (unsigned __int16)AtomName >= 0xC000u )
    {
      goto LABEL_13;
    }
    if ( !(_WORD)AtomName )
    {
      LOWORD(AtomName) = -16384;
    }
LABEL_71:
    if ( (unsigned __int16)AtomName >= 0xC000u )
    {
      LOWORD(AtomName) = 0;
      v21 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v21 = 0;
    }
    v39 = v21;
    if ( Atom )
    {
      *Atom = (unsigned __int16)AtomName;
    }
    goto LABEL_84;
  }
  if ( *AtomName == 35 )
  {
    v14 = (_WORD)AtomName + 2;
    v42 = AtomName + 1;
    v15 = AtomName + 1;
    v46 = AtomName + 1;
    v16 = AtomName + 1;
    while ( *v15 )
    {
      if ( (unsigned __int16)(*v15 - 48) > 9u )
      {
        goto LABEL_13;
      }
      v15 = v16 + 1;
      v46 = ++v16;
    }
    Value = 0;
    LOWORD(String.Buffer) = (_WORD)AtomName + 2;
    *(_DWORD *)((char *)&String.Buffer + 2) = *(_DWORD *)((char *)&v42 + 2);
    HIWORD(String.Buffer) = HIWORD(v42);
    String.Length = (_WORD)v16 - v14;
    String.MaximumLength = (_WORD)v16 - v14;
    if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) >= 0 )
    {
      if ( Value - 1 > 0xBFFF )
      {
        v52 = -16384;
      }
      else
      {
        v52 = Value;
      }
      LOWORD(AtomName) = v52;
      goto LABEL_71;
    }
  }
LABEL_13:
  if ( !*AtomName )
  {
    v21 = STATUS_OBJECT_NAME_INVALID;
    v39 = -1073741773;
    goto LABEL_84;
  }
  i = 0;
  v47 = 0LL;
  v41 = 0LL;
  if ( ((unsigned __int64)AtomName & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v17 = AtomName;
    v47 = AtomName;
    for ( i = 0; ; i = (int)HandlePointer )
    {
      v18 = *v17;
      if ( !*v17 )
      {
        break;
      }
      v47 = ++v17;
      if ( v18 >= 0x61u )
      {
        if ( v18 > 0x7Au )
        {
          v18 = RtlUpcaseUnicodeChar(v18);
        }
        else
        {
          v18 -= 32;
        }
      }
      LODWORD(HandlePointer) = v18 + (v18 >> 1) + 2 * v18 + (_DWORD)HandlePointer;
    }
    v19 = v17 - AtomName;
    if ( (unsigned int)v19 > 0xFF )
    {
      HandlePointer = 0LL;
      v41 = 0LL;
    }
    else
    {
      HandlePointer = (const wchar_t *)((char *)AtomTableHandle
                                      + 8 * ((unsigned int)HandlePointer % *((_DWORD *)AtomTableHandle + 7))
                                      + 32);
      while ( 1 )
      {
        HandlePointer = *(const wchar_t **)HandlePointer;
        v41 = HandlePointer;
        if ( !HandlePointer )
        {
          break;
        }
        if ( *((unsigned __int8 *)HandlePointer + 40) == (_DWORD)v19 && !wcsicmp(HandlePointer + 21, AtomName) )
        {
          goto LABEL_27;
        }
      }
    }
    goto LABEL_30;
  }
  v41 = 0LL;
  if ( (unsigned __int16)AtomName >= 0xC000u )
  {
    v30 = 4 * ((unsigned __int16)AtomName & 0x3FFF);
    v43 = v30;
    v31 = KeGetCurrentThread();
    --v31->KernelApcDisable;
    v32 = (unsigned int *)*((_QWORD *)AtomTableHandle + 2);
    v48 = v43;
    if ( (v30 & 0x3FC) != 0 )
    {
      v33 = (__int64 *)ExpLookupHandleTableEntry(v32, v43);
    }
    else
    {
      v33 = 0LL;
    }
    if ( v33 )
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v33);
          v34 = *v33;
          if ( (*v33 & 1) != 0 )
          {
            break;
          }
          if ( !v34 )
          {
            goto LABEL_66;
          }
          ExpBlockOnLockedHandleEntry((__int64)v32, v33, v34);
        }
      }
      while ( v34 != _InterlockedCompareExchange64(v33, v34 - 1, v34) );
      HandlePointer = (const wchar_t *)ExGetHandlePointer(v33);
      v35 = *((_QWORD *)AtomTableHandle + 2);
      _InterlockedIncrement64(v33);
      v36 = (_QWORD *)(v35 + 48);
      _InterlockedOr(v38, 0);
      if ( *v36 )
      {
        ExfUnblockPushLock((__int64)v36, 0LL);
      }
    }
    else
    {
LABEL_66:
      HandlePointer = 0LL;
    }
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v41 = HandlePointer;
  }
LABEL_27:
  if ( !HandlePointer )
  {
    goto LABEL_30;
  }
  LowBox = RtlpLookupOrCreateLowBox((__int64)AtomTableHandle, (__int64)HandlePointer, 1);
  if ( LowBox )
  {
    v51 = LowBox;
LABEL_30:
    v8 = HandlePointer;
    v21 = 0;
    goto LABEL_31;
  }
  v21 = STATUS_NO_MEMORY;
LABEL_31:
  v39 = v21;
  if ( v21 >= 0 )
  {
    if ( v8 )
    {
      v22 = 4 * v8[4];
      v44 = 4 * (unsigned int)v8[4];
      v23 = KeGetCurrentThread();
      --v23->KernelApcDisable;
      v24 = (unsigned int *)*((_QWORD *)AtomTableHandle + 2);
      v49 = v44;
      if ( (v22 & 0x3FC) != 0 )
      {
        v25 = (__int64 *)ExpLookupHandleTableEntry(v24, v44);
      }
      else
      {
        v25 = 0LL;
      }
      if ( v25 )
      {
        do
        {
          while ( 1 )
          {
            _m_prefetchw(v25);
            v26 = *v25;
            if ( (*v25 & 1) != 0 )
            {
              break;
            }
            if ( !v26 )
            {
              goto LABEL_65;
            }
            ExpBlockOnLockedHandleEntry((__int64)v24, v25, v26);
          }
        }
        while ( v26 != _InterlockedCompareExchange64(v25, v26 - 1, v26) );
        v27 = ExGetHandlePointer(v25);
        v28 = *((_QWORD *)AtomTableHandle + 2);
        _InterlockedIncrement64(v25);
        v29 = (_QWORD *)(v28 + 48);
        _InterlockedOr(v38, 0);
        if ( *v29 )
        {
          ExfUnblockPushLock((__int64)v29, 0LL);
        }
      }
      else
      {
LABEL_65:
        v27 = 0LL;
      }
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( v27 )
      {
        v21 = 0;
        v39 = 0;
        if ( Atom )
        {
          *Atom = v8[5];
        }
        goto LABEL_84;
      }
      v21 = STATUS_INVALID_HANDLE;
    }
    else
    {
      v21 = STATUS_OBJECT_NAME_NOT_FOUND;
    }
    v39 = v21;
  }
LABEL_84:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v21;
}
