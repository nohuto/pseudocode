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
  PESILO CurrentSilo; // rax
  volatile signed __int64 *v15; // rax
  ULONG_PTR v16; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _BYTE *v18; // rdx
  volatile signed __int64 *v19; // r10
  ULONG_PTR v20; // rax
  volatile signed __int64 *v21; // rcx
  unsigned int v22; // edx
  struct _KTHREAD *v23; // rax
  _BYTE *v24; // rdx
  volatile signed __int64 *v25; // r10
  signed __int64 v26; // r8
  char v27; // cl
  PVOID *v28; // rdx
  ULONG_PTR v29; // rcx
  char v30; // al
  unsigned __int64 v31; // r9
  char *v32; // rax
  char v33; // dl
  size_t v34; // r8
  char *v35; // rax
  volatile void *v36; // r9
  struct _KTHREAD *v37; // rax
  AutoBoost *v38; // rdx
  volatile signed __int64 *v39; // r10
  volatile signed __int64 *v40; // rdx
  char *v41; // r9
  char *v42; // rax
  char *v43; // rax
  char v44; // cl
  int v45; // edx
  char v46; // al
  char *v47; // rax
  struct _KTHREAD *v48; // rax
  AutoBoost *v49; // rdx
  volatile signed __int64 *v50; // r10
  signed __int64 v51; // r8
  size_t v52; // r8
  char *v53; // rax
  volatile void *v54; // rdx
  ULONG_PTR v55; // rdx
  ULONG_PTR v56; // rcx
  char *v57; // rax
  char v58; // [rsp+40h] [rbp-F8h]
  char v59; // [rsp+41h] [rbp-F7h]
  unsigned int Src; // [rsp+48h] [rbp-F0h]
  char *Srca; // [rsp+48h] [rbp-F0h]
  char *Srcb; // [rsp+48h] [rbp-F0h]
  char *Srcc; // [rsp+48h] [rbp-F0h]
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-E8h]
  volatile signed __int64 *BugCheckParameter2a; // [rsp+50h] [rbp-E8h]
  volatile signed __int64 *BugCheckParameter2b; // [rsp+50h] [rbp-E8h]
  char *v67; // [rsp+58h] [rbp-E0h]
  __int64 v68; // [rsp+58h] [rbp-E0h]
  _BYTE *v69; // [rsp+60h] [rbp-D8h]
  _BYTE *v70; // [rsp+60h] [rbp-D8h]
  volatile signed __int64 *v71; // [rsp+60h] [rbp-D8h]
  char *v72; // [rsp+60h] [rbp-D8h]
  int v73; // [rsp+68h] [rbp-D0h]
  unsigned int v74; // [rsp+7Ch] [rbp-BCh]
  int v75; // [rsp+84h] [rbp-B4h]
  volatile signed __int64 *v76; // [rsp+90h] [rbp-A8h]
  int v77; // [rsp+A0h] [rbp-98h]
  _BYTE *v78; // [rsp+C0h] [rbp-78h]
  volatile signed __int64 *v79; // [rsp+D0h] [rbp-68h]
  AutoBoost *v80; // [rsp+D0h] [rbp-68h]
  AutoBoost *v81; // [rsp+D0h] [rbp-68h]

  v9 = 0;
  v74 = 0;
  v10 = 0LL;
  v11 = a1 - 6;
  v78 = (char *)a1 - 22;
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
    v59 = 1;
    v58 = 0;
    v73 = -1073741823;
    CurrentSilo = PsGetCurrentSilo();
    v15 = (volatile signed __int64 *)OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO((__int64)CurrentSilo);
    v76 = v15;
    v16 = BugCheckParameter2;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v16 )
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
          v22 = 2;
LABEL_48:
          v74 = v22 + 18;
          *a4 = v22 + 18;
          if ( a3 < v22 + 18 )
          {
            v30 = 0;
            v73 = -1073741820;
            v59 = 0;
          }
          else
          {
            v30 = v59;
          }
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v18 = (_BYTE *)KeAbPreAcquire((struct _KTHREAD *)(a1 - 4), 0LL);
          v69 = v18;
          v19 = a1 - 4;
          if ( _InterlockedCompareExchange64(a1 - 4, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(a1 - 4, 0LL, v18, a1 - 4);
            v19 = a1 - 4;
            v18 = v69;
          }
          if ( v18 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire((AutoBoost *)v18, v18);
            }
            else
            {
              v18[10] = 1;
            }
          }
          v20 = BugCheckParameter2;
          v67 = *(char **)BugCheckParameter2;
          if ( *(_QWORD *)BugCheckParameter2 )
          {
            PsReferenceSiloContext(*(PVOID *)BugCheckParameter2);
            v10 = (volatile signed __int64 *)v67;
            v20 = BugCheckParameter2;
            v19 = a1 - 4;
          }
          Src = *(unsigned __int16 *)(v20 + 8) + 2;
          if ( _InterlockedCompareExchange64(v19, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v19);
            v19 = a1 - 4;
          }
          KeAbPostRelease((ULONG_PTR)v19);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v21 = (volatile signed __int64 *)v67;
          v22 = Src;
          while ( v21 != v76 && v21 != ObpRootDirectoryObject && v21 && (v21[42] & 0x20) == 0 )
          {
            v79 = v21 - 6;
            v23 = KeGetCurrentThread();
            --v23->KernelApcDisable;
            BugCheckParameter2a = v21 - 4;
            v24 = (_BYTE *)KeAbPreAcquire((struct _KTHREAD *)(v21 - 4), 0LL);
            v70 = v24;
            v25 = BugCheckParameter2a;
            v26 = 17LL;
            if ( _InterlockedCompareExchange64(BugCheckParameter2a, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(BugCheckParameter2a, 0LL, v24, BugCheckParameter2a);
              v25 = BugCheckParameter2a;
              v24 = v70;
              v26 = 17LL;
            }
            if ( v24 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire((AutoBoost *)v24, v24);
              }
              else
              {
                v24[10] = 1;
              }
            }
            v27 = *(v67 - 22);
            if ( (v27 & 2) != 0 )
            {
              v28 = (PVOID *)((char *)v79 - (unsigned __int8)ObpInfoMaskToOffset[v27 & 3]);
            }
            else
            {
              v28 = 0LL;
            }
            if ( !v28 || (v67 = (char *)*v28) == 0LL )
            {
              if ( v26 != _InterlockedCompareExchange64(v25, 0LL, v26) )
              {
                ExfReleasePushLockShared(v25);
                v25 = BugCheckParameter2a;
              }
              KeAbPostRelease((ULONG_PTR)v25);
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              v22 = Src + 8;
              break;
            }
            Src += *((unsigned __int16 *)v28 + 4) + 2;
            PsReferenceSiloContext(*v28);
            v29 = (ULONG_PTR)BugCheckParameter2a;
            if ( _InterlockedCompareExchange64(BugCheckParameter2a, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(BugCheckParameter2a);
              v29 = (ULONG_PTR)BugCheckParameter2a;
            }
            KeAbPostRelease(v29);
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            ObfDereferenceObject((PVOID)v10);
            v21 = (volatile signed __int64 *)v67;
            v10 = (volatile signed __int64 *)v67;
            v22 = Src;
            if ( Src > 0xFFFF )
            {
              goto LABEL_54;
            }
          }
          if ( v22 <= 0xFFFF )
          {
            goto LABEL_48;
          }
LABEL_54:
          v30 = 0;
          v73 = -1073741562;
          v59 = 0;
        }
        if ( v10 )
        {
          ObfDereferenceObject((PVOID)v10);
          v10 = 0LL;
          v30 = v59;
        }
        if ( !v30 )
        {
          v9 = v73;
          goto LABEL_8;
        }
        v16 = (*v78 & 2) != 0 ? (ULONG_PTR)v11 - (unsigned __int8)ObpInfoMaskToOffset[*v78 & 3] : 0LL;
        BugCheckParameter2 = v16;
        if ( v16 )
        {
          break;
        }
LABEL_141:
        v15 = v76;
      }
      v31 = a2 + 16;
      v32 = (char *)(a2 + v74 - 2);
      Srca = v32;
      v33 = a5;
      if ( a5 )
      {
        RtlWriteUShortToUser((_WORD *)(a2 + v74 - 2), 0);
        v16 = BugCheckParameter2;
        v32 = (char *)(a2 + v74 - 2);
        v33 = a5;
        v31 = a2 + 16;
      }
      else
      {
        *(_WORD *)v32 = 0;
      }
      if ( a1 != v76 && a1 != ObpRootDirectoryObject )
      {
        v34 = *(unsigned __int16 *)(v16 + 8);
        v35 = &v32[-v34];
        Srca = v35;
        if ( (unsigned __int64)v35 <= v31 )
        {
          v46 = 1;
          v58 = 1;
          goto LABEL_136;
        }
        v36 = *(volatile void **)(v16 + 16);
        if ( v33 )
        {
          RtlCopyToUser(v35, v36, v34);
        }
        else
        {
          RtlCopyVolatileMemory(v35, v36, v34);
        }
        v37 = KeGetCurrentThread();
        --v37->KernelApcDisable;
        v38 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 - 4), 0LL);
        v80 = v38;
        v39 = a1 - 4;
        if ( _InterlockedCompareExchange64(a1 - 4, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(a1 - 4, 0LL, v38, a1 - 4);
          v39 = a1 - 4;
          v38 = v80;
        }
        if ( v38 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v38, v38);
          }
          else
          {
            *((_BYTE *)v38 + 10) = 1;
          }
        }
        v71 = *(volatile signed __int64 **)BugCheckParameter2;
        if ( *(_QWORD *)BugCheckParameter2 )
        {
          PsReferenceSiloContext(*(PVOID *)BugCheckParameter2);
          v10 = v71;
          v39 = a1 - 4;
        }
        if ( _InterlockedCompareExchange64(v39, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v39);
          v39 = a1 - 4;
        }
        KeAbPostRelease((ULONG_PTR)v39);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        while ( 1 )
        {
          v40 = v71;
          if ( v71 == v76 || v71 == ObpRootDirectoryObject || !v71 )
          {
            break;
          }
          v42 = Srca;
          if ( (v71[42] & 0x20) != 0 )
          {
            v41 = (char *)(a2 + 16);
            goto LABEL_82;
          }
          v47 = Srca - 2;
          Srcc = Srca - 2;
          if ( a5 )
          {
            RtlWriteUShortToUser(v47, 92);
            v40 = v71;
          }
          else
          {
            *(_WORD *)v47 = 92;
          }
          if ( (*((_BYTE *)v40 - 22) & 2) != 0 )
          {
            v68 = (__int64)v40 - (unsigned __int8)ObpInfoMaskToOffset[*((_BYTE *)v40 - 22) & 3] - 48;
          }
          else
          {
            v68 = 0LL;
          }
          v48 = KeGetCurrentThread();
          --v48->KernelApcDisable;
          BugCheckParameter2b = v40 - 4;
          v49 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v40 - 4), 0LL);
          v81 = v49;
          v50 = BugCheckParameter2b;
          v51 = 17LL;
          if ( _InterlockedCompareExchange64(BugCheckParameter2b, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(BugCheckParameter2b, 0LL, v49, BugCheckParameter2b);
            v50 = BugCheckParameter2b;
            v49 = v81;
            v51 = 17LL;
          }
          if ( v49 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v49, v49);
            }
            else
            {
              *((_BYTE *)v49 + 10) = 1;
            }
          }
          if ( !v68 || !*(_QWORD *)v68 )
          {
            if ( v51 != _InterlockedCompareExchange64(v50, 0LL, v51) )
            {
              ExfReleasePushLockShared(v50);
              v50 = BugCheckParameter2b;
            }
            KeAbPostRelease((ULONG_PTR)v50);
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            v57 = Srcc - 6;
            Srca = v57;
            if ( (unsigned __int64)v57 >= a2 + 16 )
            {
              v72 = v57;
            }
            else
            {
              v57 = (char *)(a2 + 16);
              Srca = (char *)(a2 + 16);
              v72 = (char *)(a2 + 16);
            }
            if ( a5 )
            {
              RtlCopyToUser(v57, L"...", 6uLL);
            }
            else
            {
              RtlCopyVolatileMemory(v57, L"...", 6uLL);
            }
            v41 = (char *)(a2 + 16);
            if ( v72 == (char *)(a2 + 16) )
            {
              v42 = v72 + 2;
              goto LABEL_82;
            }
            goto LABEL_81;
          }
          ObfDereferenceObject((PVOID)v10);
          v10 = *(volatile signed __int64 **)v68;
          v71 = *(volatile signed __int64 **)v68;
          PsReferenceSiloContext(*(PVOID *)v68);
          v52 = *(unsigned __int16 *)(v68 + 8);
          v53 = &Srcc[-v52];
          Srca = v53;
          if ( (unsigned __int64)v53 <= a2 + 16 )
          {
            v58 = 1;
            v56 = (ULONG_PTR)BugCheckParameter2b;
            if ( _InterlockedCompareExchange64(BugCheckParameter2b, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(BugCheckParameter2b);
              v56 = (ULONG_PTR)BugCheckParameter2b;
            }
            KeAbPostRelease(v56);
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            v46 = 1;
            goto LABEL_136;
          }
          v54 = *(volatile void **)(v68 + 16);
          if ( a5 )
          {
            RtlCopyToUser(v53, v54, v52);
          }
          else
          {
            RtlCopyVolatileMemory(v53, v54, v52);
          }
          v55 = (ULONG_PTR)BugCheckParameter2b;
          if ( _InterlockedCompareExchange64(BugCheckParameter2b, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(BugCheckParameter2b);
            v55 = (ULONG_PTR)BugCheckParameter2b;
          }
          KeAbPostRelease(v55);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
      }
      v41 = (char *)(a2 + 16);
LABEL_81:
      v42 = Srca;
LABEL_82:
      v43 = v42 - 2;
      Srcb = v43;
      v44 = a5;
      if ( a5 )
      {
        RtlWriteUShortToUser(v43, 92);
        v44 = a5;
        v41 = (char *)(a2 + 16);
      }
      else
      {
        *(_WORD *)v43 = 92;
      }
      v45 = (unsigned __int16)(a2 + v74 - (_WORD)Srcb);
      v75 = v45;
      HIWORD(v77) = a2 + v74 - (_WORD)Srcb;
      LOWORD(v77) = v45 - 2;
      if ( v44 )
      {
        RtlWriteULongToUser((_DWORD *)a2, v77);
        RtlWriteULong64ToUser((_QWORD *)(a2 + 8), a2 + 16);
        v44 = a5;
        LOWORD(v45) = v75;
        v41 = (char *)(a2 + 16);
      }
      else
      {
        *(_DWORD *)a2 = v77;
        *(_QWORD *)(a2 + 8) = v41;
      }
      if ( v41 != Srcb )
      {
        if ( v44 )
        {
          RtlMoveToUserFromUser(v41, Srcb, (unsigned __int16)v45);
        }
        else
        {
          memmove(v41, Srcb, (unsigned __int16)v45);
        }
        *a4 = v75 + 16;
      }
      v46 = 0;
LABEL_136:
      if ( v10 )
      {
        ObfDereferenceObject((PVOID)v10);
        v46 = v58;
      }
      if ( !v46 )
      {
        goto LABEL_9;
      }
      if ( (*v78 & 2) == 0 )
      {
        v16 = 0LL;
        BugCheckParameter2 = 0LL;
        v58 = 0;
        goto LABEL_141;
      }
      v16 = (ULONG_PTR)v11 - (unsigned __int8)ObpInfoMaskToOffset[*v78 & 3];
      BugCheckParameter2 = v16;
      v58 = 0;
      v15 = v76;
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
