/*
 * XREFs of WfpIpAddressCheckAndAdd
 * Callers:
 *     WfpIpAddressChangeCallback
 * Callees:
 *     __security_check_cookie
 *     IN6_IS_ADDR_ISATAP
 *     InternalGetIpInterfaceEntry
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppInspectFindInterfaceByIndex
 *     IppInspectReferenceLocalAddress
 *     memset
 *     WfpAcquireSmallWriteLock
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseSmallWriteLock
 */

void __fastcall WfpIpAddressCheckAndAdd(__int64 a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rbx
  __int64 v4; // rax
  _QWORD *InterfaceByIndex; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _OWORD *v8; // rax
  bool v9; // zf
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rdx
  void *v13; // rcx
  _DWORD *v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v17[44]; // [rsp+60h] [rbp-A0h] BYREF

  v14 = 0LL;
  memset(v16, 0, sizeof(v16));
  memset(v17, 0, 0xA8uLL);
  if ( *(_WORD *)a1 == 23 && !IN6_IS_ADDR_ISATAP((const IN6_ADDR *)(a1 + 8)) )
  {
    return;
  }
  v2 = WfpPoolAllocNonPaged(0x38uLL, 'minP', &v14);
  v3 = v14;
  if ( !v2 )
  {
    if ( *(_WORD *)a1 == 2 )
    {
      v14[4] = 11;
      v4 = 8LL;
      if ( *(_WORD *)a1 != 23 )
      {
        v4 = 4LL;
      }
      v3[5] = *(_DWORD *)(a1 + v4);
      InterfaceByIndex = IppInspectFindInterfaceByIndex(0, 0, *(_DWORD *)(a1 + 40));
      *((_QWORD *)v3 + 5) = InterfaceByIndex;
      if ( !InterfaceByIndex )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v14[4] = 13;
      v8 = (_OWORD *)(a1 + 8);
      v9 = *(_WORD *)a1 == 23;
      v15[0] = 0LL;
      v15[1] = 0LL;
      if ( !v9 )
      {
        v8 = (_OWORD *)(a1 + 4);
      }
      *(_OWORD *)(v3 + 5) = *v8;
      v3[9] = *(_DWORD *)(a1 + 40);
      if ( *(_WORD *)a1 == 23 )
      {
        v10 = a1 + 20;
      }
      else
      {
        v10 = a1 + 16;
      }
      v15[2] = v10;
      IppInspectReferenceLocalAddress(0, 0, v15);
      v11 = v15[0];
      if ( !v15[0] )
      {
        goto LABEL_21;
      }
      v12 = *(_QWORD *)(v15[0] + 8);
      *((_QWORD *)v3 + 5) = v12;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      IppDereferenceLocalAddress(v11);
    }
    LOWORD(v17[0]) = 2;
    v17[4] = *(_DWORD *)(*((_QWORD *)v3 + 5) + 8LL);
    if ( !(unsigned int)InternalGetIpInterfaceEntry(v17[4], (__int64)v17) )
    {
      if ( *(_WORD *)((char *)&v17[10] + 1) )
      {
        *((_BYTE *)v3 + 48) = 1;
      }
      WfpAcquireSmallWriteLock(v6, (_KLOCK_QUEUE_HANDLE *)v16);
      v7 = (_QWORD *)qword_140231DC8;
      if ( *(PVOID **)qword_140231DC8 != &gWfpNexthopIfMap )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v3 = &gWfpNexthopIfMap;
      *((_QWORD *)v3 + 1) = v7;
      *v7 = v3;
      qword_140231DC8 = (__int64)v3;
      WfpReleaseSmallWriteLock((__int64)&gWfpNexthopIfMap, (_KLOCK_QUEUE_HANDLE *)v16);
      v3 = 0LL;
      v14 = 0LL;
    }
  }
LABEL_21:
  if ( v3 )
  {
    v13 = (void *)*((_QWORD *)v3 + 5);
    if ( v13 )
    {
      IppDereferenceInterface(v13);
    }
    WfpPoolFree((void **)&v14);
  }
}
