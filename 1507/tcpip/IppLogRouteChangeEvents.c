/*
 * XREFs of IppLogRouteChangeEvents @ 0x1C015CBB0
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C0037C50 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0038008 (IppValidateSetAllRouteParameters.c)
 *     IppDeleteUnicastRoute @ 0x1C008BC14 (IppDeleteUnicastRoute.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C0053E78 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_pqqqsqbbxxqqqqqqqq @ 0x1C015D870 (Template_pqqqsqbbxxqqqqqqqq.c)
 */

__int64 __fastcall IppLogRouteChangeEvents(int a1, __int64 a2, __int64 a3)
{
  char *v3; // rsi
  int v4; // r14d
  int v5; // r15d
  _BYTE *v6; // r13
  int v7; // ebp
  int v8; // r12d
  __int64 result; // rax
  int v12; // edx
  int v13; // [rsp+B0h] [rbp-D8h]
  unsigned int v14; // [rsp+B4h] [rbp-D4h]
  _BYTE v16[4]; // [rsp+C0h] [rbp-C8h] BYREF
  int v17; // [rsp+C4h] [rbp-C4h]
  unsigned __int8 v18; // [rsp+C8h] [rbp-C0h]
  char v19; // [rsp+E8h] [rbp-A0h] BYREF
  _BYTE v20[4]; // [rsp+F0h] [rbp-98h] BYREF
  _BYTE v21[76]; // [rsp+F4h] [rbp-94h] BYREF

  v13 = 0;
  v3 = 0LL;
  v14 = 4;
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  if ( *(int **)(a2 + 120) == &Ipv4Global )
  {
    result = IppGetRouteKeyUnderLock(a3, (__int64)v16);
    if ( (int)result >= 0 )
    {
      v8 = v17;
      v3 = &v19;
      v7 = v18;
      v12 = 0;
      v5 = *(_DWORD *)(a3 + 152);
      goto LABEL_7;
    }
  }
  else
  {
    v14 = 6;
    result = IppGetRouteKeyUnderLock(a3, (__int64)v20);
    if ( (int)result >= 0 )
    {
      v7 = v21[16];
      v4 = 16;
      v12 = 16;
      v6 = v21;
      v13 = 16;
      v3 = (char *)(a3 + 152);
      goto LABEL_7;
    }
  }
  v12 = 0;
LABEL_7:
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (result = *(_QWORD *)(a3 + 48), (*(_BYTE *)(result + 396) & 2) != 0) )
        {
          result = (unsigned int)dword_1C01C6D34;
          if ( (dword_1C01C6D34 & 0x40) != 0 )
            return Template_pqqqsqbbxxqqqqqqqq(
                     *(_QWORD *)(a3 + 48),
                     &IP_ROUTE_DELETED,
                     v14,
                     a3,
                     *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                     v12,
                     v4,
                     *(_QWORD *)(*(_QWORD *)(a2 + 120) + 8LL),
                     v7,
                     v6,
                     v3,
                     0LL,
                     0LL,
                     0,
                     0,
                     0,
                     0,
                     0,
                     v8,
                     v5,
                     v14);
        }
      }
    }
    else if ( dword_1C01C00E4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (result = *(_QWORD *)(a3 + 48), (*(_BYTE *)(result + 396) & 2) != 0) )
      {
        result = (unsigned int)dword_1C01C6D34;
        if ( (dword_1C01C6D34 & 0x80u) != 0 )
          return Template_pqqqsqbbxxqqqqqqqq(
                   *(unsigned int *)(a3 + 104),
                   &IP_ROUTE_PROPERTY_CHANGE,
                   *(_QWORD *)(a2 + 120),
                   a3,
                   *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                   v13,
                   v4,
                   *(_QWORD *)(*(_QWORD *)(a2 + 120) + 8LL),
                   v7,
                   v6,
                   v3,
                   *(unsigned int *)(a3 + 100),
                   *(unsigned int *)(a3 + 104),
                   *(_DWORD *)(a3 + 108),
                   *(_BYTE *)(a3 + 28) & 1,
                   (*(unsigned __int8 *)(a3 + 28) >> 3) & 1,
                   (*(unsigned __int8 *)(a3 + 28) >> 1) & 1,
                   (*(unsigned __int8 *)(a3 + 28) >> 2) & 1,
                   v8,
                   v5,
                   v14);
      }
    }
  }
  else if ( dword_1C01C00E4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_QWORD *)(a3 + 48), (*(_BYTE *)(result + 396) & 2) != 0) )
    {
      result = (unsigned int)dword_1C01C6D34;
      if ( (dword_1C01C6D34 & 0x40) != 0 )
        return Template_pqqqsqbbxxqqqqqqqq(
                 *(_QWORD *)(a3 + 48),
                 &IP_ROUTE_CREATED,
                 v14,
                 a3,
                 *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                 v12,
                 v4,
                 *(_QWORD *)(*(_QWORD *)(a2 + 120) + 8LL),
                 v7,
                 v6,
                 v3,
                 0LL,
                 0LL,
                 0,
                 0,
                 0,
                 0,
                 0,
                 v8,
                 v5,
                 v14);
    }
  }
  return result;
}
