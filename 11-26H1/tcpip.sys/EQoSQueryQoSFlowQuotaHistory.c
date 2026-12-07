/*
 * XREFs of EQoSQueryQoSFlowQuotaHistory
 * Callers:
 *     EQoSQueryPolicyQuotaHistory
 * Callees:
 *     _guard_dispatch_icall
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
 */

__int64 __fastcall EQoSQueryQoSFlowQuotaHistory(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // ebx
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h]

  v12 = 0LL;
  v11 = 0LL;
  if ( RoReferenceEx(&dword_140233020, a2, a1) )
  {
    v8 = *(_QWORD *)(qword_140233018 + 8);
    *(_QWORD *)&v11 = v7;
    v9 = (*(__int64 (__fastcall **)(__int128 *))(v8 + 136))(&v11);
    if ( v9 >= 0 )
    {
      *a2 = *((_QWORD *)&v11 + 1);
      *a3 = v12;
      *a4 = HIDWORD(v12);
    }
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return (unsigned int)v9;
}
