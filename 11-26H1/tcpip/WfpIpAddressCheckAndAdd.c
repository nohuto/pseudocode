/*
 * XREFs of WfpIpAddressCheckAndAdd @ 0x140092F94
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1400928F0 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     InternalGetIpInterfaceEntry @ 0x1400931C4 (InternalGetIpInterfaceEntry.c)
 *     IN6_IS_ADDR_ISATAP @ 0x140093650 (IN6_IS_ADDR_ISATAP.c)
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSmallWriteLock @ 0x1400936D0 (WfpAcquireSmallWriteLock.c)
 *     IppInspectFindInterfaceByIndex @ 0x140094420 (IppInspectFindInterfaceByIndex.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     IppInspectReferenceLocalAddress @ 0x140103600 (IppInspectReferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rax
  _OWORD *v7; // rax
  bool v8; // zf
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rdx
  void *v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v14[3]; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v16[44]; // [rsp+60h] [rbp-A0h] BYREF

  v13 = 0LL;
  memset(v15, 0, sizeof(v15));
  memset(v16, 0, 0xA8uLL);
  if ( *(_WORD *)a1 == 23 )
  {
    result = IN6_IS_ADDR_ISATAP(a1 + 8);
    if ( !(_BYTE)result )
      return result;
  }
  result = WfpPoolAllocNonPaged(56LL, 1835626064LL, &v13);
  v3 = v13;
  if ( !result )
  {
    if ( *(_WORD *)a1 == 2 )
    {
      *(_DWORD *)(v13 + 16) = 11;
      v4 = 8LL;
      if ( *(_WORD *)a1 != 23 )
        v4 = 4LL;
      *(_DWORD *)(v3 + 20) = *(_DWORD *)(a1 + v4);
      result = IppInspectFindInterfaceByIndex(0LL, 0LL, *(unsigned int *)(a1 + 40));
      *(_QWORD *)(v3 + 40) = result;
      if ( !result )
        goto LABEL_21;
    }
    else
    {
      *(_DWORD *)(v13 + 16) = 13;
      v7 = (_OWORD *)(a1 + 8);
      v8 = *(_WORD *)a1 == 23;
      v14[0] = 0LL;
      v14[1] = 0LL;
      if ( !v8 )
        v7 = (_OWORD *)(a1 + 4);
      *(_OWORD *)(v3 + 20) = *v7;
      *(_DWORD *)(v3 + 36) = *(_DWORD *)(a1 + 40);
      if ( *(_WORD *)a1 == 23 )
        v9 = a1 + 20;
      else
        v9 = a1 + 16;
      v14[2] = v9;
      result = IppInspectReferenceLocalAddress(0LL, 0LL, v14);
      v10 = v14[0];
      if ( !v14[0] )
        goto LABEL_21;
      v11 = *(_QWORD *)(v14[0] + 8LL);
      *(_QWORD *)(v3 + 40) = v11;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 + 152)) <= 1 )
        __fastfail(0xEu);
      IppDereferenceLocalAddress(v10);
    }
    LOWORD(v16[0]) = 2;
    v16[4] = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 8LL);
    result = InternalGetIpInterfaceEntry(v16[4], v16);
    if ( !(_DWORD)result )
    {
      if ( *(_WORD *)((char *)&v16[10] + 1) )
        *(_BYTE *)(v3 + 48) = 1;
      WfpAcquireSmallWriteLock(v5, v15);
      v6 = (__int64 *)qword_140231DC8;
      if ( *(PVOID **)qword_140231DC8 != &gWfpNexthopIfMap )
        __fastfail(3u);
      *(_QWORD *)v3 = &gWfpNexthopIfMap;
      *(_QWORD *)(v3 + 8) = v6;
      *v6 = v3;
      qword_140231DC8 = v3;
      result = WfpReleaseSmallWriteLock(&gWfpNexthopIfMap, v15);
      v3 = 0LL;
      v13 = 0LL;
    }
  }
LABEL_21:
  if ( v3 )
  {
    v12 = *(void **)(v3 + 40);
    if ( v12 )
      IppDereferenceInterface(v12);
    return WfpPoolFree(&v13);
  }
  return result;
}
