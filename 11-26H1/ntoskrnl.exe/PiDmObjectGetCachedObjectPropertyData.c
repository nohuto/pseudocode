/*
 * XREFs of PiDmObjectGetCachedObjectPropertyData
 * Callers:
 *     PiDmObjectGetCachedObjectProperty
 *     PiPnpRtlObjectActionCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     PiDmGetObject
 *     PiDmObjectRelease
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PiDmObjectGetCachedObjectPropertyData(
        int a1,
        unsigned __int16 *a2,
        unsigned __int64 *a3,
        __int64 a4,
        _DWORD *a5,
        GUID *Guid,
        unsigned int a7,
        unsigned int *a8)
{
  unsigned __int64 *v8; // rdi
  unsigned int v10; // esi
  DEVPROPKEY **v11; // r10
  unsigned int v12; // r8d
  __int64 i; // rbx
  DEVPROPKEY *v14; // rdx
  __int64 v15; // rax
  char v16; // bp
  struct _KTHREAD *CurrentThread; // rax
  void *v18; // rdx
  AutoBoost *v19; // r14
  unsigned int v20; // ecx
  int v21; // eax
  __int64 v22; // rax
  unsigned int v24; // ecx
  __int64 result; // rax
  unsigned int v26; // ecx
  signed __int64 v27; // rax
  signed __int64 v28; // r8
  unsigned __int64 v29; // rtt
  bool v30; // cf
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 *v36; // [rsp+60h] [rbp+18h] BYREF

  v36 = a3;
  v8 = a3;
  v10 = -1073741802;
  switch ( a1 )
  {
    case 1:
      v11 = &PiDmCachedDeviceKeys;
      v12 = 10;
      break;
    case 3:
      v11 = &PiDmCachedDeviceInterfaceKeys;
      v12 = 1;
      break;
    case 5:
      v11 = &PiDmCachedDeviceContainerKeys;
      v12 = 3;
      break;
    default:
      return 3221225494LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= v12 )
    {
      return 3221225494LL;
    }
    v14 = v11[3 * i];
    if ( *(_DWORD *)(a4 + 16) == v14->pid )
    {
      v15 = *(_QWORD *)a4 - *(_QWORD *)&v14->fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&v14->fmtid.Data1 )
      {
        v15 = *(_QWORD *)(a4 + 8) - *(_QWORD *)v14->fmtid.Data4;
      }
      if ( !v15 )
      {
        break;
      }
    }
  }
  v16 = 0;
  if ( !v8 )
  {
    result = PiDmGetObject(a1, a2, &v36);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = v36;
    v16 = 1;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v19 = (AutoBoost *)KeAbPreAcquire((__int64)v8, 0LL, 0LL, (struct _KLOCK_ENTRIES *)a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v8, 0, v19, (struct _KLOCK_ENTRIES *)v8);
  }
  if ( v19 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v19, v18);
    }
    else
    {
      *((_BYTE *)v19 + 10) = 1;
    }
  }
  v20 = v8[3 * i + 14];
  if ( v20 > 1 )
  {
    v10 = 0;
    DestinationString = 0LL;
    if ( v20 == 6 )
    {
      v21 = v8[3 * i + 15];
      if ( v21 == 18 )
      {
        *a5 = 18;
        v22 = -1LL;
        while ( *(_WORD *)(*(_QWORD *)(v8[3 * i + 16] + 16) + 2 * v22++ + 2) != 0 )
        {
          ;
        }
        v24 = 2 * v22 + 2;
        *a8 = v24;
        if ( a7 >= v24 )
        {
          memmove(Guid, *(const void **)(v8[3 * i + 16] + 16), v24);
          goto LABEL_26;
        }
      }
      else
      {
        if ( v21 != 13 )
        {
          v10 = -1073741595;
          goto LABEL_26;
        }
        v30 = a7 < 0x10;
        *a5 = 13;
        *a8 = 16;
        if ( !v30 )
        {
          RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v8[3 * i + 16] + 16));
          v10 = RtlGUIDFromString(&DestinationString, Guid);
          goto LABEL_26;
        }
      }
    }
    else
    {
      v26 = v20 - 2;
      if ( !v26 )
      {
        v10 = -1073741275;
        goto LABEL_26;
      }
      v31 = v26 - 1;
      if ( v31 )
      {
        v33 = v31 - 1;
        if ( v33 )
        {
          if ( v33 != 1 )
          {
            v10 = -1073741595;
            goto LABEL_26;
          }
          *a5 = v8[3 * i + 15];
          v34 = HIDWORD(v8[3 * i + 15]);
          *a8 = v34;
          if ( a7 >= v34 )
          {
            memmove(Guid, (const void *)v8[3 * i + 16], v34);
            goto LABEL_26;
          }
        }
        else
        {
          v30 = a7 < 0x10;
          *a5 = 13;
          *a8 = 16;
          if ( !v30 )
          {
            *Guid = *(GUID *)&v8[3 * i + 15];
            goto LABEL_26;
          }
        }
      }
      else
      {
        *a5 = v8[3 * i + 15];
        v32 = HIDWORD(v8[3 * i + 15]);
        *a8 = v32;
        if ( a7 >= v32 )
        {
          memmove(Guid, &v8[3 * i + 16], v32);
          goto LABEL_26;
        }
      }
    }
    v10 = -1073741789;
  }
LABEL_26:
  _m_prefetchw(v8);
  v27 = *v8;
  v28 = *v8 - 16;
  if ( *v8 >> 4 <= 1 )
  {
    v28 = 0LL;
  }
  if ( (v27 & 2) != 0 || (v29 = *v8, v29 != _InterlockedCompareExchange64((volatile signed __int64 *)v8, v28, v27)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v16 )
  {
    PiDmObjectRelease(v8);
  }
  return v10;
}
