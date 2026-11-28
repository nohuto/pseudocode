/*
 * XREFs of PciProcessSlotInterrupts @ 0x140015570
 * Callers:
 *     PciProcessHotPlugInterrupts @ 0x1400151C0 (PciProcessHotPlugInterrupts.c)
 * Callees:
 *     PciQueueHotPlugEvent @ 0x14001565C (PciQueueHotPlugEvent.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciProcessSlotInterrupts(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  int v7; // esi
  int v8; // ebp
  char v9; // cl
  char v10; // al

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 240) )
  {
    while ( 1 )
    {
      v5 = *(_DWORD *)(a2 + 4);
      if ( _bittest(&v5, v2) )
        break;
LABEL_3:
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 >= *(_DWORD *)(a1 + 240) )
        return 0LL;
    }
    v7 = *(_DWORD *)(a2 + 4 * v2 + 8);
    v8 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v7 )
          goto LABEL_3;
        if ( ((1 << v8) & v7) != 0 )
          break;
LABEL_6:
        ++v8;
      }
      v9 = 0;
      v7 &= ~(1 << v8);
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 208))(a1 + 272LL * (unsigned int)v2 + 248);
        }
        else
        {
          if ( v8 != 3 )
            goto LABEL_12;
          v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 216))(a1 + 272LL * (unsigned int)v2 + 248);
        }
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(__int64))(a1 + 200))(a1 + 272LL * (unsigned int)v2 + 248);
      }
      v9 = v10;
LABEL_12:
      if ( (int)PciQueueHotPlugEvent(
                  a1 + 272LL * (unsigned int)v2 + 248,
                  *(unsigned int *)(a1 + 272LL * (unsigned int)v2 + 248 + 4LL * ((unsigned int)(v9 != 0) + 2 * v8) + 216),
                  0LL) >= 0 )
        goto LABEL_6;
    }
  }
  return 0LL;
}
