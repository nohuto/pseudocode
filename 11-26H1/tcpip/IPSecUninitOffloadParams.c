/*
 * XREFs of IPSecUninitOffloadParams @ 0x140268A90
 * Callers:
 *     IPSecUnplumbHw @ 0x140271F00 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x140272050 (IPSecUnplumbSa.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x140123704 (IPSecDeRefItomIf.c)
 */

__int64 __fastcall IPSecUninitOffloadParams(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
  {
    result = IPSecDeRefItomIf(a1, a1 + 16);
    *v1 = 0LL;
  }
  return result;
}
