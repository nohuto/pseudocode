/*
 * XREFs of ObQueryNameStringMode
 * Callers:
 *     AlpcpGetPortNameInformation
 *     AstLogDeviceCreated
 *     CmpQueryNameString
 *     EtwpEnumerateAddressSpace
 *     EtwpObjectHandleEnumCallback
 *     EtwpTraceHandle
 *     IoGetDeviceProperty
 *     IopErrorLogThread
 *     IopGetRelatedFileName
 *     IopGraftName
 *     IopQueryNameInternal
 *     IopRaiseHardError
 *     IoRegisterDeviceInterface
 *     MiQueryMappedFileName
 *     MmGetFileNameForAddress
 *     MmGetFileNameForSection
 *     NtQueryObject
 *     ObGetObjectInformation
 *     ObpParseSymbolicLinkEx
 *     ObQueryNameString
 *     PiControlGetDeviceStack
 *     PnpBuildCmResourceList
 *     PspInitializeFullProcessImageName
 *     PspQueryAndCheckCpuPartitionName
 *     SepQueryNameString
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     MmIsKernelAddress
 *     ObfDereferenceObject
 *     OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO
 *     PsGetCurrentSilo
 *     PsReferenceSiloContext
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlMoveToUserFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall ObQueryNameStringMode(volatile signed __int64 *a1, __int64 a2, unsigned int a3, _DWORD *a4, char a5)
{
  int v9; // esi
  volatile signed __int64 *v10; // r13
  volatile signed __int64 *v11; // r15
  __int64 v12; // rdx
  _EJOB *CurrentSilo; // rax
  volatile signed __int64 *v15; // rax
  struct _KLOCK_ENTRIES *v16; // r9
  char *v17; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _BYTE *v19; // rdx
  unsigned __int64 *v20; // r10
  ULONG_PTR v21; // rax
  volatile signed __int64 *v22; // rcx
  unsigned int v23; // edx
  struct _KTHREAD *v24; // rax
  _BYTE *v25; // rdx
  unsigned __int64 *v26; // r10
  signed __int64 v27; // r8
  char v28; // cl
  PVOID *v29; // rdx
  ULONG_PTR v30; // rcx
  char v31; // al
  struct _KLOCK_ENTRIES *v32; // rax
  char v33; // dl
  size_t v34; // r8
  struct _KLOCK_ENTRIES *v35; // rax
  volatile void *v36; // r9
  struct _KLOCK_ENTRIES *v37; // r9
  struct _KTHREAD *v38; // rax
  AutoBoost *v39; // rdx
  unsigned __int64 *v40; // r10
  struct _KLOCK_ENTRIES *v41; // r9
  volatile signed __int64 *v42; // rdx
  struct _KLOCK_ENTRIES *v43; // rax
  struct _KLOCK_ENTRIES *v44; // rax
  char v45; // cl
  int v46; // edx
  char v47; // al
  char *v48; // rax
  struct _KTHREAD *v49; // rax
  AutoBoost *v50; // rdx
  unsigned __int64 *v51; // r10
  signed __int64 v52; // r8
  size_t v53; // r8
  char *v54; // rax
  volatile void *v55; // rdx
  ULONG_PTR v56; // rdx
  ULONG_PTR v57; // rcx
  char *v58; // rax
  char v59; // [rsp+40h] [rbp-F8h]
  char v60; // [rsp+41h] [rbp-F7h]
  unsigned int Src; // [rsp+48h] [rbp-F0h]
  struct _KLOCK_ENTRIES *Srca; // [rsp+48h] [rbp-F0h]
  struct _KLOCK_ENTRIES *Srcb; // [rsp+48h] [rbp-F0h]
  char *Srcc; // [rsp+48h] [rbp-F0h]
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-E8h]
  unsigned __int64 *BugCheckParameter2a; // [rsp+50h] [rbp-E8h]
  unsigned __int64 *BugCheckParameter2b; // [rsp+50h] [rbp-E8h]
  char *v68; // [rsp+58h] [rbp-E0h]
  __int64 v69; // [rsp+58h] [rbp-E0h]
  _BYTE *v70; // [rsp+60h] [rbp-D8h]
  _BYTE *v71; // [rsp+60h] [rbp-D8h]
  volatile signed __int64 *v72; // [rsp+60h] [rbp-D8h]
  char *v73; // [rsp+60h] [rbp-D8h]
  int v74; // [rsp+68h] [rbp-D0h]
  unsigned int v75; // [rsp+7Ch] [rbp-BCh]
  int v76; // [rsp+84h] [rbp-B4h]
  volatile signed __int64 *v77; // [rsp+90h] [rbp-A8h]
  int v78; // [rsp+A0h] [rbp-98h]
  _BYTE *v79; // [rsp+C0h] [rbp-78h]
  volatile signed __int64 *v80; // [rsp+D0h] [rbp-68h]
  AutoBoost *v81; // [rsp+D0h] [rbp-68h]
  AutoBoost *v82; // [rsp+D0h] [rbp-68h]

  v9 = 0;
  v75 = 0;
  v10 = 0LL;
  v11 = a1 - 6;
  v79 = (char *)a1 - 22;
  if ( (*((_BYTE *)a1 - 22) & 2) != 0 )
  {
    BugCheckParameter2 = (ULONG_PTR)v11 - (unsigned __int8)ObpInfoMaskToOffset[*((_BYTE *)a1 - 22) & 3];
  }
  else
  {
    BugCheckParameter2 = 0LL;
  }
  if ( !MmIsKernelAddress(a4) )
  {
    return (unsigned int)-1073741582;
  }
  if ( !*(_QWORD *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)a1 - 24) ^ BYTE1(v11))] + 160) )
  {
    v60 = 1;
    v59 = 0;
    v74 = -1073741823;
    CurrentSilo = PsGetCurrentSilo();
    v15 = (volatile signed __int64 *)OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO(CurrentSilo);
    v77 = v15;
    v17 = (char *)BugCheckParameter2;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v17 )
        {
          *a4 = 16;
          if ( a3 < 0x10 )
          {
            return (unsigned int)-1073741820;
          }
          if ( a5 )
          {
            RtlWriteULongToUser((_DWORD *)a2, 0);
            RtlWriteULong64ToUser((_QWORD *)(a2 + 8), 0LL);
          }
          else
          {
            *(_OWORD *)a2 = 0;
          }
          goto LABEL_9;
        }
        if ( a1 == v15 || a1 == ObpRootDirectoryObject )
        {
          v23 = 2;
LABEL_48:
          v75 = v23 + 18;
          *a4 = v23 + 18;
          if ( a3 < v23 + 18 )
          {
            v31 = 0;
            v74 = -1073741820;
            v60 = 0;
          }
          else
          {
            v31 = v60;
          }
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v19 = (_BYTE *)KeAbPreAcquire((__int64)(a1 - 4), 0LL, 0LL, v16);
          v70 = v19;
          v20 = (unsigned __int64 *)(a1 - 4);
          if ( _InterlockedCompareExchange64(a1 - 4, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(
              (unsigned __int64 *)a1 - 4,
              0,
              (AutoBoost *)v19,
              (struct _KLOCK_ENTRIES *)(a1 - 4));
            v20 = (unsigned __int64 *)(a1 - 4);
            v19 = v70;
          }
          if ( v19 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire((AutoBoost *)v19, v19);
            }
            else
            {
              v19[10] = 1;
            }
          }
          v21 = BugCheckParameter2;
          v68 = *(char **)BugCheckParameter2;
          if ( *(_QWORD *)BugCheckParameter2 )
          {
            PsReferenceSiloContext(*(PVOID *)BugCheckParameter2);
            v10 = (volatile signed __int64 *)v68;
            v21 = BugCheckParameter2;
            v20 = (unsigned __int64 *)(a1 - 4);
          }
          Src = *(unsigned __int16 *)(v21 + 8) + 2;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v20, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v20);
            v20 = (unsigned __int64 *)(a1 - 4);
          }
          KeAbPostRelease((ULONG_PTR)v20);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v22 = (volatile signed __int64 *)v68;
          v23 = Src;
          while ( v22 != v77 && v22 != ObpRootDirectoryObject && v22 && (v22[42] & 0x20) == 0 )
          {
            v80 = v22 - 6;
            v24 = KeGetCurrentThread();
            --v24->KernelApcDisable;
            BugCheckParameter2a = (unsigned __int64 *)(v22 - 4);
            v25 = (_BYTE *)KeAbPreAcquire((__int64)(v22 - 4), 0LL, 0LL, v16);
            v71 = v25;
            v26 = BugCheckParameter2a;
            v27 = 17LL;
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2a, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(
                BugCheckParameter2a,
                0,
                (AutoBoost *)v25,
                (struct _KLOCK_ENTRIES *)BugCheckParameter2a);
              v26 = BugCheckParameter2a;
              v25 = v71;
              v27 = 17LL;
            }
            if ( v25 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire((AutoBoost *)v25, v25);
              }
              else
              {
                v25[10] = 1;
              }
            }
            v28 = *(v68 - 22);
            if ( (v28 & 2) != 0 )
            {
              v29 = (PVOID *)((char *)v80 - (unsigned __int8)ObpInfoMaskToOffset[v28 & 3]);
            }
            else
            {
              v29 = 0LL;
            }
            if ( !v29 || (v68 = (char *)*v29) == 0LL )
            {
              if ( v27 != _InterlockedCompareExchange64((volatile signed __int64 *)v26, 0LL, v27) )
              {
                ExfReleasePushLockShared(v26);
                v26 = BugCheckParameter2a;
              }
              KeAbPostRelease((ULONG_PTR)v26);
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              v23 = Src + 8;
              break;
            }
            Src += *((unsigned __int16 *)v29 + 4) + 2;
            PsReferenceSiloContext(*v29);
            v30 = (ULONG_PTR)BugCheckParameter2a;
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2a, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(BugCheckParameter2a);
              v30 = (ULONG_PTR)BugCheckParameter2a;
            }
            KeAbPostRelease(v30);
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            ObfDereferenceObject((PVOID)v10);
            v22 = (volatile signed __int64 *)v68;
            v10 = (volatile signed __int64 *)v68;
            v23 = Src;
            if ( Src > 0xFFFF )
            {
              goto LABEL_54;
            }
          }
          if ( v23 <= 0xFFFF )
          {
            goto LABEL_48;
          }
LABEL_54:
          v31 = 0;
          v74 = -1073741562;
          v60 = 0;
        }
        if ( v10 )
        {
          ObfDereferenceObject((PVOID)v10);
          v10 = 0LL;
          v31 = v60;
        }
        if ( !v31 )
        {
          v9 = v74;
          goto LABEL_8;
        }
        v17 = (*v79 & 2) != 0 ? (char *)v11 - (unsigned __int8)ObpInfoMaskToOffset[*v79 & 3] : 0LL;
        BugCheckParameter2 = (ULONG_PTR)v17;
        if ( v17 )
        {
          break;
        }
LABEL_141:
        v15 = v77;
      }
      v16 = (struct _KLOCK_ENTRIES *)(a2 + 16);
      v32 = (struct _KLOCK_ENTRIES *)(a2 + v75 - 2);
      Srca = v32;
      v33 = a5;
      if ( a5 )
      {
        RtlWriteUShortToUser((_WORD *)(a2 + v75 - 2), 0);
        v17 = (char *)BugCheckParameter2;
        v32 = (struct _KLOCK_ENTRIES *)(a2 + v75 - 2);
        v33 = a5;
        v16 = (struct _KLOCK_ENTRIES *)(a2 + 16);
      }
      else
      {
        LOWORD(v32->Thread) = 0;
      }
      if ( a1 != v77 && a1 != ObpRootDirectoryObject )
      {
        v34 = *((unsigned __int16 *)v17 + 4);
        v35 = (struct _KLOCK_ENTRIES *)((char *)v32 - v34);
        Srca = v35;
        if ( v35 <= v16 )
        {
          v47 = 1;
          v59 = 1;
          goto LABEL_136;
        }
        v36 = (volatile void *)*((_QWORD *)v17 + 2);
        if ( v33 )
        {
          RtlCopyToUser(v35, v36, v34);
        }
        else
        {
          RtlCopyVolatileMemory(v35, v36, v34);
        }
        v38 = KeGetCurrentThread();
        --v38->KernelApcDisable;
        v39 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 - 4), 0LL, 0LL, v37);
        v81 = v39;
        v40 = (unsigned __int64 *)(a1 - 4);
        if ( _InterlockedCompareExchange64(a1 - 4, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((unsigned __int64 *)a1 - 4, 0, v39, (struct _KLOCK_ENTRIES *)(a1 - 4));
          v40 = (unsigned __int64 *)(a1 - 4);
          v39 = v81;
        }
        if ( v39 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v39, v39);
          }
          else
          {
            *((_BYTE *)v39 + 10) = 1;
          }
        }
        v72 = *(volatile signed __int64 **)BugCheckParameter2;
        if ( *(_QWORD *)BugCheckParameter2 )
        {
          PsReferenceSiloContext(*(PVOID *)BugCheckParameter2);
          v10 = v72;
          v40 = (unsigned __int64 *)(a1 - 4);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v40, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v40);
          v40 = (unsigned __int64 *)(a1 - 4);
        }
        KeAbPostRelease((ULONG_PTR)v40);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        while ( 1 )
        {
          v42 = v72;
          if ( v72 == v77 || v72 == ObpRootDirectoryObject || !v72 )
          {
            break;
          }
          v43 = Srca;
          if ( (v72[42] & 0x20) != 0 )
          {
            v16 = (struct _KLOCK_ENTRIES *)(a2 + 16);
            goto LABEL_82;
          }
          v48 = (char *)&Srca[-1].Entries[0].BoostBitmap.2 + 6;
          Srcc = (char *)&Srca[-1].Entries[0].BoostBitmap.2 + 6;
          if ( a5 )
          {
            RtlWriteUShortToUser(v48, 92);
            v42 = v72;
          }
          else
          {
            *(_WORD *)v48 = 92;
          }
          if ( (*((_BYTE *)v42 - 22) & 2) != 0 )
          {
            v69 = (__int64)v42 - (unsigned __int8)ObpInfoMaskToOffset[*((_BYTE *)v42 - 22) & 3] - 48;
          }
          else
          {
            v69 = 0LL;
          }
          v49 = KeGetCurrentThread();
          --v49->KernelApcDisable;
          BugCheckParameter2b = (unsigned __int64 *)(v42 - 4);
          v50 = (AutoBoost *)KeAbPreAcquire((__int64)(v42 - 4), 0LL, 0LL, v41);
          v82 = v50;
          v51 = BugCheckParameter2b;
          v52 = 17LL;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2b, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(BugCheckParameter2b, 0, v50, (struct _KLOCK_ENTRIES *)BugCheckParameter2b);
            v51 = BugCheckParameter2b;
            v50 = v82;
            v52 = 17LL;
          }
          if ( v50 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v50, v50);
            }
            else
            {
              *((_BYTE *)v50 + 10) = 1;
            }
          }
          if ( !v69 || !*(_QWORD *)v69 )
          {
            if ( v52 != _InterlockedCompareExchange64((volatile signed __int64 *)v51, 0LL, v52) )
            {
              ExfReleasePushLockShared(v51);
              v51 = BugCheckParameter2b;
            }
            KeAbPostRelease((ULONG_PTR)v51);
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            v58 = Srcc - 6;
            Srca = (struct _KLOCK_ENTRIES *)v58;
            if ( (unsigned __int64)v58 >= a2 + 16 )
            {
              v73 = v58;
            }
            else
            {
              v58 = (char *)(a2 + 16);
              Srca = (struct _KLOCK_ENTRIES *)(a2 + 16);
              v73 = (char *)(a2 + 16);
            }
            if ( a5 )
            {
              RtlCopyToUser(v58, L"...", 6uLL);
            }
            else
            {
              RtlCopyVolatileMemory(v58, L"...", 6uLL);
            }
            v16 = (struct _KLOCK_ENTRIES *)(a2 + 16);
            if ( v73 == (char *)(a2 + 16) )
            {
              v43 = (struct _KLOCK_ENTRIES *)(v73 + 2);
              goto LABEL_82;
            }
            goto LABEL_81;
          }
          ObfDereferenceObject((PVOID)v10);
          v10 = *(volatile signed __int64 **)v69;
          v72 = *(volatile signed __int64 **)v69;
          PsReferenceSiloContext(*(PVOID *)v69);
          v53 = *(unsigned __int16 *)(v69 + 8);
          v54 = &Srcc[-v53];
          Srca = (struct _KLOCK_ENTRIES *)v54;
          if ( (unsigned __int64)v54 <= a2 + 16 )
          {
            v59 = 1;
            v57 = (ULONG_PTR)BugCheckParameter2b;
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2b, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(BugCheckParameter2b);
              v57 = (ULONG_PTR)BugCheckParameter2b;
            }
            KeAbPostRelease(v57);
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            v47 = 1;
            goto LABEL_136;
          }
          v55 = *(volatile void **)(v69 + 16);
          if ( a5 )
          {
            RtlCopyToUser(v54, v55, v53);
          }
          else
          {
            RtlCopyVolatileMemory(v54, v55, v53);
          }
          v56 = (ULONG_PTR)BugCheckParameter2b;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2b, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(BugCheckParameter2b);
            v56 = (ULONG_PTR)BugCheckParameter2b;
          }
          KeAbPostRelease(v56);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
      }
      v16 = (struct _KLOCK_ENTRIES *)(a2 + 16);
LABEL_81:
      v43 = Srca;
LABEL_82:
      v44 = (struct _KLOCK_ENTRIES *)((char *)v43 - 2);
      Srcb = v44;
      v45 = a5;
      if ( a5 )
      {
        RtlWriteUShortToUser(v44, 92);
        v45 = a5;
        v16 = (struct _KLOCK_ENTRIES *)(a2 + 16);
      }
      else
      {
        LOWORD(v44->Thread) = 92;
      }
      v46 = (unsigned __int16)(a2 + v75 - (_WORD)Srcb);
      v76 = v46;
      HIWORD(v78) = a2 + v75 - (_WORD)Srcb;
      LOWORD(v78) = v46 - 2;
      if ( v45 )
      {
        RtlWriteULongToUser((_DWORD *)a2, v78);
        RtlWriteULong64ToUser((_QWORD *)(a2 + 8), a2 + 16);
        v45 = a5;
        LOWORD(v46) = v76;
        v16 = (struct _KLOCK_ENTRIES *)(a2 + 16);
      }
      else
      {
        *(_DWORD *)a2 = v78;
        *(_QWORD *)(a2 + 8) = v16;
      }
      if ( v16 != Srcb )
      {
        if ( v45 )
        {
          RtlMoveToUserFromUser(v16, Srcb, (unsigned __int16)v46);
        }
        else
        {
          memmove(v16, Srcb, (unsigned __int16)v46);
        }
        *a4 = v76 + 16;
      }
      v47 = 0;
LABEL_136:
      if ( v10 )
      {
        ObfDereferenceObject((PVOID)v10);
        v47 = v59;
      }
      if ( !v47 )
      {
        goto LABEL_9;
      }
      if ( (*v79 & 2) == 0 )
      {
        v17 = 0LL;
        BugCheckParameter2 = 0LL;
        v59 = 0;
        goto LABEL_141;
      }
      v17 = (char *)v11 - (unsigned __int8)ObpInfoMaskToOffset[*v79 & 3];
      BugCheckParameter2 = (ULONG_PTR)v17;
      v59 = 0;
      v15 = v77;
    }
  }
  if ( BugCheckParameter2 && *(_WORD *)(BugCheckParameter2 + 8) )
  {
    LOBYTE(v12) = 1;
  }
  else
  {
    v12 = 0LL;
  }
  v9 = guard_dispatch_icall_no_overrides((__int64)a1, v12, a2, a3, a4, a5);
LABEL_8:
  if ( v9 >= 0 )
  {
LABEL_9:
    if ( !a5 )
    {
      *(_DWORD *)(a2 + 4) = 0;
    }
  }
  return (unsigned int)v9;
}
