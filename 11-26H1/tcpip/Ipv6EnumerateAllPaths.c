/*
 * XREFs of Ipv6EnumerateAllPaths @ 0x14010C6B0
 * Callers:
 *     <none>
 * Callees:
 *     IppFillPathRodUnderLock @ 0x14003AD70 (IppFillPathRodUnderLock.c)
 *     IppGetNextCompartment @ 0x140089E20 (IppGetNextCompartment.c)
 *     IppGetThreadCompartmentInfo @ 0x14008A1E0 (IppGetThreadCompartmentInfo.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6EnumerateAllPaths(__int64 a1)
{
  int v2; // ecx
  int v3; // ebx
  __int64 v4; // rbp
  int v5; // esi
  int v6; // r12d
  __int64 v7; // r13
  __int64 v8; // r15
  _QWORD *NextCompartment; // rax
  _QWORD *v10; // rdi
  int i; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rbx
  __int64 v14; // r8
  _LIST_ENTRY *Blink; // rdx
  __int64 result; // rax
  int *v17; // rax
  int j; // edi
  int v19; // ebx
  int v20; // [rsp+24h] [rbp-A4h]
  __int64 v22; // [rsp+30h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-90h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+50h] [rbp-78h] BYREF
  __int128 v25; // [rsp+78h] [rbp-50h] BYREF
  __int64 v26; // [rsp+88h] [rbp-40h]

  v2 = *(_DWORD *)(a1 + 32);
  v25 = 0LL;
  v26 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  if ( v2 == 1 )
  {
    v3 = 0;
    v4 = 0LL;
    v5 = 0;
    v6 = *(_DWORD *)(a1 + 88);
    v7 = *(_QWORD *)(a1 + 16);
    v8 = *(_QWORD *)(a1 + 56);
    v22 = *(_QWORD *)(a1 + 40);
    IppGetThreadCompartmentInfo((__int64)&Ipv6Global, (__int64)&v25);
LABEL_3:
    NextCompartment = IppGetNextCompartment((__int64)&Ipv6Global, v3, &v25);
    v10 = NextCompartment;
    if ( NextCompartment )
    {
      v20 = *(_DWORD *)NextCompartment;
      KeAcquireInStackQueuedSpinLock(NextCompartment + 104, &LockHandle);
      for ( i = 0; i <= *((_DWORD *)v10 + 210); ++i )
      {
        while ( LODWORD(v10[8 * (__int64)i + 112]) )
          ;
      }
      v5 += *((_DWORD *)v10 + 299);
      RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10 + 147), &Enumerator);
      while ( 1 )
      {
        do
        {
          v12 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10 + 147), &Enumerator);
          v13 = v12;
          if ( !v12 )
          {
            RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10 + 147), &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            IppDereferenceCompartment(v10);
            v3 = v20;
            goto LABEL_3;
          }
        }
        while ( *((_DWORD *)v10 + 5) != LODWORD(v12[-1].Linkage.Flink) );
        if ( (_DWORD)v4 == v6 )
          break;
        v14 = 6 * v4;
        Blink = v12[-2].Linkage.Flink->Blink;
        *(_DWORD *)(v7 + 8 * v14) = Blink->Flink->Flink;
        *(_QWORD *)(v7 + 8 * v14 + 8) = Blink[1].Flink;
        *(_OWORD *)(v7 + 8 * v14 + 16) = *(_OWORD *)v12[-2].Signature;
        *(_OWORD *)(v7 + 8 * v14 + 32) = *(_OWORD *)*(_QWORD *)v12[-2].Linkage.Flink[1].Flink;
        if ( v8 )
          IppFillPathRodUnderLock(0x10uLL, (__int64)&v12[-2], v8 + 112LL * (unsigned int)v4);
        if ( v22 )
        {
          *(_DWORD *)(v22 + 8 * v4 + 4) = v13[5].Linkage.Blink != 0LL;
          *(_DWORD *)(v22 + 8 * v4) = v13[5].Linkage.Flink != 0LL;
        }
        v4 = (unsigned int)(v4 + 1);
      }
      RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10 + 147), &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      IppDereferenceCompartment(v10);
      v17 = (int *)IppGetNextCompartment((__int64)&Ipv6Global, v20, &v25);
      for ( j = v5; v17; v17 = (int *)IppGetNextCompartment((__int64)&Ipv6Global, v19, &v25) )
      {
        v19 = *v17;
        j += v17[299];
        IppDereferenceCompartment(v17);
      }
      *(_DWORD *)(a1 + 88) = j;
      return v6 != 0 ? 0x105 : 0;
    }
    else
    {
      *(_DWORD *)(a1 + 88) = v4;
      return 0LL;
    }
  }
  else
  {
    result = 3221225474LL;
    if ( v2 && v2 != 2 )
      return 3221225485LL;
  }
  return result;
}
