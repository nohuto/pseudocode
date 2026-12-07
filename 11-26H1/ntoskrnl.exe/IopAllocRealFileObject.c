/*
 * XREFs of IopAllocRealFileObject
 * Callers:
 *     IopParseDevice
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     IoGetSilo
 *     IopAllocateFileObjectExtensionSlow
 *     IopCheckInitiatorHint
 *     IopCheckStackForTransactionSupport
 *     IopGetSetSpecificExtension
 *     IopRetrieveTransactionParameters
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     ObReferenceObjectByPointer
 *     PsAcquireSiloHardReference
 *     PsIsHostSilo
 *     PsIsServerSilo
 *     PsReferencePrimaryTokenWithTag
 *     PsReleaseSiloHardReference
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall IopAllocRealFileObject(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        __int64 *a7,
        char a8,
        int a9)
{
  POBJECT_TYPE *v9; // r13
  _QWORD *v10; // r12
  struct _KPRCB *CurrentPrcb; // rbx
  _GENERAL_LOOKASIDE *P; // rsi
  int v13; // eax
  __int64 v14; // r14
  unsigned __int8 v15; // r12
  int Information; // esi
  LUID v17; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // r15
  void *v20; // rdx
  AutoBoost *v21; // r13
  void *v22; // r12
  ULONG_PTR v23; // rsi
  struct _KTHREAD *v24; // rcx
  bool v25; // zf
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _KPROCESS *v28; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v30; // rtt
  int v31; // ecx
  char *v32; // rbx
  _DWORD *v33; // rbx
  struct _KPRCB *v34; // rcx
  _GENERAL_LOOKASIDE *v35; // r8
  _SLIST_ENTRY *v36; // rcx
  struct _KPRCB *v37; // rdx
  _GENERAL_LOOKASIDE *v38; // r8
  void *v39; // rcx
  struct _KPRCB *v40; // rcx
  _GENERAL_LOOKASIDE *v41; // r8
  __int64 *v42; // r13
  struct _FILE_OBJECT *v43; // rcx
  _EJOB *Silo; // rax
  __int64 *v45; // rax
  _EJOB *v46; // r14
  _QWORD *v47; // rdx
  int v48; // ecx
  __int64 v50; // rcx
  unsigned __int64 v51; // rax
  __int64 v52; // rdx
  struct _FILE_OBJECT *v53; // rcx
  _EJOB *v54; // rax
  _GENERAL_LOOKASIDE *L; // rsi
  __int64 *v56; // rax
  struct _FILE_OBJECT *v57; // rdx
  __int64 v58; // rax
  void *v59; // r14
  __int64 *v60; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v61; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v62; // [rsp+50h] [rbp-B0h]
  PVOID v63[2]; // [rsp+58h] [rbp-A8h]
  PVOID Object[2]; // [rsp+68h] [rbp-98h]
  int v65; // [rsp+7Ch] [rbp-84h]
  char *v66; // [rsp+80h] [rbp-80h] BYREF
  __int64 v67; // [rsp+88h] [rbp-78h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp-60h]
  struct _KTHREAD *v70; // [rsp+A8h] [rbp-58h]
  POBJECT_TYPE *v71; // [rsp+B0h] [rbp-50h]
  __int64 v72; // [rsp+B8h] [rbp-48h]
  _QWORD v73[3]; // [rsp+C0h] [rbp-40h] BYREF
  int v74; // [rsp+D8h] [rbp-28h]
  int v75; // [rsp+DCh] [rbp-24h]
  __int128 v76; // [rsp+E0h] [rbp-20h]
  int v77; // [rsp+F0h] [rbp-10h]
  int v78; // [rsp+F4h] [rbp-Ch]
  LUID v79; // [rsp+F8h] [rbp-8h]
  int v80; // [rsp+100h] [rbp+0h]

  v9 = IoFileObjectType;
  v10 = a1;
  v75 = 0;
  v73[1] = 0LL;
  v73[2] = 0LL;
  v76 = 0LL;
  v73[0] = 48LL;
  v74 = a4;
  CurrentPrcb = KeGetCurrentPrcb();
  v60 = a7;
  v62 = a1;
  v61 = 0;
  P = CurrentPrcb->PPLookasideList[4].P;
  v65 = a4;
  v72 = a3;
  v67 = a2;
  v13 = P->TotalAllocates + 1;
  LOBYTE(v61) = 1;
  P->TotalAllocates = v13;
  v71 = v9;
  *(_OWORD *)ListEntry = 0LL;
  v66 = 0LL;
  v14 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v14
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[4].L,
        ++L->TotalAllocates,
        (v14 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead)) != 0)
    || (++L->AllocateMisses, (v14 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag)) != 0) )
  {
    *(_DWORD *)v14 = CurrentPrcb->Number;
  }
  if ( v14 )
  {
    v15 = a5;
    Information = ObpCaptureObjectCreateInformation(0, a5, v73, ListEntry, v14, 0);
    if ( Information < 0 )
    {
      v34 = KeGetCurrentPrcb();
      v35 = v34->PPLookasideList[4].P;
      ++v35->TotalFrees;
      if ( LOWORD(v35->ListHead.Alignment) < v35->Depth
        || (++v35->FreeMisses,
            v35 = v34->PPLookasideList[4].L,
            ++v35->TotalFrees,
            LOWORD(v35->ListHead.Alignment) < v35->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v35->ListHead, (PSLIST_ENTRY)v14);
      }
      else
      {
        ++v35->FreeMisses;
        guard_dispatch_icall_no_overrides(v14);
      }
    }
    else
    {
      if ( (*(_DWORD *)v14 & (_DWORD)v9[9]) != 0 )
      {
        Information = -1073741811;
      }
      else
      {
        if ( (*(_DWORD *)v14 & 0x10) != 0 )
        {
          v17 = SeCreatePermanentPrivilege;
          *(_OWORD *)Object = 0LL;
          *(_OWORD *)v63 = 0LL;
          CurrentThread = KeGetCurrentThread();
          Process = (__int64)CurrentThread->ApcState.Process;
          Object[1] = *(PVOID *)(Process + 464);
          if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
          {
            v70 = KeGetCurrentThread();
            --v70->SpecialApcDisable;
            BugCheckParameter2 = (ULONG_PTR)&CurrentThread[1].WaitBlockList;
            v21 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)CurrentThread + 1424), 0LL);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(&CurrentThread[1].WaitBlockList, 0LL, v21, &CurrentThread[1].WaitBlockList);
            }
            if ( v21 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v21, v20);
              }
              else
              {
                *((_BYTE *)v21 + 10) = 1;
              }
            }
            if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
            {
              v22 = (void *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
              ObfReferenceObjectWithTag(v22, 'uSeS');
              LODWORD(v63[1]) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
            }
            else
            {
              v22 = 0LL;
            }
            v23 = BugCheckParameter2;
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(v23);
            }
            KeAbPostRelease(v23);
            v24 = v70;
            v25 = v70->SpecialApcDisable++ == -1;
            if ( v25 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v24->ApcState.ApcListHead[0].Flink != &v24->152 )
            {
              KiCheckForKernelApcDelivery();
            }
            v9 = v71;
          }
          else
          {
            v22 = 0LL;
          }
          v63[0] = v22;
          v26 = (_QWORD *)PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
          Object[0] = v26;
          if ( SeTokenLeakTracking )
          {
            if ( v26 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v26[143] + 284LL));
              if ( Object[0] == (PVOID)SepTokenLeakToken )
              {
                __debugbreak();
              }
            }
            v27 = v63[0];
            if ( v63[0] )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v63[0] + 143) + 284LL));
              v27 = v63[0];
              if ( v63[0] == (PVOID)SepTokenLeakToken )
              {
                __debugbreak();
              }
            }
          }
          else
          {
            v27 = v63[0];
          }
          v77 = 1;
          v78 = 1;
          v79 = v17;
          v80 = 0;
          if ( SeTokenLeakTracking )
          {
            if ( Object[0] )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)Object[0] + 143) + 284LL));
              if ( Object[0] == (PVOID)SepTokenLeakToken )
              {
                __debugbreak();
              }
              v27 = v63[0];
            }
            if ( v27 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v27[143] + 284LL));
              if ( v63[0] == (PVOID)SepTokenLeakToken )
              {
                __debugbreak();
              }
            }
          }
          v28 = KeGetCurrentThread()->ApcState.Process;
          _m_prefetchw(&v28[1].ActiveProcessors);
          ActiveProcessors = (signed __int64)v28[1].ActiveProcessors;
          do
          {
            if ( ((unsigned __int64)Object[0] ^ ActiveProcessors) >= 0xF )
            {
              ObfDereferenceObjectWithTag(Object[0], 'uSeS');
              goto LABEL_29;
            }
            v30 = ActiveProcessors;
            ActiveProcessors = _InterlockedCompareExchange64(
                                 (volatile signed __int64 *)&v28[1].ActiveProcessors,
                                 ActiveProcessors + 1,
                                 ActiveProcessors);
          }
          while ( v30 != ActiveProcessors );
          if ( ObpTraceFlags )
          {
            ObpPushStackInfo((char *)Object[0] - 48, 0xFFFFFFFFLL, 1968399699LL);
          }
LABEL_29:
          Object[0] = 0LL;
          if ( v63[0] )
          {
            ObfDereferenceObjectWithTag(v63[0], 'uSeS');
          }
          v15 = a5;
          v63[0] = 0LL;
        }
        v31 = *((_DWORD *)v9 + 27);
        *(_DWORD *)(v14 + 20) = *((_DWORD *)v9 + 26);
        *(_DWORD *)(v14 + 24) = v31;
        Information = ObpAllocateObject((_DWORD *)v14, v15, (__int64)v9, (__int128 *)ListEntry, 216, &v66, &v61);
        if ( Information >= 0 )
        {
          v32 = v66;
          if ( ObpTraceFlags )
          {
            ObpRegisterObject((__int64)v66, 1);
            ObpPushStackInfo(v32, 1LL, 1953261124LL);
          }
          v33 = v32 + 48;
          memset_0(v33, 0, 0xD8uLL);
          if ( a8 )
          {
            v47 = v62;
            *((_QWORD *)v33 + 3) = *(_QWORD *)(*v62 + 24LL);
            *((_QWORD *)v33 + 4) = *(_QWORD *)(*v47 + 32LL);
            *((_WORD *)v33 + 44) = *(_WORD *)(*v47 + 88LL);
            *((_WORD *)v33 + 45) = *(_WORD *)(*v47 + 90LL);
            *((_QWORD *)v33 + 12) = *(_QWORD *)(*v47 + 96LL);
            v50 = *(_QWORD *)(*v47 + 208LL);
            if ( v50 )
            {
              *((_QWORD *)v33 + 26) = v50;
            }
            goto LABEL_81;
          }
          v42 = v60;
          if ( (*(_DWORD *)(a6 + 152) & 0x47) == 0 )
          {
            if ( PsIsHostSilo((PESILO)v60[1]) )
            {
              v43 = *(struct _FILE_OBJECT **)(a6 + 40);
              if ( !v43 )
              {
                goto LABEL_73;
              }
              Silo = IoGetSilo(v43);
              if ( PsIsHostSilo(Silo) )
              {
                goto LABEL_73;
              }
            }
          }
          if ( (*(_DWORD *)(a6 + 152) & 2) != 0 )
          {
            v45 = (__int64 *)*((_QWORD *)v33 + 26);
            v60 = 0LL;
            if ( v45 )
            {
              if ( v45 == qword_140019F20 )
              {
                Information = -1073741670;
                goto LABEL_72;
              }
            }
            else
            {
              Information = IopAllocateFileObjectExtensionSlow((__int64)v33, &v60, 0);
              if ( Information < 0 )
              {
                goto LABEL_72;
              }
              v45 = v60;
            }
            _InterlockedOr((volatile signed __int32 *)v45, 1u);
          }
          if ( (*(_DWORD *)(a6 + 152) & 1) != 0 )
          {
            v60 = 0LL;
            Information = IopGetSetSpecificExtension((__int64)v33, 1, 0x20u, 1, &v60, 0LL);
            if ( Information < 0 )
            {
              goto LABEL_72;
            }
            *v60 = *(_QWORD *)(a6 + 176);
          }
          Information = 0;
          if ( (*(_DWORD *)(a6 + 152) & 4) != 0 )
          {
            v60 = 0LL;
            if ( !IopCheckStackForTransactionSupport(v67)
              && (*(_DWORD *)(a6 + 88) != 1 || (a9 & 0xFEEDFF56) != 0 || (*(_BYTE *)(a6 + 70) & 6) != 0)
              && !*(_BYTE *)(a6 + 137) )
            {
              Information = -1072103361;
              goto LABEL_72;
            }
            v58 = *(_QWORD *)(a6 + 184);
            if ( !v58 || *(_WORD *)v58 != 16 || (v59 = *(void **)(v58 + 8)) == 0LL )
            {
              Information = -1073741811;
              goto LABEL_72;
            }
            Information = ObReferenceObjectByPointer(
                            *(PVOID *)(v58 + 8),
                            0x120037u,
                            (POBJECT_TYPE)TmTransactionObjectType,
                            0);
            if ( Information < 0 )
            {
LABEL_72:
              if ( Information < 0 )
              {
LABEL_80:
                v47 = v62;
LABEL_81:
                *v47 = v33;
                if ( !*(_BYTE *)(a6 + 138) && !*(_BYTE *)(a6 + 137) )
                {
                  if ( (*(_DWORD *)(a6 + 64) & 0x30) != 0 )
                  {
                    v48 = v33[20];
                    v33[20] = v48 | 2;
                    if ( (*(_DWORD *)(a6 + 64) & 0x10) != 0 )
                    {
                      v33[20] = v48 | 6;
                    }
                  }
                  if ( (v33[20] & 2) != 0 )
                  {
                    KeInitializeEvent((PRKEVENT)(v33 + 32), SynchronizationEvent, 0);
                    v33[28] = 0;
                    *((_QWORD *)v33 + 13) = 0LL;
                  }
                  if ( (*(_DWORD *)(a6 + 64) & 8) != 0 )
                  {
                    v33[20] |= 8u;
                  }
                  if ( (*(_DWORD *)(a6 + 64) & 2) != 0 )
                  {
                    v33[20] |= 0x10u;
                  }
                  if ( (*(_DWORD *)(a6 + 64) & 4) != 0 )
                  {
                    v33[20] |= 0x20u;
                  }
                  if ( (*(_DWORD *)(a6 + 64) & 0x800) != 0 )
                  {
                    v33[20] |= 0x100000u;
                  }
                  if ( (*(_DWORD *)(a6 + 64) & 0x20000) != 0 )
                  {
                    v33[20] |= 0x2000000u;
                  }
                }
                if ( (v65 & 0x40) == 0 )
                {
                  v33[20] |= 0x20000u;
                }
                *v33 = 14155781;
                *((_QWORD *)v33 + 8) = *(_QWORD *)(a6 + 40);
                *((_QWORD *)v33 + 1) = v72;
                *((_QWORD *)v33 + 23) = 0LL;
                *((_QWORD *)v33 + 25) = v33 + 48;
                *((_QWORD *)v33 + 24) = v33 + 48;
                return (unsigned int)Information;
              }
LABEL_73:
              if ( v15 )
              {
                if ( (*(_DWORD *)(a6 + 152) & 0x20) == 0
                  || (*(_DWORD *)(v67 + 48) & 0x40000) == 0
                  && ((v51 = *(unsigned int *)(v67 + 72), (unsigned int)v51 > 0x35)
                   || (v52 = 0x20000100100108LL, !_bittest64(&v52, v51)))
                  || (Information = IopRetrieveTransactionParameters(v67, a6, a9, (__int64)v33), Information >= 0) )
                {
                  if ( (KeGetCurrentThread()->MiscFlags & 0x400) == 0 && (*(_DWORD *)(a6 + 64) & 0x20000) != 0 )
                  {
                    Information = IopCheckInitiatorHint((__int64)v33, *(struct _FILE_OBJECT **)(a6 + 40));
                  }
                }
              }
              goto LABEL_80;
            }
            Information = IopGetSetSpecificExtension((__int64)v33, 0, 0x10u, 1, &v60, 0LL);
            if ( Information < 0 )
            {
              ObfDereferenceObject(v59);
              goto LABEL_72;
            }
            *(_OWORD *)v60 = *(_OWORD *)*(_QWORD *)(a6 + 184);
          }
          if ( (*(_DWORD *)(a6 + 152) & 0x40) != 0
            || !PsIsHostSilo((PESILO)v42[1])
            || (v53 = *(struct _FILE_OBJECT **)(a6 + 40)) != 0LL && (v54 = IoGetSilo(v53), !PsIsHostSilo(v54)) )
          {
            Information = 0;
            v46 = (_EJOB *)v42[1];
            if ( *(_QWORD *)(a6 + 40) && PsIsServerSilo(v42[1]) )
            {
              v46 = IoGetSilo(v57);
            }
            if ( !PsIsHostSilo(v46) )
            {
              v60 = 0LL;
              Information = PsAcquireSiloHardReference(v46);
              if ( Information >= 0 )
              {
                Information = IopGetSetSpecificExtension((__int64)v33, 7, 0x10u, 1, &v60, 0LL);
                if ( Information < 0 )
                {
                  PsReleaseSiloHardReference(v46);
                }
                else
                {
                  v56 = v60;
                  *(_DWORD *)v60 = 16;
                  v56[1] = (__int64)v46;
                  *((_DWORD *)v56 + 1) |= 1u;
                  ObfReferenceObjectWithTag(v46, 'pSoI');
                }
              }
            }
          }
          goto LABEL_72;
        }
      }
      v36 = ListEntry[1];
      if ( ListEntry[1] )
      {
        if ( WORD1(ListEntry[0]) == 248 )
        {
          v37 = KeGetCurrentPrcb();
          v38 = v37->PPLookasideList[5].P;
          ++v38->TotalFrees;
          if ( LOWORD(v38->ListHead.Alignment) < v38->Depth
            || (++v38->FreeMisses,
                v38 = v37->PPLookasideList[5].L,
                ++v38->TotalFrees,
                LOWORD(v38->ListHead.Alignment) < v38->Depth) )
          {
            RtlpInterlockedPushEntrySList(&v38->ListHead, v36);
          }
          else
          {
            ++v38->FreeMisses;
            guard_dispatch_icall_no_overrides((__int64)v36);
          }
        }
        else
        {
          ExFreePoolWithTag(ListEntry[1], 0);
        }
      }
      v39 = *(void **)(v14 + 32);
      if ( v39 )
      {
        if ( *(_BYTE *)(v14 + 16) <= 1u )
        {
          ExFreePoolWithTag(v39, 0);
        }
        *(_QWORD *)(v14 + 32) = 0LL;
      }
      v40 = KeGetCurrentPrcb();
      v41 = v40->PPLookasideList[4].P;
      ++v41->TotalFrees;
      if ( LOWORD(v41->ListHead.Alignment) < v41->Depth
        || (++v41->FreeMisses,
            v41 = v40->PPLookasideList[4].L,
            ++v41->TotalFrees,
            LOWORD(v41->ListHead.Alignment) < v41->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v41->ListHead, (PSLIST_ENTRY)v14);
      }
      else
      {
        ++v41->FreeMisses;
        guard_dispatch_icall_no_overrides(v14);
      }
    }
    v10 = v62;
  }
  else
  {
    Information = -1073741670;
  }
  if ( !a8 )
  {
    *v10 = 0LL;
  }
  return (unsigned int)Information;
}
