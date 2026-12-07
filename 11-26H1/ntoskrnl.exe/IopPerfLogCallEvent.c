/*
 * XREFs of IopPerfLogCallEvent
 * Callers:
 *     IopPerfCallDriver
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall IopPerfLogCallEvent(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r9
  int v4; // eax
  __int64 v5; // rcx
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  __int128 v8; // [rsp+40h] [rbp-30h]
  int v9; // [rsp+50h] [rbp-20h]
  _QWORD v10[2]; // [rsp+58h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v9 = 0;
  v7 = 0LL;
  v8 = 0LL;
  LODWORD(v7) = *(unsigned __int8 *)(v3 - 72);
  DWORD1(v7) = *(unsigned __int8 *)(v3 - 71);
  v4 = *(_DWORD *)(a2 + 16);
  *((_QWORD *)&v7 + 1) = *(_QWORD *)(a1 + 8LL * *(unsigned __int8 *)(v3 - 72) + 112);
  *((_QWORD *)&v8 + 1) = a2;
  v9 = a3;
  if ( (v4 & 8) != 0 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    if ( v5 )
    {
      v5 = *(_QWORD *)(v5 + 192);
    }
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 192);
  }
  *(_QWORD *)&v8 = v5;
  if ( v5 )
  {
    if ( *(_QWORD *)(v5 + 24) )
    {
      v5 = *(_QWORD *)(v5 + 24);
    }
    *(_QWORD *)&v8 = v5;
  }
  v10[1] = 36LL;
  v10[0] = &v7;
  return EtwTraceKernelEvent((unsigned int)v10, 1, 536870928, 290, 5249026);
}
