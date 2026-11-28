/*
 * XREFs of IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C020081C
 * Callers:
 *     IppPreparePacketChecksum @ 0x1C0010460 (IppPreparePacketChecksum.c)
 * Callees:
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x1C0174E2C (IPsecIsChecksumOffloadCoexistenceSupported.c)
 */

char __fastcall IPsecDoesIPsecInterfereWithL4Xsum(__int64 a1, _QWORD *a2, unsigned __int16 a3)
{
  char v5; // bl
  __int64 SecurityContext; // rax
  __int64 v7; // r8

  v5 = 1;
  if ( IPsecIsChecksumOffloadCoexistenceSupported((__int64)a2, a3) )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    if ( SecurityContext )
    {
      v7 = *(_QWORD *)(SecurityContext + 88);
      if ( v7 )
      {
        if ( (*(_DWORD *)(v7 + 464) & 0x100) == 0 )
        {
          if ( *(_QWORD *)(a1 + 152) )
          {
            return 0;
          }
          else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              (__int64)&WPP_36b8d10f896dc691953acf6d6d727ee9_Traceguids,
              *(_DWORD *)(v7 + 216));
          }
        }
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_36b8d10f896dc691953acf6d6d727ee9_Traceguids, *a2);
  }
  return v5;
}
