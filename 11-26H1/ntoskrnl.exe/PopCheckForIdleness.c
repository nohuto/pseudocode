/*
 * XREFs of PopCheckForIdleness
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryActiveProcessorCountEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PopCheckForWork
 *     PopGetPolicyWorker
 */

void PopCheckForIdleness()
{
  signed int ActiveProcessorCount; // ebp
  unsigned __int8 CurrentIrql; // di
  int v2; // esi
  unsigned int v3; // r11d
  unsigned __int64 v4; // rdi
  int v5; // esi
  unsigned __int16 v6; // r10
  int v7; // r8d
  int v8; // r9d
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  signed int v11; // eax
  unsigned __int64 v12; // r9
  unsigned __int16 v13; // r10
  unsigned __int64 v14; // rdx
  __int64 v15; // r8

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v2 = qword_140F11068;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( byte_140F11060 )
  {
    v3 = SharedUserData.TickCount.LowPart - v2;
    if ( (signed int)(SharedUserData.TickCount.LowPart - v2) <= 0 )
    {
      byte_140F11060 = 0;
      goto LABEL_30;
    }
    v4 = KeActiveProcessors.Bitmap[0];
    v5 = 0;
    v6 = 0;
    v7 = 100;
    v8 = 100;
    while ( 1 )
    {
      while ( v4 )
      {
        _BitScanForward64(&v9, v4);
        v4 &= ~(1LL << v9);
        v10 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * v6 + (unsigned __int8)v9)];
        v11 = 100 * (*(_DWORD *)(*(_QWORD *)(v10 + 24) + 652LL) - *(_DWORD *)(v10 + 35252)) / v3;
        if ( v11 < v8 )
        {
          v8 = v11;
        }
        v5 += v11;
      }
      if ( ++v6 >= (unsigned int)KeActiveProcessors.Count )
      {
        break;
      }
      v4 = KeActiveProcessors.Bitmap[v6];
    }
    if ( v8 > 100 )
    {
      v8 = 100;
    }
    else if ( v8 < 0 )
    {
      v8 = 0;
    }
    if ( v5 / ActiveProcessorCount <= 100 )
    {
      v7 = v5 / ActiveProcessorCount;
      if ( v5 / ActiveProcessorCount < 0 )
      {
        v7 = 0;
      }
    }
    dword_140F11044 = v8;
    PopSIdle = v7;
  }
  v12 = KeActiveProcessors.Bitmap[0];
  v13 = 0;
  qword_140F11068 = SharedUserData.TickCountQuad;
  byte_140F11060 = 1;
  while ( 1 )
  {
    while ( v12 )
    {
      _BitScanForward64(&v14, v12);
      v12 &= ~(1LL << v14);
      v15 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * v13 + (unsigned __int8)v14)];
      *(_DWORD *)(v15 + 35252) = *(_DWORD *)(*(_QWORD *)(v15 + 24) + 652LL);
    }
    if ( ++v13 >= (unsigned int)KeActiveProcessors.Count )
    {
      break;
    }
    v12 = KeActiveProcessors.Bitmap[v13];
  }
LABEL_30:
  PopGetPolicyWorker(128);
  PopCheckForWork();
}
