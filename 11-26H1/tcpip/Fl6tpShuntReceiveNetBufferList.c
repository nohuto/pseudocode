/*
 * XREFs of Fl6tpShuntReceiveNetBufferList @ 0x1401B3210
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1400D4EF0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 */

__int64 *__fastcall Fl6tpShuntReceiveNetBufferList(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, int a6)
{
  bool v6; // zf
  ULONG CurrentProcessorNumber; // eax
  __int64 v13; // r15
  __int64 *v14; // r14
  __int64 i; // rsi
  struct _NET_BUFFER *v16; // rcx
  __int64 v17; // rax
  _QWORD Parameter[2]; // [rsp+20h] [rbp-30h] BYREF
  int v19; // [rsp+30h] [rbp-20h]
  int v20; // [rsp+34h] [rbp-1Ch]
  ULONG *p_Count; // [rsp+38h] [rbp-18h]
  int v22; // [rsp+40h] [rbp-10h]
  int v23; // [rsp+44h] [rbp-Ch]
  __int64 v24; // [rsp+48h] [rbp-8h]
  ULONG Count; // [rsp+80h] [rbp+30h] BYREF

  v6 = *(_DWORD *)(a2 + 1176) == 14;
  v23 = 0;
  Count = 0;
  if ( v6 )
  {
    if ( !Fl6tTeredoShuntReadWrite )
      return a3;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    v13 = *(_QWORD *)(a1 + 992);
    v14 = a3;
    for ( i = 32LL * CurrentProcessorNumber; v14; v14 = (__int64 *)*v14 )
    {
      v16 = (struct _NET_BUFFER *)v14[1];
      v17 = *(_QWORD *)(v13 + i + 8);
      ++*(_QWORD *)(v13 + i);
      ++qword_140231C68;
      *(_QWORD *)(v13 + i + 8) = v17 - 14 + v16->DataLength;
      *((_DWORD *)v14 + 34) |= 0x20000000u;
      NetioAdvanceNetBuffer(v16, 0x2Au);
      v14[25] = 56710LL;
    }
  }
  v20 = a5;
  v22 = a6;
  p_Count = &Count;
  Parameter[0] = a2;
  Parameter[1] = a3;
  v19 = a4;
  v24 = 0LL;
  FlReceiveNetBufferListChainCalloutRoutine(Parameter);
  if ( Count )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 72), Count);
  return 0LL;
}
