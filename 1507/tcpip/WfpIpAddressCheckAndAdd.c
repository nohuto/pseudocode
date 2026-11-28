/*
 * XREFs of WfpIpAddressCheckAndAdd @ 0x1C0081438
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C00813D0 (WfpIpAddressChangeCallback.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSmallWriteLock @ 0x1C008168C (WfpAcquireSmallWriteLock.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00816E8 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0081780 (IppInspectReferenceLocalAddress.c)
 *     InternalGetIpInterfaceEntry @ 0x1C0083678 (InternalGetIpInterfaceEntry.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00A5444 (IN6_IS_ADDR_ISATAP.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

unsigned __int64 __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  unsigned __int64 result; // rax
  char *v3; // rbx
  _DWORD *v4; // rax
  char *v5; // rdi
  __int64 v6; // rcx
  __int64 **v7; // rax
  bool v8; // zf
  _OWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  void *v12; // rcx
  void *v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  _BYTE v16[32]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v17[44]; // [rsp+60h] [rbp-A0h] BYREF

  v13 = 0LL;
  LOWORD(v17[0]) = 0;
  memset(&v17[2], 0, 0xA0uLL);
  if ( *(_WORD *)a1 == 23 )
  {
    result = IN6_IS_ADDR_ISATAP(a1 + 8);
    if ( !(_BYTE)result )
      return result;
  }
  result = WfpPoolAllocNonPaged(0x38uLL, 0x6D696E50u, &v13);
  if ( result )
  {
    v3 = (char *)v13;
  }
  else
  {
    v3 = (char *)v13;
    memset(v13, 0, 0x38uLL);
    if ( *(_WORD *)a1 == 2 )
    {
      *((_DWORD *)v3 + 4) = 11;
      v4 = (_DWORD *)(a1 + 8);
      if ( *(_WORD *)a1 != 23 )
        v4 = (_DWORD *)(a1 + 4);
      *((_DWORD *)v3 + 5) = *v4;
      result = IppInspectFindInterfaceByIndex(0LL, 0LL, *(unsigned int *)(a1 + 40));
      v5 = v3 + 40;
      *((_QWORD *)v3 + 5) = result;
      if ( !result )
        goto LABEL_13;
    }
    else
    {
      *((_DWORD *)v3 + 4) = 13;
      v8 = *(_WORD *)a1 == 23;
      v14[1] = 0LL;
      v15 = 0LL;
      v9 = (_OWORD *)(a1 + 8);
      v14[0] = 0LL;
      if ( !v8 )
        v9 = (_OWORD *)(a1 + 4);
      *(_OWORD *)(v3 + 20) = *v9;
      *((_DWORD *)v3 + 9) = *(_DWORD *)(a1 + 40);
      v10 = a1 + 8;
      if ( *(_WORD *)a1 != 23 )
        v10 = a1 + 4;
      v15 = v10 + 12;
      IppInspectReferenceLocalAddress(0LL, 0LL, v14);
      result = v14[0];
      if ( !v14[0] )
        goto LABEL_13;
      v11 = *(_QWORD *)(v14[0] + 8);
      v5 = v3 + 40;
      *((_QWORD *)v3 + 5) = v11;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
      IppDereferenceLocalAddress(v14[0]);
      v3 = (char *)v13;
    }
    LOWORD(v17[0]) = 2;
    v17[4] = *(_DWORD *)(*(_QWORD *)v5 + 8LL);
    result = InternalGetIpInterfaceEntry(v17[4], v17);
    if ( !(_DWORD)result )
    {
      if ( *(_WORD *)((char *)&v17[10] + 1) )
        v3[48] = 1;
      WfpAcquireSmallWriteLock(v6, v16);
      v7 = (__int64 **)qword_1C01C1B28;
      *(_QWORD *)v3 = &gWfpNexthopIfMap;
      *((_QWORD *)v3 + 1) = v7;
      if ( *v7 != &gWfpNexthopIfMap )
        __fastfail(3u);
      *v7 = (__int64 *)v3;
      qword_1C01C1B28 = (__int64)v3;
      result = WfpReleaseSmallWriteLock(&gWfpNexthopIfMap, v16);
      v3 = 0LL;
      v13 = 0LL;
    }
  }
LABEL_13:
  if ( v3 )
  {
    v12 = (void *)*((_QWORD *)v3 + 5);
    if ( v12 )
      IppDereferenceInterface(v12);
    return WfpPoolFree(&v13);
  }
  return result;
}
