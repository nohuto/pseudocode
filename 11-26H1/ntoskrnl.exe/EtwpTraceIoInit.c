/*
 * XREFs of EtwpTraceIoInit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 *     PsGetThreadServerSilo
 */

void __fastcall EtwpTraceIoInit(__int64 a1)
{
  _BYTE *v1; // rax
  __int16 v3; // di
  __int64 v4; // rsi
  PESILO ThreadServerSilo; // rax
  int v6; // ecx
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_BYTE **)(a1 + 184);
  v8 = 0LL;
  v7 = 0LL;
  if ( *v1 == 3 )
  {
    v3 = 268;
  }
  else
  {
    v3 = 271;
    if ( *v1 != 9 )
    {
      v3 = 269;
    }
  }
  v4 = *(_QWORD *)(a1 + 152);
  if ( v4 )
  {
    ThreadServerSilo = PsGetThreadServerSilo(*(PETHREAD *)(a1 + 152));
    *(_QWORD *)&v7 = a1;
    v6 = *(_DWORD *)(v4 + 1296);
  }
  else
  {
    ThreadServerSilo = 0LL;
    *(_QWORD *)&v7 = a1;
    v6 = -1;
  }
  DWORD2(v7) = v6;
  *(_QWORD *)&v8 = &v7;
  *((_QWORD *)&v8 + 1) = 12LL;
  EtwTraceSiloKernelEvent((__int64)ThreadServerSilo, (int)&v8, 1, 0x400u, v3, 23075075);
}
