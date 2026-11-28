/*
 * XREFs of IppWaitFlc @ 0x140188780
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_s @ 0x140186F50 (WPP_SF_s_ea_140186F50.c)
 *     IpngpDereferenceDriver @ 0x140187664 (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitFlc(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 19368));
  IpngpDereferenceDriver();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Eu,
      (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids,
      *(const char **)(a1 + 19304));
  }
  return v2;
}
