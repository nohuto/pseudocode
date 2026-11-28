/*
 * XREFs of ?ThawTickleTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327EC0
 * Callers:
 *     ?ExpireTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327260 (-ExpireTile@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetFreezeAutoTickle@CTileNotificationMonitor@@QEAAJPEBG_N@Z @ 0x18032ED9C (-SetFreezeAutoTickle@CTileNotificationMonitor@@QEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::ThawTickleTile(CLiveTileDataProvider *this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( *((_QWORD *)this + 9) )
    return CTileNotificationMonitor::SetFreezeAutoTickle(this, a2, 0);
  return result;
}
