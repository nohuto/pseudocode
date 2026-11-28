/*
 * XREFs of ?OnAutoAnimateTiles@CAccentTileNotificationHandler@@UEAAJXZ @ 0x180298B20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAccentTileNotificationHandler::OnAutoAnimateTiles(CAccentTileNotificationHandler *this)
{
  __int64 v1; // rbx
  __int64 v2; // rsi

  v1 = *((_QWORD *)this + 2);
  AcquireSRWLockExclusive((PSRWLOCK)(v1 + 376));
  v2 = *(_QWORD *)(v1 + 248);
  if ( v2 && *(_BYTE *)(v1 + 348) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  ReleaseSRWLockExclusive((PSRWLOCK)(v1 + 376));
  return 0LL;
}
