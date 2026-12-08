/*
 * XREFs of PiControlGetDeviceInterfaceEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     PiControlCopyUserModeCallersBuffer
 *     PiDmObjectRelease
 *     PsGetCurrentServerSiloGlobals
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiControlGetDeviceInterfaceEnabled(__int64 a1, unsigned __int16 *a2, __int64 a3, char a4)
{
  __int64 v4; // rdi
  size_t v7; // rbx
  unsigned __int16 *v8; // rbp
  unsigned __int64 v9; // rsi
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v11; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v13; // rcx
  _WORD *v14; // rax
  int v15; // esi
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // r14
  unsigned __int16 *v19; // rbx
  __int64 v20; // rsi
  int v21; // r10d
  unsigned __int16 v22; // dx
  int v23; // r11d
  unsigned __int64 v24; // r9
  ULONG_PTR *v25; // rax
  ULONG_PTR v26; // rbx
  struct _KTHREAD *v27; // rax
  struct _KLOCK_ENTRIES *v28; // r9
  void *v29; // rdx
  AutoBoost *v30; // rsi
  signed __int64 v31; // rax
  signed __int64 v32; // r8
  unsigned __int64 v33; // rtt
  __int128 *Buffer; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v35; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v36; // [rsp+60h] [rbp-98h]
  __int128 v37; // [rsp+70h] [rbp-88h]
  __int128 v38; // [rsp+80h] [rbp-78h]
  __int128 v39; // [rsp+90h] [rbp-68h]
  __int128 v40; // [rsp+A0h] [rbp-58h]
  __int128 v41; // [rsp+B0h] [rbp-48h]

  v4 = *a2;
  if ( (unsigned __int16)(v4 - 1) <= 0x3EFu && (v4 & 1) == 0 && !*((_DWORD *)a2 + 4) )
  {
    v7 = *a2;
    v8 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
    if ( !a4 )
    {
LABEL_5:
      if ( (unsigned int)v4 >= 2 && v8 )
      {
        if ( *v8 && (v9 = (unsigned __int64)(unsigned int)v4 >> 1, v8[v9 - 1]) )
        {
          if ( (unsigned int)v4 > (unsigned __int64)(v4 - 2) || v8[v9] )
          {
            Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v4 + 2, 'uspP');
            v11 = Pool2;
            if ( !Pool2 )
            {
              v15 = -1073741670;
              goto LABEL_20;
            }
            memmove(Pool2, v8, v7);
            v11[v9] = 0;
          }
          else
          {
            v11 = v8;
          }
        }
        else
        {
          v11 = v8;
        }
      }
      else
      {
        v11 = 0LL;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(&PiDmDeviceInterfaceManager, 1u);
      Buffer = &v35;
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      if ( v11 )
      {
        v13 = 0x7FFFLL;
        *(_QWORD *)&v36 = v11;
        HIDWORD(v36) = dword_140F847F0;
        v14 = v11;
        while ( *v14 )
        {
          ++v14;
          if ( !--v13 )
          {
            goto LABEL_16;
          }
        }
        v19 = v11;
        if ( dword_140F847F0 != 3 )
        {
LABEL_33:
          v20 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
          DWORD2(v36) = v21;
          v23 = v22 >> 1;
          if ( v22 >= 2u )
          {
            do
            {
              v24 = *v19++;
              --v23;
              if ( (unsigned int)v24 >= 0x61 )
              {
                if ( (unsigned int)v24 > 0x7A )
                {
                  if ( v20 && (unsigned __int16)v24 >= 0xC0u )
                  {
                    LOWORD(v24) = *(_WORD *)(v20
                                           + 2
                                           * ((v24 & 0xF)
                                            + *(unsigned __int16 *)(v20
                                                                  + 2LL
                                                                  * (((unsigned __int8)v24 >> 4)
                                                                   + (unsigned int)*(unsigned __int16 *)(v20 + 2 * (v24 >> 8))))))
                                + v24;
                  }
                }
                else
                {
                  LOWORD(v24) = v24 - 32;
                }
              }
              v21 = (unsigned __int16)v24 + 65599 * v21;
            }
            while ( v23 );
          }
          DWORD2(v36) = v21;
          v25 = (ULONG_PTR *)RtlLookupElementGenericTableAvl(&Table, &Buffer);
          if ( v25 )
          {
            v26 = *v25;
            if ( *v25 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
              ExReleaseResourceLite(&PiDmDeviceInterfaceManager);
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              v27 = KeGetCurrentThread();
              --v27->KernelApcDisable;
              v30 = (AutoBoost *)KeAbPreAcquire(v26, 0LL, 0LL, v28);
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)v26, 17LL, 0LL) )
              {
                ExfAcquirePushLockSharedEx((unsigned __int64 *)v26, 0, v30, (struct _KLOCK_ENTRIES *)v26);
              }
              if ( v30 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v30, v29);
                }
                else
                {
                  *((_BYTE *)v30 + 10) = 1;
                }
              }
              *((_BYTE *)a2 + 20) = *(_QWORD *)(v26 + 40) != 0LL;
              _m_prefetchw((const void *)v26);
              v31 = *(_QWORD *)v26;
              v32 = *(_QWORD *)v26 - 16LL;
              if ( *(_QWORD *)v26 >> 4 <= 1uLL )
              {
                v32 = 0LL;
              }
              if ( (v31 & 2) != 0
                || (v33 = *(_QWORD *)v26, v33 != _InterlockedCompareExchange64((volatile signed __int64 *)v26, v32, v31)) )
              {
                ExfReleasePushLock((struct _LIST_ENTRY *)v26);
              }
              KeAbPostRelease(v26);
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              PiDmObjectRelease((PVOID)v26);
              v15 = 0;
              goto LABEL_17;
            }
          }
          goto LABEL_16;
        }
        if ( (unsigned __int16)(2 * (0x7FFF - v13)) > 8u )
        {
          v19 = v11 + 4;
          goto LABEL_33;
        }
      }
LABEL_16:
      ExReleaseResourceLite(&PiDmDeviceInterfaceManager);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v15 = -1073741772;
      if ( v11 )
      {
LABEL_17:
        if ( v8 && v8 != v11 )
        {
          ExFreePoolWithTag(v11, 0);
        }
      }
LABEL_20:
      if ( a4 )
      {
        if ( v8 )
        {
          ExFreePoolWithTag(v8, 0);
        }
      }
      return (unsigned int)v15;
    }
    v17 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, *a2, '  pP');
    v18 = v17;
    if ( v17 )
    {
      v15 = PiControlCopyUserModeCallersBuffer(v17, v8, v4, 2, a4, 1);
      if ( v15 >= 0 )
      {
        v8 = v18;
        goto LABEL_5;
      }
      ExFreePoolWithTag(v18, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
    return (unsigned int)v15;
  }
  return 3221225485LL;
}
