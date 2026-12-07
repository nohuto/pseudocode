/*
 * XREFs of ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 * Callers:
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?BackPropagateSmallBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 *     ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 *     ?CopyFromUser@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?CopyToClientFromUmpd@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?CopyToUser@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?UMPDDrvDitherColor@@YAKPEAUDHPDEV__@@KKPEAK@Z
 *     ?UMPDDrvEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDDrvQueryAdvanceWidths@@YAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?UMPDDrvQueryDeviceSupport@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_XFORMOBJ@@KKPEAXK3@Z
 *     ?UMPDDrvQueryFont@@YAPEAU_IFIMETRICS@@PEAUDHPDEV__@@_KKPEAK@Z
 *     ?UMPDDrvQueryFontTree@@YAPEAXPEAUDHPDEV__@@_KKKPEAK@Z
 *     ?ZeroUserMemory@UMPDOBJ@@QEAAXPEAX_K@Z
 * Callees:
 *     ?bSandboxedClient@UMPDOBJ@@QEAAHXZ
 */

char *__fastcall UMPDOBJ::GetKernelPtr(char **this, char *a2)
{
  int v4; // eax
  __int64 v5; // r8
  char *result; // rax

  v4 = UMPDOBJ::bSandboxedClient((UMPDOBJ *)this);
  v5 = 0LL;
  if ( !v4 )
  {
    return a2;
  }
  result = this[51];
  if ( result )
  {
    if ( a2 )
    {
      return &a2[*((_QWORD *)result + 8)];
    }
    return (char *)v5;
  }
  return result;
}
