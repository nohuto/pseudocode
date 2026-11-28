/*
 * XREFs of IppFindOrCreateGroupForFragment @ 0x140198814
 * Callers:
 *     IppGroupFragmentsForIpsnpi @ 0x14010EC8C (IppGroupFragmentsForIpsnpi.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 * Callees:
 *     IppInsertReassembly @ 0x140019AC4 (IppInsertReassembly.c)
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1400CA4A0 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     IppReassemblyHashKey @ 0x140103780 (IppReassemblyHashKey.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppFindOrCreateGroupForFragment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *Src,
        void *a6,
        int a7,
        int a8,
        char a9,
        __int64 *a10,
        KIRQL *a11,
        _DWORD *a12)
{
  KSPIN_LOCK *v12; // rbp
  __int64 v13; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v18; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v20; // rbx
  __int16 v21; // cx
  __int64 v22; // rax
  __int64 v23; // r8
  const wchar_t *v24; // r9
  __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int128 v30; // [rsp+30h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-68h] BYREF
  ULONG_PTR v33; // [rsp+100h] [rbp+58h]

  v12 = (KSPIN_LOCK *)(a1 + 22352);
  Context.Signature = 0LL;
  v13 = a1;
  *a10 = 0LL;
  v30 = 0LL;
  *a12 = 18;
  *a11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 22352));
  v18 = (_RTL_DYNAMIC_HASH_TABLE *)(v13 + 22400);
  v33 = (unsigned int)IppReassemblyHashKey(a2, a7, a4);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v13 + 22400), v33, &Context);
        ;
        i = RtlGetNextEntryHashTable(v18, &Context) )
  {
    v20 = (__int64)i;
    if ( !i )
      break;
    if ( i[2].Linkage.Blink == (_LIST_ENTRY *)a2
      && LODWORD(i[5].Linkage.Blink) == a7
      && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(v13 + 28), (__int64)&i[5].Linkage.Blink + 4, (__int64)Src)
      && INET_UNALIGNED_ADDR_EQUAL(v21, v20 + 148, (__int64)a6) )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v20 + 48));
      if ( *(_DWORD *)(v20 + 68) != 1 )
        goto LABEL_23;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v20 + 48));
      v13 = a1;
    }
  }
  v30 = 1uLL;
  v22 = ExAllocatePool3(64LL, 200LL, 1734758473LL, &v30, 1);
  v20 = v22;
  if ( !v22 )
  {
    KeReleaseSpinLock(v12, *a11);
    if ( byte_140236823 < 0 )
    {
      v24 = L"fragment group (IPNG)";
LABEL_19:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v23, v24);
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)(v22 + 48));
  *(_QWORD *)(v20 + 64) = 2LL;
  *(_DWORD *)(v20 + 80) = 0;
  *(_QWORD *)(v20 + 96) = 0LL;
  *(_QWORD *)(v20 + 104) = v20 + 96;
  *(_DWORD *)(v20 + 168) = a8;
  *(_DWORD *)(v20 + 72) = 1024;
  *(_QWORD *)(v20 + 56) = a2;
  *(_QWORD *)(v20 + 112) = 0LL;
  *(_DWORD *)(v20 + 86) = 0;
  *(_WORD *)(v20 + 84) = 0;
  *(_DWORD *)(v20 + 128) = a7;
  *(_DWORD *)(v20 + 120) = -1;
  *(_DWORD *)(v20 + 124) = 0;
  if ( a9 )
  {
    v25 = FwppGetvSwitchNblContext(a3);
    v26 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, 0, 1);
    v27 = v26;
    if ( !v26 )
      goto LABEL_17;
    if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v25, v26, a3) )
    {
      LOBYTE(v28) = 1;
      NetioFreeNetBufferAndNetBufferList(v27, v28);
LABEL_17:
      KeReleaseSpinLock(v12, *a11);
      ExFreePoolWithTag((PVOID)v20, 0);
      if ( byte_140236823 < 0 )
      {
        v24 = L"vmSwitch OOB data (IPNG)";
        goto LABEL_19;
      }
LABEL_20:
      *a12 = 3;
      return 3221225626LL;
    }
    *(_QWORD *)(v20 + 192) = v27;
    *(_QWORD *)(v20 + 184) = v25;
    FwppReferencevSwitchNblContext(v25);
    v13 = a1;
  }
  TtInitializeTimer(v20 + 24);
  *(_DWORD *)(v20 + 76) = MEMORY[0xFFFFF78000000014] / 100000;
  memmove((void *)(v20 + 132), Src, *(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 6LL));
  memmove((void *)(v20 + 148), a6, *(unsigned __int16 *)(*(_QWORD *)(v13 + 16) + 6LL));
  *(_QWORD *)(v20 + 16) = v33;
  *(_QWORD *)(v20 + 176) = &gIPsecDummyReassemblyCtxtInitializer;
  *(_DWORD *)(v20 + 164) = *(_DWORD *)(a3 + 272);
  IppInsertReassembly((__int64)v12, v20);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v20 + 48));
LABEL_23:
  KeReleaseSpinLockFromDpcLevel(v12);
  if ( *(_DWORD *)(v20 + 164) != *(_DWORD *)(a3 + 272) )
    *(_DWORD *)(v20 + 164) = 0;
  *a10 = v20;
  return 0LL;
}
