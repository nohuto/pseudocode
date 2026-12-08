/*
 * XREFs of IppGetAllUnicastAddressesOnHost
 * Callers:
 *     IppCreateSortedAddressPairsEx
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     IppDereferenceInterface
 *     IppEnumerateAdaptiveTableEntry
 *     IppFreeFlatAddressSet
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v4; // r13
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  _QWORD *Pool2; // rdi
  __int64 v9; // rax
  _QWORD *v10; // r14
  _QWORD *v11; // rbx
  _QWORD **v12; // rax
  unsigned int v13; // ebx
  __int64 v15; // r8
  __int64 v16; // r10
  PVOID *v17; // rax
  KIRQL v18; // [rsp+20h] [rbp-58h] BYREF
  KIRQL v19[3]; // [rsp+21h] [rbp-57h] BYREF
  int v20; // [rsp+24h] [rbp-54h]
  __int64 Buf2; // [rsp+28h] [rbp-50h] BYREF
  __int64 v22; // [rsp+30h] [rbp-48h]
  _DWORD *v23; // [rsp+38h] [rbp-40h]
  _OWORD v24[2]; // [rsp+40h] [rbp-38h] BYREF

  v23 = a4;
  v4 = a2;
  v22 = a1;
  if ( !a2 )
  {
    v4 = a1;
  }
  v19[0] = 0;
  v20 = 0;
  a3[1] = a3;
  *a3 = a3;
LABEL_4:
  v18 = 0;
  v6 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 152), &v18);
  v7 = *(_QWORD *)(v4 + 168);
  if ( v7 != v4 + 168 )
  {
    v6 = (_QWORD *)(v7 - 176);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 - 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  RtlReleaseReadLock(v4 + 152, v18);
  while ( 1 )
  {
    if ( !v6 )
    {
      if ( v4 == v22 )
      {
        v13 = 0;
        *v23 = v20;
        return v13;
      }
      v4 = v22;
      goto LABEL_4;
    }
    memset(v24, 0, sizeof(v24));
    Pool2 = 0LL;
    Buf2 = v6[2];
    RtlAcquireReadLock((volatile signed __int32 *)v6 + 94, v19);
    v9 = *((unsigned int *)v6 + 146);
    if ( (_DWORD)v9 )
    {
      break;
    }
LABEL_9:
    RtlReleaseReadLock((__int64)(v6 + 47), v19[0]);
    IppDereferenceInterface(v6);
    v18 = 0;
    v6 = 0LL;
    RtlAcquireReadLock((volatile signed __int32 *)(v4 + 152), &v18);
    v10 = (_QWORD *)(v4 + 168);
    v11 = *(_QWORD **)(v4 + 168);
    while ( v11 != v10 )
    {
      if ( memcmp(v11 - 20, &Buf2, 8uLL) > 0 )
      {
        v6 = v11 - 22;
        if ( _InterlockedIncrement64(v11 - 3) <= 1 )
        {
          __fastfail(0xEu);
        }
        break;
      }
      v11 = (_QWORD *)*v11;
      v10 = (_QWORD *)(v4 + 168);
    }
    RtlReleaseReadLock(v4 + 152, v18);
    if ( Pool2 )
    {
      qsort(
        Pool2 + 3,
        *((unsigned int *)Pool2 + 4),
        8uLL,
        (int (__cdecl *)(const void *, const void *))QSortLocalAddrCompProc);
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v9 + 24, 'sapI');
  if ( Pool2 )
  {
    v12 = (_QWORD **)a3[1];
    if ( *v12 != a3 )
    {
      __fastfail(3u);
    }
    *Pool2 = a3;
    Pool2[1] = v12;
    *v12 = Pool2;
    a3[1] = Pool2;
    while ( 1 )
    {
      v17 = IppEnumerateAdaptiveTableEntry((PVOID **)v6 + 74, (ULONG *)v24);
      if ( !v17 )
      {
        break;
      }
      if ( *((int *)v17 + 8) >= 3 && (*(_BYTE *)(v17 - 2) & 1) == 0 )
      {
        CarAcquireCacheAwareReference((__int64)*(v17 - 5), 1);
        Pool2[(unsigned int)(*((_DWORD *)Pool2 + 4))++ + 3] = v16 - 72;
      }
    }
    v20 += *((_DWORD *)Pool2 + 4);
    goto LABEL_9;
  }
  v13 = -1073741670;
  RtlReleaseReadLock((__int64)(v6 + 47), v19[0]);
  IppDereferenceInterface(v6);
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, L"NLA set (IPNG)");
  }
  IppFreeFlatAddressSet(a3);
  return v13;
}
