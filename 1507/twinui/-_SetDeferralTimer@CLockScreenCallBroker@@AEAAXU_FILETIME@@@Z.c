/*
 * XREFs of ?_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z @ 0x18037BEDC
 * Callers:
 *     ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x18037B590 (-EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CLockScreenCallBroker::_SetDeferralTimer(HWND *this, struct _FILETIME a2)
{
  signed __int64 v3; // r8
  signed __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  struct _FILETIME v7; // [rsp+38h] [rbp+10h]

  v7 = a2;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
  v4 = v7.dwLowDateTime + ((unsigned __int64)v7.dwHighDateTime << 32);
  if ( v4 <= v3 )
    LODWORD(v5) = 10;
  else
    v5 = (v4 - v3) / 0x2710uLL;
  SetTimer(this[10], 1uLL, v5, 0LL);
}
