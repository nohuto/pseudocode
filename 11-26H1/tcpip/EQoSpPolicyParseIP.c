/*
 * XREFs of EQoSpPolicyParseIP @ 0x14025E3C4
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x14025FD70 (EQoSpRegistryQueryRoutine.c)
 *     EQoSpRegistryQueryRoutineV2 @ 0x14025FF90 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1400B5AE0 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     WPP_SF_lS @ 0x140185C48 (WPP_SF_lS.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall EQoSpPolicyParseIP(char a1, __int64 a2, const WCHAR *a3, unsigned int a4, char a5)
{
  IN6_ADDR v5; // xmm0
  ULONG S_addr; // eax
  PDEVICE_OBJECT v9; // rcx
  unsigned __int16 v10; // dx
  __int16 v11; // dx
  char v12; // r10
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int16 v16; // cx
  int v17; // eax
  struct in_addr Addr; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR Terminator; // [rsp+38h] [rbp-28h] BYREF
  IN6_ADDR a; // [rsp+40h] [rbp-20h] BYREF

  v5 = 0LL;
  Terminator = 0LL;
  S_addr = 0;
  Addr = 0;
  a = 0LL;
  if ( (a4 & 1) != 0 || a4 < 4 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v10 = 27;
    goto LABEL_50;
  }
  if ( a3[((unsigned __int64)a4 >> 1) - 1] )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v10 = 28;
LABEL_50:
    WPP_SF_lS(*((_QWORD *)v9 + 3), v10, (__int64)a3, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
    return 3221225485LL;
  }
  if ( a1 && *a3 == 42 )
  {
    if ( a4 != 4 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v10 = 29;
      goto LABEL_50;
    }
    v11 = 0;
    v12 = 1;
  }
  else
  {
    if ( RtlIpv4StringToAddressW(a3, 1u, &Terminator, &Addr) >= 0 )
    {
      S_addr = Addr.S_un.S_addr;
      v11 = 2;
      v12 = Addr == 0;
    }
    else
    {
      if ( RtlIpv6StringToAddressW(a3, &Terminator, &a) < 0 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v10 = 30;
        goto LABEL_50;
      }
      v12 = IN6_IS_ADDR_UNSPECIFIED(&a);
      S_addr = Addr.S_un.S_addr;
    }
    if ( *Terminator )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v10 = 31;
      goto LABEL_50;
    }
    v5 = a;
  }
  if ( a5 )
  {
    v13 = 140LL;
    v14 = 148LL;
    v15 = 144LL;
  }
  else
  {
    v16 = *(_WORD *)(a2 + 140);
    if ( v16 && v11 && v16 != v11 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v10 = 32;
      goto LABEL_50;
    }
    v13 = 64LL;
    v14 = 72LL;
    v15 = 68LL;
  }
  if ( v11 )
  {
    if ( v11 == 2 )
      *(_DWORD *)(v14 + a2) = S_addr;
    else
      *(IN6_ADDR *)(v14 + a2) = v5;
  }
  else
  {
    *(_OWORD *)(v13 + a2) = 0LL;
    *(_OWORD *)(v13 + a2 + 12) = 0LL;
  }
  v17 = *(_DWORD *)(v15 + a2);
  *(_WORD *)(v13 + a2) = v11;
  *(_DWORD *)(v15 + a2) = v17 ^ ((unsigned __int8)v17 ^ (unsigned __int8)v12) & 1;
  return 0LL;
}
