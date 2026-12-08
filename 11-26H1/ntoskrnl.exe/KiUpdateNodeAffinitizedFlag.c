/*
 * XREFs of KiUpdateNodeAffinitizedFlag
 * Callers:
 *     KeStartThread
 *     KiComputeThreadAffinity
 *     KiSetSystemAffinityThread
 *     KiSetUserAffinityThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KiUpdateNodeAffinitizedFlag(struct _KTHREAD *a1)
{
  _KAFFINITY_EX *Affinity; // r10
  unsigned __int16 Count; // r8
  unsigned __int16 v4; // r11
  _KAFFINITY_EX *v5; // rbx
  unsigned __int16 v6; // ax
  $B38C3B1372D6E954799962D5DD404846 *v7; // rdi
  int v8; // ecx
  __int64 result; // rax
  unsigned __int16 i; // dx
  unsigned __int64 j; // r8
  unsigned __int64 v12; // rcx
  __int64 v13; // r10

  Affinity = a1->Affinity;
  Count = KeActiveProcessors.Count;
  v4 = Affinity->Count;
  if ( Affinity->Count >= KeActiveProcessors.Count )
  {
    v5 = a1->Affinity;
  }
  else
  {
    v5 = &KeActiveProcessors;
    Count = Affinity->Count;
  }
  v6 = 0;
  v7 = &Affinity->8;
  while ( 1 )
  {
    if ( v6 >= Count )
    {
      while ( v6 < v5->Count )
      {
        if ( v5->Bitmap[v6] )
        {
          goto LABEL_13;
        }
        ++v6;
      }
      goto LABEL_8;
    }
    if ( Affinity->Bitmap[v6] != KeActiveProcessors.Bitmap[v6] )
    {
      break;
    }
    ++v6;
  }
LABEL_13:
  if ( (unsigned __int16)KeNumberNodes > 1u )
  {
    for ( i = 0; i < v4; ++i )
    {
      for ( j = v7->Bitmap[i]; j; j &= ~v13 )
      {
        _BitScanReverse64(&v12, j);
        v13 = *(_QWORD *)(*(_QWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * i + (int)v12)] + 192)
                        + 128LL);
        if ( (v13 & j) != v13 )
        {
          goto LABEL_14;
        }
      }
    }
LABEL_8:
    v8 = 1;
    goto LABEL_9;
  }
LABEL_14:
  v8 = 0;
LABEL_9:
  result = (a1->Header.Size >> 3) & 1;
  if ( v8 == (_DWORD)result )
  {
    _InterlockedXor(&a1->Header.Lock, 0x80000u);
  }
  return result;
}
