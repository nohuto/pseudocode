/*
 * XREFs of MiTryLockVad
 * Callers:
 *     MiObtainReferencedVadEx
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 */

__int64 __fastcall MiTryLockVad(__int64 a1, __int64 a2)
{
  int v2; // edi
  struct _KTHREAD *v4; // rsi
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax

  v2 = *(_DWORD *)(a1 + 1448);
  if ( (v2 & 0x80u) != 0 )
  {
    return 0LL;
  }
  v4 = (struct _KTHREAD *)(a2 + 40);
  v5 = 1;
  v6 = KeAbPreAcquire((struct _KTHREAD *)(a2 + 40), 0LL);
  if ( _interlockedbittestandset64(&v4->Header.Lock, 0LL) )
  {
    if ( v6 )
    {
      KeAbPostReleaseEx(v4, v6);
    }
    return 0;
  }
  else
  {
    if ( v6 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v6 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v6 + 10) = 1;
      }
    }
    *(_DWORD *)(a1 + 1448) = v2 | 0x80;
  }
  return v5;
}
