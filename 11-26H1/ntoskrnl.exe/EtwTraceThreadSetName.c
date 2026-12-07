/*
 * XREFs of EtwTraceThreadSetName
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTraceThreadSetName(__int64 a1)
{
  unsigned __int16 *v1; // rdx
  unsigned int v2; // r10d
  unsigned int v3; // eax
  _DWORD v4[4]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v5[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v6; // [rsp+50h] [rbp-30h]
  __int64 v7; // [rsp+58h] [rbp-28h]
  __int64 *v8; // [rsp+60h] [rbp-20h]
  __int64 v9; // [rsp+68h] [rbp-18h]

  v1 = *(unsigned __int16 **)(a1 + 1696);
  v4[0] = *(_DWORD *)(a1 + 1288);
  v2 = 2;
  v4[1] = *(_DWORD *)(a1 + 1296);
  v5[0] = v4;
  v4[2] = 0;
  v5[1] = 8LL;
  if ( v1 && *((_QWORD *)v1 + 1) )
  {
    v3 = 2048;
    if ( *v1 < 0x800u )
    {
      v3 = *v1;
    }
    v6 = (__int64 *)*((_QWORD *)v1 + 1);
    v7 = v3;
    if ( !v3 || *(_WORD *)(*((_QWORD *)v1 + 1) + 2 * ((unsigned __int64)v3 >> 1) - 2) )
    {
      v9 = 2LL;
      v8 = &EtwpNull;
      v2 = 3;
    }
  }
  else
  {
    v7 = 2LL;
    v6 = &EtwpNull;
  }
  EtwTraceKernelEvent((__int64)v5, v2, 2u, 1352, 0x601802u);
}
