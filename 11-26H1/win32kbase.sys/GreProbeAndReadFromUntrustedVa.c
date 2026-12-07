/*
 * XREFs of ?GreProbeAndReadFromUntrustedVa@@YAXPEAX_KPEBX11@Z
 * Callers:
 *     ?CaptureDEVMODEW@@YAPEAU_devicemodeW@@REAU1@@Z
 *     ?CaptureDriverInfo2W@@YAPEAU_DRIVER_INFO_2W@@PEAU1@@Z
 *     ?GrepProbeAndReadXFROMLFromUntrustedVa@@YA_NPEAU_XFORML@@0@Z
 *     ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 *     NtGdiCreateColorSpace
 *     NtGdiExtCreateRegion
 *     NtGdiOpenDCW
 *     NtGdiPolyPolyDraw
 *     NtGdiRectInRegion
 * Callees:
 *     RtlCopyFromUser
 */

void __fastcall GreProbeAndReadFromUntrustedVa(void *a1, size_t a2, volatile void *a3, size_t a4, unsigned __int64 a5)
{
  if ( a4 >= a2 )
  {
    a4 = a2;
  }
  if ( a4 && (((_DWORD)a5 - 1) & (unsigned int)a3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  RtlCopyFromUser(a1, a3, a4);
}
