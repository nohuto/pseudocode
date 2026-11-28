/*
 * XREFs of FlGetBufferedSendNblCount @ 0x1C017F3EC
 * Callers:
 *     FlGetBufferedSendNblCount @ 0x1C017F3EC (FlGetBufferedSendNblCount.c)
 *     FlInitiateOffload @ 0x1C017F480 (FlInitiateOffload.c)
 *     FlInitiateOffloadComplete @ 0x1C017F530 (FlInitiateOffloadComplete.c)
 * Callees:
 *     FlGetBufferedSendNblCount @ 0x1C017F3EC (FlGetBufferedSendNblCount.c)
 */

__int64 __fastcall FlGetBufferedSendNblCount(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  char v4; // si
  _QWORD *v6; // r9
  __int64 v7; // rdi
  int BufferedSendNblCount; // eax

  v3 = 0;
  v4 = a3;
  if ( *(_BYTE *)a1 == 17 )
  {
    v6 = *(_QWORD **)(a1 + 144);
    if ( (_BYTE)a3 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL) = a2;
      while ( v6 )
      {
        v6 = (_QWORD *)*v6;
        ++v3;
      }
    }
    else if ( *(int *)(a1 + 24) < 0 )
    {
      while ( v6 )
      {
        v6 = (_QWORD *)*v6;
        ++v3;
      }
    }
  }
  v7 = *(_QWORD *)(a1 + 16);
  while ( v7 )
  {
    LOBYTE(a3) = v4;
    BufferedSendNblCount = FlGetBufferedSendNblCount(v7, a2, a3);
    v7 = *(_QWORD *)(v7 + 8);
    v3 += BufferedSendNblCount;
  }
  return v3;
}
