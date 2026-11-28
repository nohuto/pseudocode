/*
 * XREFs of IppInterfaceRundown @ 0x1C009F4D4
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C009F390 (McGenControlCallbackV2.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceSubInterface @ 0x1C005AF00 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     TcpipEvaluateNlFilter @ 0x1C0088AEC (TcpipEvaluateNlFilter.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C008C868 (IppGetNextSubInterfaceOnInterface.c)
 *     IppGetNextInterface @ 0x1C0094B04 (IppGetNextInterface.c)
 *     IppGetNextAddress @ 0x1C009C814 (IppGetNextAddress.c)
 *     IppGetFirstInterface @ 0x1C009F314 (IppGetFirstInterface.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qxqqqbq @ 0x1C0156D08 (Template_qxqqqbq.c)
 */

__int64 IppInterfaceRundown()
{
  __int64 result; // rax
  volatile signed __int32 *NextSubInterfaceOnInterface; // rax
  __int64 v2; // r14
  int *i; // rdx
  PRTL_AVL_TABLE *v4; // rsi
  int v5; // r8d
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rax
  __int64 v8; // r14
  __int128 *j; // rdx
  PRTL_AVL_TABLE *v10; // rsi
  __int64 v11; // rbx
  KIRQL NewIrql[8]; // [rsp+58h] [rbp+17h] BYREF
  PRTL_AVL_TABLE *v13; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v14; // [rsp+68h] [rbp+27h] BYREF
  int Parent; // [rsp+70h] [rbp+2Fh] BYREF
  __int128 v16; // [rsp+78h] [rbp+37h] BYREF

  result = (unsigned int)_InterlockedExchangeAdd(&IpModuleStatus, 0);
  if ( (_DWORD)result )
  {
    if ( (_BYTE)Ipv4Global )
    {
      for ( result = (__int64)IppGetFirstInterface((__int64)&Ipv4Global);
            ;
            result = (__int64)IppGetNextInterface((__int64)&Ipv4Global, &v14) )
      {
        v6 = result;
        if ( !result )
          break;
        v14 = *(_QWORD *)(result + 16);
        *(_BYTE *)(result + 396) ^= (*(_BYTE *)(result + 396) ^ (2 * TcpipEvaluateNlFilter(**(_DWORD **)result))) & 2;
        RtlAcquireReadLock((volatile signed __int32 *)(v6 + 376), NewIrql);
        NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface(v6, 0LL, 0LL);
        if ( NextSubInterfaceOnInterface )
        {
          v2 = *(_QWORD *)(*((_QWORD *)NextSubInterfaceOnInterface + 5) + 16LL);
          IppDereferenceSubInterface((PVOID)NextSubInterfaceOnInterface);
        }
        else
        {
          LOBYTE(v2) = 0;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 384));
        KeLowerIrql(NewIrql[0]);
        v13 = 0LL;
        if ( v6 != -592 && *(_DWORD *)(v6 + 608) )
        {
          for ( i = 0LL;
                (int)IppGetNextAddress((volatile signed __int32 *)v6, i, (PRTL_AVL_TABLE *)(v6 + 592), &v13) >= 0;
                i = &Parent )
          {
            v4 = v13;
            if ( dword_1C01C00E4 == 1
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v6 + 396) & 2) != 0)
              && (dword_1C01C6D34 & 0x10000) != 0 )
            {
              Template_qxqqqbq(
                *(_QWORD *)(v6 + 40),
                (unsigned int)&IP_INTERFACE_RUNDOWN,
                v5,
                *(_DWORD *)(v6 + 8),
                v2,
                4,
                (char)v13[2]->BalancedRoot.Parent->Parent,
                0,
                0LL,
                *(_DWORD *)(*(_QWORD *)(v6 + 40) + 32LL));
            }
            Parent = (int)v4[2]->BalancedRoot.Parent->Parent;
            IppDereferenceLocalAddress((__int64)v4);
          }
        }
        IppDereferenceInterface((PVOID)v6);
      }
    }
    if ( (_BYTE)Ipv6Global )
    {
      for ( result = (__int64)IppGetFirstInterface((__int64)&Ipv6Global);
            ;
            result = (__int64)IppGetNextInterface((__int64)&Ipv6Global, &v14) )
      {
        v11 = result;
        if ( !result )
          break;
        v14 = *(_QWORD *)(result + 16);
        *(_BYTE *)(result + 396) ^= (*(_BYTE *)(result + 396) ^ (2 * TcpipEvaluateNlFilter(**(_DWORD **)result))) & 2;
        RtlAcquireReadLock((volatile signed __int32 *)(v11 + 376), NewIrql);
        v7 = IppGetNextSubInterfaceOnInterface(v11, 0LL, 0LL);
        if ( v7 )
        {
          v8 = *(_QWORD *)(*((_QWORD *)v7 + 5) + 16LL);
          IppDereferenceSubInterface((PVOID)v7);
        }
        else
        {
          LOBYTE(v8) = 0;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 384));
        KeLowerIrql(NewIrql[0]);
        v13 = 0LL;
        if ( v11 != -592 && *(_DWORD *)(v11 + 608) )
        {
          for ( j = 0LL;
                (int)IppGetNextAddress((volatile signed __int32 *)v11, j, (PRTL_AVL_TABLE *)(v11 + 592), &v13) >= 0;
                j = &v16 )
          {
            v10 = v13;
            if ( dword_1C01C00E4 == 1
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v11 + 396) & 2) != 0)
              && (dword_1C01C6D34 & 0x10000) != 0 )
            {
              Template_qxqqqbq(
                *(_QWORD *)(v11 + 40),
                (unsigned int)&IP_INTERFACE_RUNDOWN,
                *((unsigned __int16 *)off_1C01B4010 + 3),
                *(_DWORD *)(v11 + 8),
                v8,
                6,
                0,
                *((unsigned __int16 *)off_1C01B4010 + 3),
                (__int64)v13[2]->BalancedRoot.Parent,
                *(_DWORD *)(*(_QWORD *)(v11 + 40) + 32LL));
            }
            v16 = *(_OWORD *)&v10[2]->BalancedRoot.Parent->Parent;
            IppDereferenceLocalAddress((__int64)v10);
          }
        }
        IppDereferenceInterface((PVOID)v11);
      }
    }
  }
  return result;
}
