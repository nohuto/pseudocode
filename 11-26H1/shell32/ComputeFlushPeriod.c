/*
 * XREFs of ComputeFlushPeriod @ 0x18001D7E0
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x18001DD30 (TlgRegisterAggregateProviderEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ComputeFlushPeriod(unsigned __int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // r8d
  unsigned __int64 v3; // rdx
  int v4; // eax
  unsigned __int64 i; // rdx
  int v6; // eax
  __int128 v8; // [rsp+0h] [rbp-18h]
  unsigned __int64 v9; // [rsp+20h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 328);
  v2 = 0;
  v9 = a1 >> 4;
  v3 = 0LL;
  v8 = *(_OWORD *)(*(_QWORD *)(v1 + 8) - 16LL);
  do
  {
    v4 = *((unsigned __int8 *)&v8 + v3++);
    v2 = (1025 * (v2 + v4)) ^ ((1025 * (v2 + v4)) >> 6);
  }
  while ( v3 < 0x10 );
  for ( i = 0LL; i < 8; ++i )
  {
    v6 = *((unsigned __int8 *)&v9 + i);
    v2 = (1025 * (v2 + v6)) ^ ((1025 * (v2 + v6)) >> 6);
  }
  return 32769 * ((9 * v2) ^ ((9 * v2) >> 11)) % 0x927C0 + 600000;
}
