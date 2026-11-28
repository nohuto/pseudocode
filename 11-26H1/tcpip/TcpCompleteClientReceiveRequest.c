/*
 * XREFs of TcpCompleteClientReceiveRequest @ 0x14002CD00
 * Callers:
 *     TcpSatisfyReceiveRequests @ 0x14002D610 (TcpSatisfyReceiveRequests.c)
 *     TcpFlushTcbDelivery @ 0x1400C318C (TcpFlushTcbDelivery.c)
 *     TcpPushRequestReceive @ 0x1400E07BC (TcpPushRequestReceive.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCompleteClientReceiveRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 (__fastcall *v6)(__int64, __int128 *, __int64, _QWORD); // rsi
  _QWORD *v7; // rax
  __int64 v8; // rdi
  __int16 v9; // r12
  __int16 v10; // r13
  int *v11; // r14
  _DWORD *v12; // r15
  struct _KPROCESS *v13; // rcx
  __int128 *v14; // rdx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned int v18; // ebx
  _OWORD v19[2]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v20; // [rsp+50h] [rbp-19h] BYREF
  __int128 v21; // [rsp+60h] [rbp-9h]
  _BYTE v22[20]; // [rsp+70h] [rbp+7h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))a1)(
             *(_QWORD *)(a1 + 8),
             a2,
             *(_QWORD *)(a1 + 48),
             *(_QWORD *)(a1 + 56));
  v6 = (__int64 (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_140236468;
  if ( qword_140236468 )
  {
    memset(v19, 0, 28);
    v20 = 0LL;
    v21 = 0LL;
    memset(v22, 0, sizeof(v22));
    v7 = *(_QWORD **)(a3 + 32);
    v8 = *(_QWORD *)(a1 + 48);
    v9 = *(_WORD *)(a3 + 118);
    v10 = *(_WORD *)(a3 + 116);
    v11 = (int *)v7[2];
    v12 = **(_DWORD ***)(*v7 + 16LL);
    v13 = *(struct _KPROCESS **)(a3 + 848);
    if ( *(_WORD *)(a3 + 818) == 2 )
    {
      if ( v13 )
        LODWORD(v19[0]) = (unsigned int)PsGetProcessId(v13);
      v14 = v19;
      v15 = *v11;
      v16 = 28LL;
      HIDWORD(v19[0]) = *v12;
      DWORD2(v19[0]) = v15;
      v17 = 1547LL;
      *(_QWORD *)((char *)&v19[1] + 4) = 0LL;
      DWORD1(v19[0]) = v8;
      WORD1(v19[1]) = v10;
      LOWORD(v19[1]) = v9;
    }
    else
    {
      v18 = 1547;
      if ( dword_140236190 == 6 )
        v18 = 1563;
      if ( v13 )
        LODWORD(v20) = (unsigned int)PsGetProcessId(v13);
      v14 = &v20;
      DWORD2(v21) = *v12;
      v16 = 52LL;
      v17 = v18;
      DWORD2(v20) = *v11;
      HIDWORD(v21) = v12[1];
      HIDWORD(v20) = v11[1];
      *(_DWORD *)v22 = v12[2];
      LODWORD(v21) = v11[2];
      *(_DWORD *)&v22[4] = v12[3];
      DWORD1(v21) = v11[3];
      *(_QWORD *)&v22[12] = 0LL;
      DWORD1(v20) = v8;
      *(_WORD *)&v22[10] = v10;
      *(_WORD *)&v22[8] = v9;
    }
    return v6(v17, v14, v16, 0LL);
  }
  return result;
}
