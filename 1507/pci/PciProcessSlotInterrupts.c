/*
 * XREFs of PciProcessSlotInterrupts @ 0x1C00148A4
 * Callers:
 *     PciProcessHotPlugInterrupts @ 0x1C0014864 (PciProcessHotPlugInterrupts.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     PciQueueHotPlugEvent @ 0x1C0014BAC (PciQueueHotPlugEvent.c)
 */

__int64 __fastcall PciProcessSlotInterrupts(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  int v6; // esi
  __int64 v7; // r14
  int v8; // ebp
  char v9; // al
  int v10; // eax

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 224) )
  {
    while ( 1 )
    {
      v5 = *(_DWORD *)(a2 + 4);
      if ( _bittest(&v5, v2) )
        break;
LABEL_17:
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= *(_DWORD *)(a1 + 224) )
        return 0LL;
    }
    v6 = *(_DWORD *)(a2 + 4 * v2 + 8);
    v7 = 272LL * (unsigned int)v2 + a1 + 232;
    v8 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v6 )
          goto LABEL_17;
        if ( ((1 << v8) & v6) != 0 )
          break;
LABEL_15:
        ++v8;
      }
      v6 &= ~(1 << v8);
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64))(a1 + 192))(v7);
        }
        else
        {
          if ( v8 != 3 )
            goto LABEL_13;
          v9 = (*(__int64 (__fastcall **)(__int64))(a1 + 200))(v7);
        }
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(__int64))(a1 + 184))(v7);
      }
      if ( !v9 )
      {
LABEL_13:
        v10 = 0;
        goto LABEL_14;
      }
      v10 = 1;
LABEL_14:
      if ( (int)PciQueueHotPlugEvent(v7, *(unsigned int *)(v7 + 4LL * (unsigned int)(v10 + 2 * v8) + 216), 0LL) >= 0 )
        goto LABEL_15;
    }
  }
  return 0LL;
}
