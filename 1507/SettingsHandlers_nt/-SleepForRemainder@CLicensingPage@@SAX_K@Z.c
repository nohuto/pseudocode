/*
 * XREFs of ?SleepForRemainder@CLicensingPage@@SAX_K@Z @ 0x180041454
 * Callers:
 *     ?Activate@CLicensingPage@@SAJXZ @ 0x180040A80 (-Activate@CLicensingPage@@SAJXZ.c)
 * Callees:
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x180036B40 (--$SafeCastNumber@_KK@@YAJ_KPEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

void __fastcall CLicensingPage::SleepForRemainder(__int64 a1)
{
  ULONGLONG TickCount64; // rax
  int v3; // edi
  __int64 v4; // rsi
  int v5; // ebx
  DWORD v6; // ebx
  DWORD v7; // ecx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  TickCount64 = GetTickCount64();
  v3 = -2147024362;
  v4 = TickCount64 - a1;
  if ( TickCount64 - a1 > TickCount64 )
  {
    v5 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v4 = v8;
  }
  else
  {
    v5 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v5 < 0
    || (int)SafeCastNumber<unsigned __int64,unsigned long>(v4, &v8) < 0
    || ((v6 = 1000 - v8, (unsigned int)v8 > 0x3E8 && (_DWORD)v8 != 0)
      ? (CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362), v6 = v8)
      : (v3 = 0),
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3),
        v7 = v6,
        v3 < 0) )
  {
    v7 = 1000;
  }
  Sleep(v7);
}
