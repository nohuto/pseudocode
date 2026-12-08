/*
 * XREFs of MiTradeForLeafPage
 * Callers:
 *     MiTradePageMarkedActive
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCopyPage
 *     MiMakeProtoPoolReadOnly
 *     MiReplacePageOfProtoPool
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiTradeForLeafPage(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // edi
  __int64 v5; // rbp
  unsigned int v6; // esi
  int v7; // esi
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  _KSCHEDULING_GROUP_POLICY v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 16);
  if ( (v2 & 0x100) == 0 )
  {
    v3 = v2 & 0x1000;
    v4 = v3 != 0 ? 258 : 256;
    if ( *(_BYTE *)(a1 + 156) == 17 )
    {
      v7 = 0;
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 264);
      v4 = v3 != 0 ? 262 : 260;
      v6 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v6 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v6);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v5 + 24) < 0 );
      }
      v7 = 4;
    }
    MiCopyPage(*(_QWORD *)(a1 + 248), *(_QWORD *)(a1 + 240), v4);
    if ( v7 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 264) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 && *(_BYTE *)(a1 + 156) != 17 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 256) + 32LL) = *(_DWORD *)(*(_QWORD *)(a1 + 256) + 32LL) & 0xFFF8FFFF | 0x50000;
    }
    return 0LL;
  }
  result = MiMakeProtoPoolReadOnly((_QWORD *)a1);
  if ( !(_DWORD)result )
  {
    if ( (int)MiReplacePageOfProtoPool(
                *(_QWORD *)(a1 + 176),
                *(_QWORD *)(a1 + 240),
                *(_QWORD *)(a1 + 248),
                *(_QWORD *)(a1 + 136)) < 0 )
    {
      MiUnlockProtoPoolPage(*(_QWORD *)(a1 + 168), 0x11u);
      return 1LL;
    }
    v9 = *(_QWORD *)(a1 + 256);
    v11.Value = 0;
    *(_DWORD *)(v9 + 32) = *(_DWORD *)(v9 + 32) & 0xFFF8FFFF | 0x50000;
    *(_QWORD *)(*(_QWORD *)(a1 + 256) + 24LL) = *(_QWORD *)(*(_QWORD *)(a1 + 256) + 24LL) & 0xC000000000000000uLL | 1;
    v10 = *(_QWORD *)(a1 + 264);
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v11);
      }
      while ( *(__int64 *)(v10 + 24) < 0 );
    }
    return 0LL;
  }
  return result;
}
