/*
 * XREFs of IppInterfaceRundown @ 0x140189674
 * Callers:
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IppGetNextAddress @ 0x140085F04 (IppGetNextAddress.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400889A0 (IppGetNextSubInterfaceOnInterface.c)
 *     TcpipEvaluateNlFilter @ 0x1400CE0F0 (TcpipEvaluateNlFilter.c)
 *     IppGetNextInterface @ 0x1400D06A0 (IppGetNextInterface.c)
 *     McTemplateK0qqqz_EtwWriteTransfer @ 0x140129520 (McTemplateK0qqqz_EtwWriteTransfer.c)
 *     McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer @ 0x1401503E0 (McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer.c)
 */

void IppInterfaceRundown()
{
  __int64 *i; // rdx
  _QWORD *NextSubInterfaceOnInterface; // rax
  __int64 v2; // r14
  __int64 v3; // rdx
  __int64 v4; // r8
  int *j; // rdx
  __int64 v6; // rsi
  _QWORD *v7; // rsi
  _QWORD *k; // rdi
  _QWORD *NextInterface; // rax
  __int64 v10; // rbx
  __int64 *m; // rdx
  _QWORD *v12; // rax
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  __int128 *n; // rdx
  __int64 v17; // rsi
  _QWORD *v18; // rsi
  _QWORD *ii; // rdi
  _QWORD *v20; // rax
  __int64 v21; // rbx
  int v22; // [rsp+58h] [rbp-31h]
  __int128 v23; // [rsp+A0h] [rbp+17h] BYREF
  KIRQL v24; // [rsp+F0h] [rbp+67h] BYREF
  int v25; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v26; // [rsp+100h] [rbp+77h] BYREF
  __int64 v27; // [rsp+108h] [rbp+7Fh] BYREF

  v24 = 0;
  if ( IpModuleStatus == 127 )
  {
    if ( (_BYTE)Ipv4Global )
    {
      for ( i = 0LL; ; i = &v27 )
      {
        NextInterface = IppGetNextInterface((__int64)&Ipv4Global, i);
        v10 = (__int64)NextInterface;
        if ( !NextInterface )
          break;
        v27 = NextInterface[2];
        *((_BYTE *)NextInterface + 396) ^= (*((_BYTE *)NextInterface + 396) ^ (2
                                                                             * TcpipEvaluateNlFilter(*(_DWORD *)*NextInterface))) & 2;
        RtlAcquireReadLock((volatile signed __int32 *)(v10 + 376), &v24);
        NextSubInterfaceOnInterface = IppGetNextSubInterfaceOnInterface(v10, 0LL, 0LL);
        if ( NextSubInterfaceOnInterface )
        {
          v2 = *(_QWORD *)(NextSubInterfaceOnInterface[5] + 16LL);
          IppDereferenceSubInterface(NextSubInterfaceOnInterface);
        }
        else
        {
          LOBYTE(v2) = 0;
        }
        RtlReleaseReadLock(v10 + 376, v24);
        v26 = 0LL;
        if ( v10 != -592 && *(_DWORD *)(v10 + 608) )
        {
          for ( j = 0LL; (int)IppGetNextAddress((volatile signed __int32 *)v10, j, v10 + 592, &v26) >= 0; j = &v25 )
          {
            v6 = v26;
            if ( dword_14022C424
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v10 + 396) & 2) != 0)
              && (byte_140236826 & 0x20) != 0 )
            {
              McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)v10,
                *(_QWORD *)(v10 + 48),
                *(_DWORD *)(v10 + 8),
                v2,
                4,
                ***(_DWORD ***)(v26 + 16),
                0,
                0LL,
                *(_DWORD *)(*(_QWORD *)(v10 + 48) + 20LL),
                **(_DWORD **)v10,
                v22,
                *(_DWORD *)(v10 + 56),
                *(_DWORD *)(v10 + 400),
                *(_DWORD *)(v10 + 40) != 0,
                *(_DWORD *)(v10 + 404),
                *(_QWORD *)(v10 + 392),
                *(_DWORD *)(v10 + 1004),
                *(_DWORD *)(v10 + 368),
                *(_DWORD *)(v10 + 1012));
            }
            v25 = ***(_DWORD ***)(v6 + 16);
            IppDereferenceLocalAddress(v6);
          }
        }
        v7 = *(_QWORD **)(v10 + 96);
        for ( k = (_QWORD *)*v7; k != v7; k = (_QWORD *)*k )
        {
          if ( dword_14022C424
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v10 + 396) & 2) != 0)
            && (byte_140236826 & 0x20) != 0 )
          {
            McTemplateK0qqqz_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v3,
              v4,
              *(_DWORD *)(v10 + 8),
              **(_DWORD **)v10,
              2,
              (const wchar_t *)(k[2] + 28LL));
          }
        }
        IppDereferenceInterface((PVOID)v10);
      }
    }
    if ( (_BYTE)Ipv6Global )
    {
      for ( m = 0LL; ; m = &v27 )
      {
        v20 = IppGetNextInterface((__int64)&Ipv6Global, m);
        v21 = (__int64)v20;
        if ( !v20 )
          break;
        v27 = v20[2];
        *((_BYTE *)v20 + 396) ^= (*((_BYTE *)v20 + 396) ^ (2 * TcpipEvaluateNlFilter(*(_DWORD *)*v20))) & 2;
        RtlAcquireReadLock((volatile signed __int32 *)(v21 + 376), &v24);
        v12 = IppGetNextSubInterfaceOnInterface(v21, 0LL, 0LL);
        if ( v12 )
        {
          v13 = *(_QWORD *)(v12[5] + 16LL);
          IppDereferenceSubInterface(v12);
        }
        else
        {
          LOBYTE(v13) = 0;
        }
        RtlReleaseReadLock(v21 + 376, v24);
        v26 = 0LL;
        if ( v21 != -592 && *(_DWORD *)(v21 + 608) )
        {
          for ( n = 0LL; (int)IppGetNextAddress((volatile signed __int32 *)v21, n, v21 + 592, &v26) >= 0; n = &v23 )
          {
            v17 = v26;
            if ( dword_14022C424
              && (!TcpipTraceFiltersExist || (*(_BYTE *)(v21 + 396) & 2) != 0)
              && (byte_140236826 & 0x20) != 0 )
            {
              McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                *(_QWORD *)v21,
                *(_QWORD *)(v21 + 48),
                *(_DWORD *)(v21 + 8),
                v13,
                6,
                0,
                *((unsigned __int16 *)off_1402243B0 + 3),
                **(_QWORD **)(v26 + 16),
                *(_DWORD *)(*(_QWORD *)(v21 + 48) + 20LL),
                **(_DWORD **)v21,
                v22,
                *(_DWORD *)(v21 + 56),
                *(_DWORD *)(v21 + 400),
                *(_DWORD *)(v21 + 40) != 0,
                *(_DWORD *)(v21 + 404),
                *(_QWORD *)(v21 + 392),
                *(_DWORD *)(v21 + 1004),
                *(_DWORD *)(v21 + 368),
                *(_DWORD *)(v21 + 1012));
            }
            v23 = *(_OWORD *)**(_QWORD **)(v17 + 16);
            IppDereferenceLocalAddress(v17);
          }
        }
        v18 = *(_QWORD **)(v21 + 96);
        for ( ii = (_QWORD *)*v18; ii != v18; ii = (_QWORD *)*ii )
        {
          if ( dword_14022C424
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v21 + 396) & 2) != 0)
            && (byte_140236826 & 0x20) != 0 )
          {
            McTemplateK0qqqz_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v14,
              v15,
              *(_DWORD *)(v21 + 8),
              **(_DWORD **)v21,
              23,
              (const wchar_t *)(ii[2] + 28LL));
          }
        }
        IppDereferenceInterface((PVOID)v21);
      }
    }
  }
}
