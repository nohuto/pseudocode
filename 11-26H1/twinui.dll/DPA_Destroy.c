/*
 * XREFs of DPA_Destroy
 * Callers:
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ
 *     ??1?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ
 *     ??1?$CDPA_Base@VCAutoplayUIData@@V?$CTContainer_PolicyUnOwned@VCAutoplayUIData@@@@@@QEAA@XZ
 *     ?Clone@BUCKET@@QEBAPEAU1@XZ
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ
 *     DPA_DestroyCallback
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

BOOL __stdcall DPA_Destroy(HDPA hdpa)
{
  void *v3; // r8

  if ( !hdpa )
  {
    return 1;
  }
  v3 = (void *)*((_QWORD *)hdpa + 1);
  return (!v3 || HeapFree(*((HANDLE *)hdpa + 2), 0, v3) || ResultFromKnownLastError() >= 0)
      && (int)CCv6s_HeapFree(*((void **)hdpa + 2), hdpa) >= 0;
}
