/*
 * XREFs of ObpCreateSymbolicLinkName
 * Callers:
 *     ObpCreateHandle
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_2287103290__private_IsEnabledDeviceUsageNoInline
 *     Feature_2533859640__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceObjectDeferDelete
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 *     OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO
 *     ObpLockChildDirectory
 *     ObpLockDirectoryShared
 *     ObpLookupDirectoryEntry
 *     ObpParseComponentName
 *     ObpReleaseLookupContext
 *     ObpUnlockDirectory
 *     PsGetCurrentServerSiloGlobals
 *     PsGetCurrentSilo
 *     PsReferenceSiloContext
 *     RtlUpcaseUnicodeChar
 */

__int16 __fastcall ObpCreateSymbolicLinkName(unsigned __int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 v3; // r14
  __int64 *v4; // rcx
  WCHAR *v5; // rcx
  int v6; // edi
  void *v7; // rsi
  _EJOB *CurrentSilo; // rax
  void *v9; // r12
  PVOID v10; // rdx
  unsigned __int64 *CurrentServerSiloGlobals; // r15
  void *v12; // r9
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  struct _OBJECT_TYPE *v15; // rax
  char v16; // di
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v26; // r9
  AutoBoost *v27; // rax
  void *v28; // rdx
  AutoBoost *v29; // r12
  int v30; // edi
  __int64 v31; // r12
  __int128 v33; // [rsp+20h] [rbp-48h] BYREF
  __int128 v34; // [rsp+30h] [rbp-38h] BYREF
  __int128 v35; // [rsp+40h] [rbp-28h] BYREF
  __int64 v36; // [rsp+50h] [rbp-18h]
  unsigned int v37; // [rsp+B0h] [rbp+48h]
  void *v38; // [rsp+B8h] [rbp+50h]
  PVOID v39; // [rsp+C0h] [rbp+58h]
  __int64 v40; // [rsp+C8h] [rbp+60h]

  LOWORD(v1) = *(unsigned __int8 *)(a1 - 22);
  v34 = 0LL;
  if ( (v1 & 2) != 0 )
  {
    v3 = a1 - 48;
    v1 = (unsigned __int8)ObpInfoMaskToOffset[v1 & 3];
    v4 = (__int64 *)(a1 - 48 - v1);
    if ( v4 )
    {
      v1 = *v4;
      if ( *(_QWORD *)(*v4 + 304) )
      {
        LOWORD(v1) = 4;
        if ( *((_WORD *)v4 + 4) == 4 )
        {
          v5 = (WCHAR *)v4[2];
          if ( v5[1] == 58 )
          {
            LOWORD(v1) = RtlUpcaseUnicodeChar(*v5);
            if ( (unsigned __int16)(v1 - 65) <= 0x19u )
            {
              v6 = 64;
              v38 = 0LL;
              *(_DWORD *)(a1 + 24) = (unsigned __int16)v1 - 64;
              v7 = 0LL;
              v36 = 0LL;
              v35 = 0LL;
              CurrentSilo = PsGetCurrentSilo();
              v39 = OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO(CurrentSilo);
              v9 = v39;
              PsReferenceSiloContext(v39);
              v33 = *(_OWORD *)(a1 + 8);
              CurrentServerSiloGlobals = (unsigned __int64 *)PsGetCurrentServerSiloGlobals();
LABEL_8:
              v12 = *(void **)(*CurrentServerSiloGlobals & 0xFFFFFFFFFFFFFFF0uLL);
              if ( v12 && (unsigned __int16)v33 >= 8u && **((_QWORD **)&v33 + 1) == 0x5C003F003F005CLL )
              {
                *((_QWORD *)&v33 + 1) += 8LL;
                LOWORD(v33) = v33 - 8;
                v10 = v12;
              }
              ObpLockDirectoryShared((__int64)&v35, (__int64)v10);
              while ( ObpParseComponentName((__int16 *)&v33, &v34) )
              {
                v13 = ObpLookupDirectoryEntry((unsigned __int16 *)&v34, 0, (__int64)&v35);
                v14 = v13;
                if ( !v13 )
                {
                  goto LABEL_32;
                }
                v15 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v13 - 24) ^ ((unsigned __int16)(v13 - 48) >> 8))];
                if ( v15 != ObpDirectoryObjectType )
                {
                  if ( v15 == ObpSymbolicLinkObjectType && !*(_DWORD *)(v14 + 24) )
                  {
                    if ( v6 )
                    {
                      --v6;
                      if ( (unsigned int)Feature_2533859640__private_IsEnabledDeviceUsageNoInline() )
                      {
                        PsReferenceSiloContext((PVOID)v14);
                        ObpUnlockDirectory((__int64)&v35);
                        if ( v7 )
                        {
                          ObfDereferenceObject(v7);
                        }
                        v7 = (void *)v14;
                        v38 = (void *)v14;
                      }
                      else
                      {
                        ObpUnlockDirectory((__int64)&v35);
                      }
                      if ( (_WORD)v33 || (*(_DWORD *)(a1 + 28) & 0xE) != 0 )
                      {
                        *(_DWORD *)(a1 + 28) &= ~0x20u;
                      }
                      v10 = v39;
                      if ( (*(_BYTE *)(v14 + 28) & 1) != 0 )
                      {
                        v10 = ObpRootDirectoryObject;
                      }
                      v33 = *(_OWORD *)(v14 + 8);
                      goto LABEL_8;
                    }
                    v14 = 0LL;
                  }
LABEL_32:
                  v16 = 1;
                  *(_QWORD *)&v33 = v3 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 - 22) & 3];
                  v40 = *(_QWORD *)(*(_QWORD *)v33 + 304LL);
                  if ( v14 )
                  {
                    if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*(_BYTE *)(v14 - 24) ^ ((unsigned __int16)(v14 - 48) >> 8))) != *(_BYTE *)(IoDeviceObjectType + 40) )
                    {
                      v14 = 0LL;
                      goto LABEL_51;
                    }
                    v17 = *(_DWORD *)(v14 + 72);
                    if ( v17 > 0x10 )
                    {
                      v21 = v17 - 18;
                      if ( v21 )
                      {
                        v22 = v21 - 1;
                        if ( v22 )
                        {
                          v23 = v22 - 1;
                          if ( v23 )
                          {
                            v24 = v23 - 16;
                            if ( !v24 )
                            {
                              v16 = 6;
                              goto LABEL_51;
                            }
                            if ( v24 != 4 )
                            {
                              goto LABEL_47;
                            }
                          }
                        }
                      }
                    }
                    else if ( v17 != 16 )
                    {
                      v18 = v17 - 2;
                      if ( !v18 || (v19 = v18 - 1) == 0 )
                      {
                        v16 = 5;
                        goto LABEL_51;
                      }
                      v20 = v19 - 4;
                      if ( !v20 || v20 - 1 <= 1 )
                      {
                        v16 = !(*(_BYTE *)(v14 + 52) & 1) | 2;
                        goto LABEL_51;
                      }
LABEL_47:
                      v16 = 0;
                      goto LABEL_51;
                    }
                    v16 = 4;
                  }
LABEL_51:
                  v37 = *(_DWORD *)(a1 + 24) - 1;
                  if ( !v14 || (*(_DWORD *)(a1 + 28) & 0x20) == 0 )
                  {
                    v14 = a1;
                  }
                  PsReferenceSiloContext((PVOID)v14);
                  CurrentThread = KeGetCurrentThread();
                  --CurrentThread->SpecialApcDisable;
                  v27 = (AutoBoost *)KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 15), 0LL, 0LL, v26);
                  v29 = v27;
                  if ( _interlockedbittestandset64((volatile signed __int32 *)CurrentServerSiloGlobals + 30, 0LL) )
                  {
                    ExfAcquirePushLockExclusiveEx(
                      CurrentServerSiloGlobals + 15,
                      v27,
                      (struct _KTHREAD *)(CurrentServerSiloGlobals + 15));
                  }
                  if ( v29 )
                  {
                    if ( (KiAbpGlobalState & 1) != 0 )
                    {
                      AutoBoost::KiAbpPostAcquire(v29, v28);
                    }
                    else
                    {
                      *((_BYTE *)v29 + 10) = 1;
                    }
                  }
                  if ( (unsigned int)Feature_2287103290__private_IsEnabledDeviceUsageNoInline() )
                  {
                    v31 = *(_QWORD *)(*(_QWORD *)v33 + 304LL);
                    if ( v31 )
                    {
                      *(_BYTE *)(v31 + v37 + 260) = v16;
                      v30 = 1 << v37;
                      *(_DWORD *)(v31 + 256) |= 1 << v37;
                      v14 = ObFastReplaceObject((volatile __int64 *)(v31 + 8 * (v37 + 4LL)), v14);
                      if ( v31 == (*CurrentServerSiloGlobals & 0xFFFFFFFFFFFFFFF0uLL) )
                      {
LABEL_62:
                        *((_DWORD *)CurrentServerSiloGlobals + 2) |= v30;
                      }
                      else
                      {
                        ++*((_DWORD *)CurrentServerSiloGlobals + v37 + 3);
                      }
                    }
                    else
                    {
                      *(_DWORD *)(a1 + 24) = 0;
                    }
                  }
                  else
                  {
                    *(_BYTE *)(v37 + v40 + 260) = v16;
                    v30 = 1 << v37;
                    *(_DWORD *)(v40 + 256) |= 1 << v37;
                    v14 = ObFastReplaceObject((volatile __int64 *)(v40 + 8LL * v37 + 32), v14);
                    if ( v40 == (*CurrentServerSiloGlobals & 0xFFFFFFFFFFFFFFF0uLL) )
                    {
                      goto LABEL_62;
                    }
                    ++*((_DWORD *)CurrentServerSiloGlobals + v37 + 3);
                  }
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)CurrentServerSiloGlobals + 15,
                          0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    ExfTryToWakePushLock((volatile signed __int64 *)CurrentServerSiloGlobals + 15);
                  }
                  KeAbPostRelease((ULONG_PTR)(CurrentServerSiloGlobals + 15));
                  KeLeaveGuardedRegion();
                  if ( v14 )
                  {
                    ObDereferenceObjectDeferDelete((PVOID)v14);
                  }
                  v9 = v39;
                  v7 = v38;
                  break;
                }
                ObpLockChildDirectory((__int64 *)&v35, v14, 0);
              }
              ObpReleaseLookupContext((__int64)&v35);
              if ( (unsigned int)Feature_2533859640__private_IsEnabledDeviceUsageNoInline() && v7 )
              {
                ObfDereferenceObject(v7);
              }
              LOWORD(v1) = ObfDereferenceObject(v9);
            }
          }
        }
      }
    }
  }
  return v1;
}
