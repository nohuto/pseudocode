/*
 * XREFs of IppGetAllUnicastAddressesOnHost @ 0x140085B2C
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x140083E84 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFreeFlatAddressSet @ 0x1400842F8 (IppFreeFlatAddressSet.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v4; // r13
  volatile signed __int32 *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 Pool2; // rdi
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // r14
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int64 *v16; // rax
  unsigned int v17; // ebx
  __int64 v19; // r8
  __int64 v20; // r10
  __int64 v21; // rax
  KIRQL v22; // [rsp+20h] [rbp-58h] BYREF
  KIRQL v23[3]; // [rsp+21h] [rbp-57h] BYREF
  int v24; // [rsp+24h] [rbp-54h]
  __int64 Buf2; // [rsp+28h] [rbp-50h] BYREF
  __int64 v26; // [rsp+30h] [rbp-48h]
  _DWORD *v27; // [rsp+38h] [rbp-40h]
  _OWORD v28[2]; // [rsp+40h] [rbp-38h] BYREF

  v27 = a4;
  v4 = a2;
  v26 = a1;
  if ( !a2 )
    v4 = a1;
  v23[0] = 0;
  v24 = 0;
  a3[1] = a3;
  *a3 = a3;
LABEL_4:
  v22 = 0;
  v6 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 152), &v22);
  v8 = *(_QWORD *)(v4 + 168);
  if ( v8 != v4 + 168 )
  {
    v6 = (volatile signed __int32 *)(v8 - 176);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v8 - 24)) <= 1 )
      __fastfail(0xEu);
  }
  LOBYTE(v7) = v22;
  RtlReleaseReadLock(v4 + 152, v7);
  while ( 1 )
  {
    if ( !v6 )
    {
      if ( v4 == v26 )
      {
        v17 = 0;
        *v27 = v24;
        return v17;
      }
      v4 = v26;
      goto LABEL_4;
    }
    memset(v28, 0, sizeof(v28));
    Pool2 = 0LL;
    Buf2 = *((_QWORD *)v6 + 2);
    RtlAcquireReadLock(v6 + 94, v23);
    v11 = *((unsigned int *)v6 + 146);
    if ( (_DWORD)v11 )
      break;
LABEL_9:
    LOBYTE(v10) = v23[0];
    RtlReleaseReadLock(v6 + 94, v10);
    IppDereferenceInterface((PVOID)v6);
    v22 = 0;
    v6 = 0LL;
    RtlAcquireReadLock((volatile signed __int32 *)(v4 + 152), &v22);
    v13 = (_QWORD *)(v4 + 168);
    v14 = *(_QWORD **)(v4 + 168);
    while ( v14 != v13 )
    {
      if ( memcmp(v14 - 20, &Buf2, 8uLL) > 0 )
      {
        v6 = (volatile signed __int32 *)(v14 - 22);
        if ( _InterlockedIncrement64(v14 - 3) <= 1 )
          __fastfail(0xEu);
        break;
      }
      v14 = (_QWORD *)*v14;
      v13 = (_QWORD *)(v4 + 168);
    }
    LOBYTE(v12) = v22;
    RtlReleaseReadLock(v4 + 152, v12);
    if ( Pool2 )
      qsort((void *)(Pool2 + 24), *(unsigned int *)(Pool2 + 16), 8uLL, QSortLocalAddrCompProc);
  }
  Pool2 = ExAllocatePool2(64LL, 8 * v11 + 24, 1935765577LL);
  if ( Pool2 )
  {
    v16 = (__int64 *)a3[1];
    if ( (_QWORD *)*v16 != a3 )
      __fastfail(3u);
    *(_QWORD *)Pool2 = a3;
    *(_QWORD *)(Pool2 + 8) = v16;
    *v16 = Pool2;
    a3[1] = Pool2;
    while ( 1 )
    {
      v21 = IppEnumerateAdaptiveTableEntry(v6 + 148, v28);
      if ( !v21 )
        break;
      if ( *(int *)(v21 + 32) >= 3 && (*(_BYTE *)(v21 - 16) & 1) == 0 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v21 - 40), 1);
        *(_QWORD *)(Pool2 + 8LL * (unsigned int)(*(_DWORD *)(Pool2 + 16))++ + 24) = v20 - 72;
      }
    }
    v24 += *(_DWORD *)(Pool2 + 16);
    goto LABEL_9;
  }
  LOBYTE(v15) = v23[0];
  v17 = -1073741670;
  RtlReleaseReadLock(v6 + 94, v15);
  IppDereferenceInterface((PVOID)v6);
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v19, L"NLA set (IPNG)");
  IppFreeFlatAddressSet(a3);
  return v17;
}
