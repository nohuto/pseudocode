/*
 * XREFs of ??_ECTileNotificationsMessageHandler@@UEAAPEAXI@Z @ 0x18033E400
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileNotificationsMessageHandler@@UEAA@XZ @ 0x18033E278 (--1CTileNotificationsMessageHandler@@UEAA@XZ.c)
 */

CTileNotificationsMessageHandler *__fastcall CTileNotificationsMessageHandler::`vector deleting destructor'(
        CTileNotificationsMessageHandler *this,
        char a2)
{
  CTileNotificationsMessageHandler::~CTileNotificationsMessageHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
