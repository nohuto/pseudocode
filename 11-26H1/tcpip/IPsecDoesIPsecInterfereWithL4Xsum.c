/*
 * XREFs of IPsecDoesIPsecInterfereWithL4Xsum @ 0x140281BF4
 * Callers:
 *     IppPreparePacketChecksum @ 0x14006B310 (IppPreparePacketChecksum.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x14011E718 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 */

char __fastcall IPsecDoesIPsecInterfereWithL4Xsum(__int64 a1, _QWORD *a2, unsigned __int16 a3)
{
  char v5; // bl
  __int64 SecurityContext; // rax
  __int64 v8; // r9

  v5 = 1;
  if ( IPsecIsChecksumOffloadCoexistenceSupported((__int64)a2, a3) )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    if ( SecurityContext )
    {
      v8 = *(_QWORD *)(SecurityContext + 88);
      if ( v8 )
      {
        if ( (*(_DWORD *)(v8 + 504) & 0x100) == 0 )
        {
          if ( *(_QWORD *)(a1 + 152) )
          {
            return 0;
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
              *(_DWORD *)(v8 + 216));
          }
        }
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids, *a2);
  }
  return v5;
}
