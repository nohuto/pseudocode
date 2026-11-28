/*
 * XREFs of WfpAleValidateWildcardPortRange @ 0x1400F4A50
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x1400F3E90 (InetAcquireWildcardPortUnderLock.c)
 *     InetInspectAcquirePort @ 0x1400F4910 (InetInspectAcquirePort.c)
 * Callees:
 *     FindPermittedPorts @ 0x1400EBF20 (FindPermittedPorts.c)
 */

__int64 __fastcall WfpAleValidateWildcardPortRange(
        unsigned __int16 *a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        _WORD *a7,
        unsigned __int16 *a8)
{
  __int64 v8; // rsi
  unsigned __int16 v9; // bx
  __int64 v14; // rdx
  void *v15; // r10
  __int64 v16; // rax
  __int64 result; // rax
  int v18; // [rsp+50h] [rbp-68h]

  v8 = 0LL;
  v9 = 38;
  if ( *(_WORD *)(a2 + 60) == 2 )
    v9 = 36;
  while ( !(unsigned int)KfdIsLayerEmpty(v9) )
  {
    v14 = *(_QWORD *)(a2 + 488);
    v15 = &gAleNullSid;
    if ( *(_QWORD *)(v14 + 280) )
      v15 = *(void **)(v14 + 280);
    v16 = *(_QWORD *)(v14 + 144);
    if ( v16 )
      v8 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL);
    result = FindPermittedPorts(
               a1,
               v9,
               *(_QWORD *)(*(_QWORD *)(a2 + 480) + 16LL),
               *(unsigned __int16 *)(*(_QWORD *)(a2 + 480) + 10LL),
               v14 + 224,
               *(_DWORD *)(v14 + 72),
               (__int64)v15,
               v8,
               a4,
               a5,
               v18,
               *(_BYTE *)(a2 + 40),
               a7,
               a8);
    if ( (_DWORD)result || v9 != 38 || a3 )
      return result;
    v9 = 36;
  }
  return 0LL;
}
