/*
 * XREFs of IpDetachFlProvider @ 0x140187420
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x140186F50 (WPP_SF_s_ea_140186F50.c)
 *     IpDisableFlProviderContext @ 0x140187568 (IpDisableFlProviderContext.c)
 *     IppDetachFlProviderComplete @ 0x140187748 (IppDetachFlProviderComplete.c)
 */

__int64 __fastcall IpDetachFlProvider(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 56);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x20u,
      (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
      *(const char **)(v1 + 8));
  }
  IpDisableFlProviderContext(a1, *(_QWORD *)(a1 + 40));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) == 1 )
    IppDetachFlProviderComplete(v1 + 19384, a1);
  return 259LL;
}
