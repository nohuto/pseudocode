/*
 * XREFs of PciFpbCopyMemoryRange @ 0x14008226C
 * Callers:
 *     PciFpbCopyResourceDescriptor @ 0x140081490 (PciFpbCopyResourceDescriptor.c)
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x140015DD8 (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x140016E58 (PciFpbGetNextMemoryRange.c)
 *     PciFpbAddMemoryRange @ 0x140082114 (PciFpbAddMemoryRange.c)
 *     PciFpbDestroyMemoryRangeList @ 0x1400823EC (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbCopyMemoryRange(_QWORD *a1, _QWORD *a2)
{
  __int64 *v4; // rdi
  __int64 v5; // rdx
  int v6; // esi
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  a2[1] = a2;
  *a2 = a2;
  v8 = 0LL;
  PciFpbGetFirstMemoryRange(a1, &v8);
  while ( 1 )
  {
    v4 = (__int64 *)v8;
    if ( !v8 )
      break;
    v6 = PciFpbAddMemoryRange(a2, *(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 32));
    if ( v6 < 0 )
    {
      PciFpbDestroyMemoryRangeList(a2, v5);
      return (unsigned int)v6;
    }
    PciFpbGetNextMemoryRange((__int64)a1, v4, &v8, 0);
  }
  return 0LL;
}
