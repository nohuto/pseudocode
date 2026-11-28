/*
 * XREFs of ??_ECLambdaCommandHandler@@UEAAPEAXI@Z @ 0x180288160
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CBaseCommandHandler@@MEAA@XZ @ 0x180287F78 (--1CBaseCommandHandler@@MEAA@XZ.c)
 */

CLambdaCommandHandler *__fastcall CLambdaCommandHandler::`vector deleting destructor'(
        CLambdaCommandHandler *this,
        char a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CBaseCommandHandler::~CBaseCommandHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
