/*
 * XREFs of Ipv4EnumerateAllPaths @ 0x1C0067BD0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C0058F50 (IppGetNextCompartment.c)
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008CF2C (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     IppLeaveGroupAtFl @ 0x1C00A5B3C (IppLeaveGroupAtFl.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_IIID @ 0x1C015DDE0 (WPP_SF_IIID.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall Ipv4EnumerateAllPaths(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rsi
  __int64 v3; // r14
  int v4; // r12d
  __int64 v5; // r13
  __int64 v6; // r15
  KIRQL v7; // bl
  unsigned int v8; // edx
  volatile signed __int32 v9; // edi
  _QWORD **v10; // rax
  _QWORD *v11; // r8
  volatile signed __int32 v12; // r11d
  int v13; // edx
  _DWORD *v14; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v15; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rdi
  __int64 v17; // r9
  __int64 v18; // r8
  _LIST_ENTRY *Blink; // rdx
  __int64 v20; // rsi
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v22; // rcx
  int v23; // edx
  __int64 v24; // rdx
  int v25; // eax
  int Signature; // r13d
  unsigned int Signature_high; // eax
  _LIST_ENTRY *v28; // rcx
  _LIST_ENTRY *v29; // r14
  _LIST_ENTRY *v30; // r15
  ULONG_PTR v31; // rax
  TraceLoggingHProvider v32; // rcx
  _LIST_ENTRY *v33; // rax
  __int64 v34; // r9
  __int64 v35; // rdx
  _LIST_ENTRY *v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // ebx
  _LIST_ENTRY *v39; // r8
  _LIST_ENTRY *v40; // r8
  __int64 v41; // rdx
  _LIST_ENTRY *v42; // rsi
  _LIST_ENTRY *v43; // r8
  _LIST_ENTRY *v44; // r14
  bool v46; // zf
  __int64 v47; // rdx
  char v48; // r8
  _LIST_ENTRY *v49; // r8
  char v50; // r9
  int v51; // r14d
  volatile signed __int32 *NextCompartment; // rax
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  _QWORD *v56; // [rsp+48h] [rbp-C0h]
  _RTL_DYNAMIC_HASH_TABLE *v57; // [rsp+50h] [rbp-B8h]
  __int64 v58; // [rsp+58h] [rbp-B0h]
  __int64 v59; // [rsp+60h] [rbp-A8h]
  __int64 v60; // [rsp+68h] [rbp-A0h]
  volatile signed __int32 v61; // [rsp+70h] [rbp-98h]
  int v62; // [rsp+74h] [rbp-94h]
  int v63; // [rsp+78h] [rbp-90h]
  unsigned int v64; // [rsp+7Ch] [rbp-8Ch]
  int v65; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v66[16]; // [rsp+84h] [rbp-84h] BYREF
  __int64 v67; // [rsp+108h] [rbp+0h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+110h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+150h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+168h] [rbp+60h] BYREF
  KIRQL v73; // [rsp+1E0h] [rbp+D8h]
  int v74; // [rsp+1E8h] [rbp+E0h]
  int v75; // [rsp+1F0h] [rbp+E8h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v74 = 0;
  v62 = 0;
  v63 = 0;
  v61 = 0;
  if ( v1 != 1 )
  {
    if ( !v1 || v1 == 2 )
      return 3221225474LL;
    else
      return 3221225485LL;
  }
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_DWORD *)(a1 + 88);
  v5 = *(_QWORD *)(a1 + 16);
  v60 = v5;
  v58 = v3;
  v67 = *(_QWORD *)(a1 + 40);
  v75 = v4;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v66, &v65);
  do
  {
    v6 = 0LL;
    v56 = 0LL;
    v7 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01BD950);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_1C01BD950);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v71);
      _InterlockedIncrement(&dword_1C01BD950);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
    }
    v8 = 0;
    v9 = v61;
    if ( dword_1C01BD93C )
    {
      while ( 1 )
      {
        v10 = (_QWORD **)(qword_1C01BD940 + 16LL * v8);
        v11 = *v10;
        if ( *v10 != v10 )
          break;
LABEL_7:
        if ( ++v8 >= dword_1C01BD93C )
          goto LABEL_12;
      }
      while ( 1 )
      {
        v12 = *((_DWORD *)v11 - 6);
        if ( v12 > v61 && (!v6 || v12 < *(_DWORD *)v6) )
        {
          v6 = (__int64)(v11 - 3);
          v56 = v11 - 3;
          if ( v12 == v61 + 1 )
            break;
        }
        v11 = (_QWORD *)*v11;
        if ( v11 == v10 )
          goto LABEL_7;
      }
LABEL_12:
      if ( v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 16));
    }
    _InterlockedDecrement(&dword_1C01BD950);
    KeLowerIrql(v7);
    if ( !v6 )
    {
      v38 = v63;
      goto LABEL_72;
    }
    v61 = *(_DWORD *)v6;
    if ( v65 != *(_DWORD *)v6 && LODWORD(v66[0]) != -1 )
    {
      IppDereferenceCompartment(v6);
      goto LABEL_54;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
    v13 = 0;
    if ( *(int *)(v6 + 776) >= 0 )
    {
      v14 = (_DWORD *)(v6 + 832);
      do
      {
        while ( *v14 )
          ;
        ++v13;
        v14 += 16;
      }
      while ( v13 <= *(_DWORD *)(v6 + 776) );
    }
    v15 = (_RTL_DYNAMIC_HASH_TABLE *)(v6 + 1168);
    v62 += *(_DWORD *)(v6 + 1188);
    v57 = (_RTL_DYNAMIC_HASH_TABLE *)(v6 + 1168);
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 1168), &Enumerator);
    v16 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 1168), &Enumerator);
    if ( v16 )
    {
      while ( *(_DWORD *)(v6 + 4) != LODWORD(v16[-4].Linkage.Blink) )
      {
LABEL_51:
        v16 = RtlEnumerateEntryHashTable(v15, &Enumerator);
        if ( !v16 )
          goto LABEL_52;
      }
      if ( (_DWORD)v2 == v4 )
      {
        v63 = 261;
        goto LABEL_52;
      }
      v17 = (unsigned int)v2;
      v59 = (unsigned int)v2;
      v18 = v5 + 24 * v2;
      Blink = v16[-5].Linkage.Blink->Blink;
      *(_DWORD *)v18 = Blink->Flink->Flink;
      *(_QWORD *)(v18 + 8) = Blink[1].Flink;
      *(_DWORD *)(v18 + 16) = v16[-4].Linkage.Flink->Flink;
      *(_DWORD *)(v18 + 20) = v16[-5].Linkage.Blink[1].Flink->Flink->Flink;
      if ( !v3 )
      {
LABEL_48:
        v37 = v67;
        if ( v67 )
        {
          *(_DWORD *)(v67 + 8 * v17 + 4) = v16[4].Linkage.Flink != 0LL;
          *(_DWORD *)(v37 + 8 * v17) = v16[3].Signature != 0;
        }
        v2 = (unsigned int)(v2 + 1);
        v74 = v2;
        goto LABEL_51;
      }
      v20 = v3 + 96 * v2;
      memset((char *)v66 + 6, 0, 0x76uLL);
      Flink = v16[5].Linkage.Flink;
      if ( Flink )
      {
        if ( LODWORD(Flink->Flink) == 1634496585 )
        {
          v39 = Flink[2].Flink;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)((char *)v39->Flink
                                            + (unsigned int)(LODWORD(v39[1].Flink)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v39[1].Flink)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)&v39[1].Blink, 2uLL);
        }
        else if ( LODWORD(Flink->Flink) == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)&Flink->Flink + 1);
        }
      }
      v22 = v16[-5].Linkage.Blink->Blink->Flink[7].Blink;
      v23 = WORD1(v22[2].Blink);
      if ( ((__int64)v16[-3].Linkage.Flink & 0x20) != 0 && v22 == (_LIST_ENTRY *)&Ipv6Global )
        v23 += 8;
      LODWORD(v66[1]) = HIDWORD(v16[1].Signature) - v23;
      v24 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v25 = (int)v16[3].Linkage.Flink;
      if ( (unsigned int)((v24 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v24) >> 1)) >> 8) - v25 <= 0x3C && v25 )
      {
        Signature = v16[2].Signature;
        Signature_high = HIDWORD(v16[2].Signature);
        v66[2] = __PAIR64__(Signature_high, Signature);
      }
      else
      {
        Signature = 3000;
        Signature_high = 0;
        v66[2] = 3000LL;
      }
      v64 = Signature_high;
      if ( Flink )
      {
        if ( LODWORD(Flink->Flink) == 1701736521 )
        {
          v28 = Flink[1].Flink[2].Blink;
          v29 = v28[1].Flink;
          v30 = v28[1].Blink;
          *(_QWORD *)((char *)&v66[9] + 4) = v29;
          *(_QWORD *)((char *)&v66[10] + 4) = v30;
        }
        else
        {
          v29 = 0LL;
          v30 = 0LL;
          *(_QWORD *)((char *)&v66[9] + 4) = 0LL;
          *(_QWORD *)((char *)&v66[10] + 4) = 0LL;
        }
      }
      else
      {
        v30 = *(_LIST_ENTRY **)((char *)&v66[10] + 4);
        v29 = *(_LIST_ENTRY **)((char *)&v66[9] + 4);
      }
      v73 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v16[3].Linkage.Blink);
      v31 = v16[3].Signature;
      if ( v31 )
      {
        v46 = *(_BYTE *)(v31 + 32) == 0;
        *(_QWORD *)((char *)&v66[4] + 4) = v29;
        if ( v46 || *(_QWORD *)(v31 + 8) )
        {
          if ( *(_QWORD *)(v31 + 8) < (unsigned __int64)v29 )
            *(_QWORD *)((char *)&v66[4] + 4) = *(_QWORD *)(v31 + 8);
          v47 = *(_QWORD *)(v31 + 16);
          v48 = *(_BYTE *)(v31 + 24);
        }
        else
        {
          v47 = 0LL;
          v48 = 1;
        }
        BYTE5(v66[3]) = v48;
        *(_QWORD *)((char *)&v66[5] + 4) = v47;
        v32 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_37;
        }
        WPP_SF_IIID(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      else
      {
        *(_QWORD *)((char *)&v66[4] + 4) = 0LL;
        *(_QWORD *)((char *)&v66[5] + 4) = 0LL;
        BYTE5(v66[3]) = 0;
      }
      v32 = WPP_GLOBAL_Control;
LABEL_37:
      v33 = v16[4].Linkage.Flink;
      if ( v33 )
      {
        v46 = LOBYTE(v33[2].Flink) == 0;
        *(_QWORD *)((char *)&v66[7] + 4) = v30;
        if ( v46 || v33->Blink )
        {
          if ( v33->Blink < v30 )
            *(_QWORD *)((char *)&v66[7] + 4) = v33->Blink;
          v49 = v33[1].Flink;
          v50 = (char)v33[1].Blink;
        }
        else
        {
          v49 = 0LL;
          v50 = 1;
        }
        BYTE5(v66[6]) = v50;
        *(_QWORD *)((char *)&v66[8] + 4) = v49;
        if ( v32 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v32 + 41) >= 5u
          && (*((_DWORD *)v32 + 11) & 0x40) != 0 )
        {
          WPP_SF_IIID(*((_QWORD *)v32 + 3));
        }
      }
      else
      {
        *(_QWORD *)((char *)&v66[7] + 4) = 0LL;
        *(_QWORD *)((char *)&v66[8] + 4) = 0LL;
        BYTE5(v66[6]) = 0;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&v16[3].Linkage.Blink, v73);
      *(_DWORD *)v20 = HIDWORD(v16[1].Signature);
      *(_DWORD *)(v20 + 4) = v66[1];
      *(_DWORD *)(v20 + 12) = v64;
      *(_DWORD *)(v20 + 8) = Signature;
      v35 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(v20 + 16) = 500
                            * (((v35 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v35) >> 1)) >> 8)
                             - LODWORD(v16[4].Linkage.Blink));
      *(_BYTE *)(v20 + 20) = v16[1].Linkage.Flink;
      *(_BYTE *)(v20 + 21) = BYTE1(v16[-3].Linkage.Flink) & 1;
      *(_QWORD *)(v20 + 24) = *(_QWORD *)((char *)&v66[4] + 4);
      *(_QWORD *)(v20 + 32) = *(_QWORD *)((char *)&v66[5] + 4);
      *(_BYTE *)(v20 + 40) = BYTE5(v66[3]);
      *(_QWORD *)(v20 + 48) = *(_QWORD *)((char *)&v66[7] + 4);
      *(_QWORD *)(v20 + 56) = *(_QWORD *)((char *)&v66[8] + 4);
      *(_BYTE *)(v20 + 64) = BYTE5(v66[6]);
      *(_QWORD *)(v20 + 72) = *(_QWORD *)((char *)&v66[9] + 4);
      *(_QWORD *)(v20 + 80) = *(_QWORD *)((char *)&v66[10] + 4);
      *(_DWORD *)(v20 + 88) = HIDWORD(v16[-4].Signature);
      if ( Flink )
      {
        if ( LODWORD(Flink->Flink) == 1701736521 )
          v36 = Flink + 13;
        else
          v36 = Flink[1].Flink->Flink;
        *(_DWORD *)(v20 + 92) = v36->Flink;
        if ( LODWORD(Flink->Flink) == 1634496585 )
        {
          if ( LODWORD(Flink[1].Blink) == 3 )
          {
            v42 = Flink->Blink;
            _InterlockedIncrement((volatile signed __int32 *)&v42[9]);
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&v42[23].Blink, &v70);
            while ( LODWORD(v42[24].Flink) )
              ;
            v43 = Flink[2].Flink;
            v44 = Flink->Blink;
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)((char *)v43->Flink
                                              + (unsigned int)(LODWORD(v43[1].Flink)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v43[1].Flink)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)&v43[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
            {
              if ( Flink[4].Blink != (_LIST_ENTRY *)&Flink[4].Blink )
              {
                IppDeleteAdaptiveTableEntry(&v44[41].Blink);
                IppLeaveGroupAtFl(Flink);
              }
              IppAddressTrace(
                4,
                (unsigned int)"Removing multicast group",
                v44->Flink[7].Blink,
                Flink[1].Flink->Flink,
                v44->Blink);
              IppCleanupLocalAddress(Flink, v53, v54, v55);
            }
            KeReleaseInStackQueuedSpinLock(&v70);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v42[9], 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v42[8].Blink, IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v42);
          }
          else
          {
            v40 = Flink[2].Flink;
            v41 = (unsigned int)(LODWORD(v40[1].Flink) * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v40[1].Flink)));
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)((char *)v40->Flink + v41),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)&v40[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
            {
              IppCleanupLocalAddress(Flink, v41, v40, v34);
            }
          }
        }
        else if ( LODWORD(Flink->Flink) == 1701736521 )
        {
          if ( HIDWORD(Flink->Flink) == 2 && (BYTE5(Flink[4].Flink) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&Flink->Blink[19].Flink + 1);
            v35 = (__int64)Flink->Blink[20].Blink;
            _InterlockedIncrement((volatile signed __int32 *)(v35 + 56));
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Flink->Flink + 1, 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(Flink, v35);
        }
      }
      v17 = v59;
      LODWORD(v2) = v74;
      v15 = v57;
      v3 = v58;
      v6 = (__int64)v56;
      v4 = v75;
      v5 = v60;
      goto LABEL_48;
    }
LABEL_52:
    RtlEndEnumerationHashTable(v15, &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 16), 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v6);
LABEL_54:
    v38 = v63;
  }
  while ( !v63 );
  v9 = v61;
LABEL_72:
  if ( v38 == 261 )
  {
    v51 = v62;
    while ( 1 )
    {
      NextCompartment = IppGetNextCompartment((__int64)&Ipv4Global, v9);
      if ( !NextCompartment )
        break;
      v9 = *NextCompartment;
      if ( LODWORD(v66[0]) == -1 || v65 == v9 )
        v51 += *((_DWORD *)NextCompartment + 297);
      IppDereferenceCompartment((__int64)NextCompartment);
    }
    *(_DWORD *)(a1 + 88) = v51;
    if ( !v4 )
      return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 88) = v2;
  }
  return v38;
}
