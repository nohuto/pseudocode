/*
 * XREFs of FlSendPackets
 * Callers:
 *     IppFragmentPackets
 * Callees:
 *     _guard_dispatch_icall
 *     FlpSendPacketsHelper
 */

void __fastcall FlSendPackets(__int64 a1, unsigned __int8 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  unsigned __int16 v7; // bx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD *); // r9

  v5 = *(_QWORD *)(a1 + 72);
  v7 = 2048;
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(v8 + 424);
  if ( *(_WORD *)(v8 + 92) != 2 )
  {
    v7 = -31011;
  }
  if ( v9 )
  {
    a3 = (_QWORD *)v9(v5, a2, a3);
  }
  if ( a3 )
  {
    FlpSendPacketsHelper(a1, a2, v7, a3);
  }
}
