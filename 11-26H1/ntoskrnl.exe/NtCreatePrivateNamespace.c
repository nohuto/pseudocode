/*
 * XREFs of NtCreatePrivateNamespace
 * Callers:
 *     DifNtCreatePrivateNamespaceWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObpCaptureBoundaryDescriptor
 *     ObpRegisterPrivateNamespace
 *     ObpVerifyCreatorAccessCheck
 *     PsGetCurrentServerSiloGlobals
 *     PsReferenceSiloContext
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreatePrivateNamespace(
        PHANDLE NamespaceHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        POBJECT_BOUNDARY_DESCRIPTOR BoundaryDescriptor)
{
  char PreviousMode; // r15
  __int64 ULong64FromUser; // rax
  NTSTATUS result; // eax
  char *v11; // rsi
  NTSTATUS v12; // ebx
  unsigned __int64 v13; // rbx
  int v14; // eax
  _QWORD *v15; // rdi
  unsigned __int64 v16; // rbx
  size_t v17; // r8
  __int64 v18; // rcx
  NTSTATUS inserted; // esi
  unsigned __int64 *CurrentServerSiloGlobals; // r14
  struct _KTHREAD *CurrentThread; // rcx
  struct _KLOCK_ENTRIES *v22; // r9
  void *v23; // rdx
  AutoBoost *v24; // r13
  unsigned __int64 v25; // rax
  signed __int64 v26; // r8
  unsigned __int64 v27; // rtt
  __int64 v28; // rax
  _QWORD *v29; // rcx
  int v30; // [rsp+20h] [rbp-98h]
  PVOID P; // [rsp+60h] [rbp-58h] BYREF
  PVOID SiloContext; // [rsp+68h] [rbp-50h] BYREF
  __int64 v33[9]; // [rsp+70h] [rbp-48h] BYREF

  SiloContext = 0LL;
  v33[0] = 0LL;
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)NamespaceHandle);
    RtlWriteULong64ToUser(NamespaceHandle, ULong64FromUser);
  }
  result = ObpCaptureBoundaryDescriptor(BoundaryDescriptor, &P);
  if ( result >= 0 )
  {
    v11 = (char *)P;
    v12 = ObpVerifyCreatorAccessCheck((_DWORD *)P + 12);
    if ( v12 >= 0 )
    {
      v13 = (unsigned int)(*((_DWORD *)v11 + 6) + 392);
      if ( v13 < *((_QWORD *)v11 + 3) )
      {
        v12 = STATUS_INVALID_PARAMETER;
      }
      else
      {
        v14 = ObCreateObjectEx(
                PreviousMode,
                ObpDirectoryObjectType,
                ObjectAttributes,
                PreviousMode,
                v30,
                *((_DWORD *)v11 + 6) + 392,
                0,
                0,
                &SiloContext,
                0LL);
        if ( v14 >= 0 )
        {
          v15 = SiloContext;
          memset_0(SiloContext, 0, (unsigned int)v13);
          v16 = ((unsigned __int64)v15 + 351) & 0xFFFFFFFFFFFFFFF8uLL;
          *(_QWORD *)(v16 + 8) = v16;
          *(_QWORD *)v16 = v16;
          v17 = *((_QWORD *)v11 + 3);
          *(_QWORD *)(v16 + 24) = v17;
          *(_QWORD *)(v16 + 16) = 0LL;
          *(_BYTE *)(v16 + 40) = v11[40];
          memmove((void *)(v16 + 48), v11 + 48, v17);
          ExFreePoolWithTag(v11, 'SNbO');
          v15[37] = 0LL;
          *((_DWORD *)v15 + 85) = -1;
          *((_DWORD *)v15 + 84) = 1;
          if ( (*((_BYTE *)v15 - 22) & 2) != 0 )
          {
            v18 = (__int64)v15 - (unsigned __int8)ObpInfoMaskToOffset[*((_BYTE *)v15 - 22) & 3] - 48;
          }
          else
          {
            v18 = 0LL;
          }
          if ( v18 )
          {
            inserted = STATUS_OBJECT_NAME_INVALID;
          }
          else
          {
            inserted = ObpRegisterPrivateNamespace(((unsigned __int64)v15 + 351) & 0xFFFFFFFFFFFFFFF8uLL);
            if ( inserted >= 0 )
            {
              PsReferenceSiloContext(v15);
              inserted = ObInsertObjectEx(v15, 0LL, DesiredAccess, 0, 0, 0LL, v33);
              LODWORD(P) = inserted;
              CurrentServerSiloGlobals = (unsigned __int64 *)PsGetCurrentServerSiloGlobals();
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              v24 = (AutoBoost *)KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 90), 0LL, 0LL, v22);
              if ( _interlockedbittestandset64((volatile signed __int32 *)CurrentServerSiloGlobals + 180, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx(
                  CurrentServerSiloGlobals + 90,
                  v24,
                  (struct _KTHREAD *)(CurrentServerSiloGlobals + 90));
              }
              if ( v24 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v24, v23);
                }
                else
                {
                  *((_BYTE *)v24 + 10) = 1;
                }
              }
              if ( inserted < 0 || (v15[42] & 2) != 0 )
              {
                v28 = *(_QWORD *)v16;
                if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 || (v29 = *(_QWORD **)(v16 + 8), *v29 != v16) )
                {
                  __fastfail(3u);
                }
                *v29 = v28;
                *(_QWORD *)(v28 + 8) = v29;
                --*((_DWORD *)CurrentServerSiloGlobals + 182);
                ObfDereferenceObject(v15);
              }
              else
              {
                *(_QWORD *)(v16 + 16) = v15;
                v15[40] = v16;
              }
              _m_prefetchw(CurrentServerSiloGlobals + 90);
              v25 = CurrentServerSiloGlobals[90];
              v26 = v25 - 16;
              if ( v25 >> 4 <= 1 )
              {
                v26 = 0LL;
              }
              if ( (v25 & 2) != 0
                || (v27 = CurrentServerSiloGlobals[90],
                    v27 != _InterlockedCompareExchange64(
                             (volatile signed __int64 *)CurrentServerSiloGlobals + 90,
                             v26,
                             v25)) )
              {
                ExfReleasePushLock((struct _LIST_ENTRY *)CurrentServerSiloGlobals + 45);
              }
              KeAbPostRelease((ULONG_PTR)(CurrentServerSiloGlobals + 90));
              KeLeaveCriticalRegion();
              if ( inserted >= 0 )
              {
                if ( PreviousMode )
                {
                  RtlWriteULong64ToUser(NamespaceHandle, v33[0]);
                }
                else
                {
                  *NamespaceHandle = (HANDLE)v33[0];
                }
              }
              return inserted;
            }
          }
          ObfDereferenceObject(v15);
          return inserted;
        }
        v12 = v14;
      }
    }
    ExFreePoolWithTag(v11, 'SNbO');
    return v12;
  }
  return result;
}
