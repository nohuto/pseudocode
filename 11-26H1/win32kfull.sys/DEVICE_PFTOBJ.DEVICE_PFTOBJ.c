/*
 * XREFs of ??0DEVICE_PFTOBJ@@QEAA@XZ
 * Callers:
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?GrepGetCharSet@@YAKAEAVDCOBJ@@@Z
 *     ?GrepGetTextFaceW@@YAHAEAVDCOBJ@@HPEAGH@Z
 *     ?vAttemptDeviceMatch@MAPPER@@QEAAXXZ
 *     HDEV_DeleteRfontsAndUnloadDeviceFonts
 *     vLinkEudcPFEs
 *     vUnlinkEudcRFONTs
 *     vUnlinkEudcRFONTsAndPFEs
 * Callees:
 *     <none>
 */

DEVICE_PFTOBJ *__fastcall DEVICE_PFTOBJ::DEVICE_PFTOBJ(DEVICE_PFTOBJ *this, __int64 a2)
{
  *(_QWORD *)this = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2) + 96) + 20400LL);
  return this;
}
