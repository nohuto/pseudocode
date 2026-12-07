/*
 * XREFs of MiMakePerSessionProtoPte
 * Callers:
 *     MiHandleForkProtoPte
 *     MiHandleForkValidProtoPte
 * Callees:
 *     MiGetProtoPteAddress
 *     MiGetSharedProtos
 *     MiMakePrototypePteDirect
 *     PsGetSessionIdEx
 */

__int64 __fastcall MiMakePerSessionProtoPte(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int SessionId; // ebp
  unsigned int v8; // r14d
  __int64 v9; // rbx
  __int64 ProtoPteAddress; // rsi
  _DWORD *v12; // rdi
  __int64 v13; // rsi
  __int64 SharedProtos; // rax
  __int64 v15[7]; // [rsp+20h] [rbp-38h] BYREF

  SessionId = PsGetSessionIdEx(a1);
  v8 = PsGetSessionIdEx(a2);
  if ( SessionId == v8 )
  {
    return *(_QWORD *)&RtlpInterceptorRoutines;
  }
  v15[0] = *(_QWORD *)(a4 + 80);
  v9 = *(_QWORD *)v15[0];
  if ( (*(_DWORD *)(*(_QWORD *)v15[0] + 56LL) & 8) == 0 )
  {
    return *(_QWORD *)&RtlpInterceptorRoutines;
  }
  if ( (*(_DWORD *)(v9 + 56) & 0x20) == 0 )
  {
    return *(_QWORD *)&RtlpInterceptorRoutines;
  }
  ProtoPteAddress = MiGetProtoPteAddress(a4, (unsigned __int64)(a3 << 25 >> 16) >> 12, 8, v15);
  if ( !ProtoPteAddress )
  {
    return *(_QWORD *)&RtlpInterceptorRoutines;
  }
  v12 = (_DWORD *)v15[0];
  if ( (*(_DWORD *)(v15[0] + 32) & 0x20000) == 0 )
  {
    return *(_QWORD *)&RtlpInterceptorRoutines;
  }
  v13 = ProtoPteAddress - *(_QWORD *)(MiGetSharedProtos(v9, SessionId, v15[0]) + 72);
  SharedProtos = MiGetSharedProtos(v9, v8, (__int64)v12);
  return MiMakePrototypePteDirect(*(_QWORD *)(SharedProtos + 72) + (v13 & 0xFFFFFFFFFFFFFFF8uLL));
}
