/*
 * XREFs of IppRemoveCompartment @ 0x1C0163BC0
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C007FD10 (IpFlcDeleteInterface.c)
 *     IppCleanupCompartmentManager @ 0x1C0163AE0 (IppCleanupCompartmentManager.c)
 * Callees:
 *     WPP_SF_sD @ 0x1C0154078 (WPP_SF_sD.c)
 */

__int64 __fastcall IppRemoveCompartment(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _QWORD *v4; // rdx
  int v6; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 120);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD **)(a1 + 32);
  if ( *(_QWORD *)(v3 + 8) != a1 + 24 || *v4 != a1 + 24 )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  --*(_DWORD *)(v2 + 17912);
  *(_BYTE *)(a1 + 40) |= 1u;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v6 = *(_DWORD *)a1;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_3c3ef43f0f13247dca9b2d3cc63e1d5f_Traceguids,
      *(const char **)(*(_QWORD *)(a1 + 120) + 8LL),
      v6);
  }
  return IppDereferenceCompartment(a1);
}
