/*
 * XREFs of ExpWnfWriteStateData
 * Callers:
 *     ExpNtUpdateWnfStateData
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     RtlAnsiStringToUnicodeString
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlLargeIntegerToChar
 *     ZwSetValueKey
 */

__int64 __fastcall ExpWnfWriteStateData(__int64 a1, void *a2, unsigned int a3, unsigned __int64 a4, int a5, char a6)
{
  int v6; // r13d
  __int64 v9; // rax
  __int64 v10; // r10
  bool v11; // zf
  volatile signed __int64 *v12; // rbx
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // r14
  void *v16; // r13
  _DWORD *v17; // rcx
  _QWORD *Pool2; // r15
  _DWORD *v19; // r14
  __int32 v20; // r12d
  volatile void *v21; // rcx
  __int64 v22; // rcx
  unsigned __int64 *QuadPart; // rcx
  _KPROCESS *v25; // rcx
  int v26; // eax
  int v27; // r14d
  struct _KLOCK_ENTRIES *v28; // r9
  AutoBoost *v29; // rax
  void *v30; // rdx
  AutoBoost *v31; // r14
  LARGE_INTEGER Destination; // [rsp+30h] [rbp-148h] BYREF
  size_t Length; // [rsp+38h] [rbp-140h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-138h] BYREF
  LARGE_INTEGER Source; // [rsp+48h] [rbp-130h] BYREF
  _QWORD *v36; // [rsp+50h] [rbp-128h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-120h] BYREF
  int v38; // [rsp+68h] [rbp-110h]
  ULONG LowPart; // [rsp+6Ch] [rbp-10Ch]
  void *v40; // [rsp+70h] [rbp-108h]
  STRING SourceString; // [rsp+78h] [rbp-100h] BYREF
  __int64 v42; // [rsp+88h] [rbp-F0h]
  _OWORD v43[3]; // [rsp+90h] [rbp-E8h] BYREF
  CHAR String[80]; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+110h] [rbp-68h] BYREF

  v6 = a4;
  LODWORD(Length) = a3;
  KeyHandle = a2;
  v42 = a1;
  memset(v43, 0, sizeof(v43));
  *(_QWORD *)&DestinationString.Length = 2228224LL;
  DestinationString.Buffer = (wchar_t *)&v45;
  if ( *(_QWORD *)(a1 + 104) )
  {
    Destination.QuadPart = 0LL;
    Source.QuadPart = *(_QWORD *)(a1 + 40) ^ 0x41C64E6DA3BC0074LL;
    RtlCopyVolatileMemory(&Destination, &Source, 8uLL);
    SourceString = 0LL;
    Source = Destination;
    if ( RtlLargeIntegerToChar(&Source, 0x10u, 65, String) >= 0 )
    {
      SourceString.Buffer = String;
      SourceString.MaximumLength = 65;
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( String[v9] );
      SourceString.Length = v9;
      RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 0);
    }
    a4 = DestinationString.Length >> 1;
    LODWORD(v10) = 16 - a4;
    DestinationString.Length = 32;
    if ( (_DWORD)a4 )
    {
      do
      {
        v11 = (_DWORD)a4 == 1;
        a4 = (unsigned int)(a4 - 1);
        DestinationString.Buffer[(unsigned int)(a4 + v10)] = DestinationString.Buffer[a4];
      }
      while ( !v11 );
    }
    if ( (_DWORD)v10 )
    {
      do
      {
        v11 = (_DWORD)v10 == 1;
        v10 = (unsigned int)(v10 - 1);
        DestinationString.Buffer[v10] = 48;
      }
      while ( !v11 );
    }
  }
  v12 = (volatile signed __int64 *)(a1 + 80);
  v13 = (AutoBoost *)KeAbPreAcquire(a1 + 80, 0LL, 0LL, (struct _KLOCK_ENTRIES *)a4);
  v15 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 80), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 80), v13, (struct _KTHREAD *)(a1 + 80));
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  if ( a5 )
  {
    v26 = *(_QWORD *)(a1 + 88) ? *(_DWORD *)(a1 + 96) : 0;
    if ( v26 != v6 )
    {
      if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 80));
      }
      KeAbPostRelease(a1 + 80);
      return 3221225473LL;
    }
  }
  Destination.LowPart = 0;
  v16 = 0LL;
  v40 = 0LL;
  v17 = 0LL;
  if ( *(_QWORD *)(a1 + 88) != 1LL )
  {
    v17 = *(_DWORD **)(a1 + 88);
  }
  if ( !v17 && (*(_QWORD *)(a1 + 104) || a3) || (Pool2 = 0LL, v36 = 0LL, (v19 = v17) != 0LL) && v17[1] < a3 )
  {
    if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 80));
    }
    KeAbPostRelease(a1 + 80);
    if ( ((*(_DWORD *)(a1 + 40) >> 4) & 3) != 3 || PsInitialSystemProcess == *(PEPROCESS *)(a1 + 152) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a3 + 16, ' fnW');
      v36 = Pool2;
    }
    else
    {
      v25 = *(_KPROCESS **)(a1 + 152);
      if ( !v25 )
      {
        return 3221225524LL;
      }
      if ( v25 == KeGetCurrentThread()->ApcState.Process )
      {
        v27 = 0;
      }
      else
      {
        v27 = 1;
        KiStackAttachProcess(v25, 0, (__int64)v43);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, a3 + 16, ' fnW');
      v36 = Pool2;
      if ( v27 )
      {
        KiUnstackDetachProcess((__int64)v43, 0);
      }
    }
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    Pool2[1] = 0LL;
    *(_DWORD *)Pool2 = 1050884;
    *((_DWORD *)Pool2 + 1) = a3;
    v29 = (AutoBoost *)KeAbPreAcquire(a1 + 80, 0LL, 0LL, v28);
    v31 = v29;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 80), v29, (struct _KTHREAD *)(a1 + 80));
    }
    if ( v31 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v31, v30);
      }
      else
      {
        *((_BYTE *)v31 + 10) = 1;
      }
    }
    v19 = 0LL;
    if ( *(_QWORD *)(a1 + 88) != 1LL )
    {
      v19 = *(_DWORD **)(a1 + 88);
    }
    if ( !v19 || v19[1] < a3 )
    {
      v19 = Pool2;
    }
  }
  v20 = *(_DWORD *)(a1 + 96) + 1;
  v38 = v20;
  while ( !v20 )
  {
    v20 = 1;
    v38 = 1;
  }
  if ( v19 )
  {
    v21 = v19 + 4;
    if ( a6 )
    {
      RtlCopyFromUser(v21, KeyHandle, (unsigned int)Length);
    }
    else
    {
      RtlCopyVolatileMemory(v21, KeyHandle, (unsigned int)Length);
    }
    v19[2] = Length;
    v19[3] = v20;
    v22 = *(_QWORD *)(a1 + 104);
    if ( v22 )
    {
      KeyHandle = 0LL;
      Destination.LowPart = ExpWnfAcquirePermanentDataStoreHandle(v22, &KeyHandle);
      LowPart = Destination.LowPart;
      if ( (Destination.LowPart & 0x80000000) != 0 )
      {
        goto LABEL_34;
      }
      Destination.LowPart = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, v19 + 3, Length + 4);
      LowPart = Destination.LowPart;
      QuadPart = (unsigned __int64 *)(*(_QWORD *)(a1 + 104) + 8LL);
      Source.QuadPart = (LONGLONG)QuadPart;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)QuadPart, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(QuadPart);
        QuadPart = (unsigned __int64 *)Source.QuadPart;
      }
      KeAbPostRelease((ULONG_PTR)QuadPart);
      if ( (Destination.LowPart & 0x80000000) != 0 )
      {
LABEL_34:
        v16 = *(void **)(a1 + 88);
        v40 = v16;
        *(_QWORD *)(a1 + 88) = 0LL;
        goto LABEL_36;
      }
    }
    if ( v19 == (_DWORD *)Pool2 )
    {
      v16 = *(void **)(a1 + 88);
      v40 = v16;
      *(_QWORD *)(a1 + 88) = v19;
      Pool2 = 0LL;
      v36 = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 88) = 1LL;
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 96), v20);
LABEL_36:
  if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 80));
  }
  KeAbPostRelease(a1 + 80);
  if ( (unsigned __int64)v16 >= 2 )
  {
    ExFreePoolWithTag(v16, ' fnW');
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, ' fnW');
  }
  return Destination.LowPart;
}
