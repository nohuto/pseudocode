/*
 * XREFs of DPA_Destroy @ 0x180010D80
 * Callers:
 *     DPA_DestroyCallback @ 0x180010D00 (DPA_DestroyCallback.c)
 *     ??1?$CDPA_Base@VCAutoplayUIData@@V?$CTContainer_PolicyUnOwned@VCAutoplayUIData@@@@@@QEAA@XZ @ 0x1800FF3E8 (--1-$CDPA_Base@VCAutoplayUIData@@V-$CTContainer_PolicyUnOwned@VCAutoplayUIData@@@@@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180103BE4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ??1?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ @ 0x1802726D4 (--1-$CDPA_Base@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QE.c)
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x180289F80 (--1-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     ?Clone@BUCKET@@QEBAPEAU1@XZ @ 0x18039AD54 (-Clone@BUCKET@@QEBAPEAU1@XZ.c)
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ @ 0x18039AE64 (-Destroy@-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18009B86C (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DPA_Destroy(HDPA hdpa)
{
  void *v3; // r8

  if ( !hdpa )
    return 1;
  v3 = (void *)*((_QWORD *)hdpa + 1);
  return (!v3 || HeapFree(*((HANDLE *)hdpa + 2), 0, v3) || (int)ResultFromKnownLastError() >= 0)
      && CCv6s_HeapFree(*((void **)hdpa + 2), hdpa) >= 0;
}
