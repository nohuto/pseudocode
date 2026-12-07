/*
 * XREFs of EQoSQueryQoSFlowStatistics
 * Callers:
 *     EQoSpCounterSetCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
 */

__int64 __fastcall EQoSQueryQoSFlowStatistics(__int64 a1, _DWORD *a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // ebx
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-10h]

  v14 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v11 = 0LL;
  if ( RoReferenceEx(&dword_140233020, a2, a1) )
  {
    v8 = *(_QWORD *)(qword_140233018 + 8);
    *((_QWORD *)&v11 + 1) = &v12;
    *(_QWORD *)&v12 = 0x2800000000LL;
    *(_QWORD *)&v11 = v7;
    v9 = (*(__int64 (__fastcall **)(__int128 *))(v8 + 96))(&v11);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    if ( v9 >= 0 )
    {
      *a2 = v13;
      *a3 = v14;
      *a4 = DWORD2(v12);
    }
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return (unsigned int)v9;
}
