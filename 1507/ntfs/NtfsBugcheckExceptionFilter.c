/*
 * XREFs of NtfsBugcheckExceptionFilter @ 0x1C003A614
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021EE8 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_D @ 0x1C0033990 (WPP_SF_D.c)
 */

void __fastcall __noreturn NtfsBugcheckExceptionFilter(__int64 a1, ULONG_PTR *a2)
{
  NTSTATUS v4; // ebx

  v4 = *(_DWORD *)*a2;
  if ( (_BYTE)NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 1640182);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_c6e83e3d614cd57f34df489a652260be_Traceguids, v4);
  }
  KeBugCheckEx(0x24u, 0xB600190701uLL, *a2, a2[1], *(_QWORD *)(*a2 + 16));
}
