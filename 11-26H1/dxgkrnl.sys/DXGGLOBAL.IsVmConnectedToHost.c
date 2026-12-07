/*
 * XREFs of ?IsVmConnectedToHost@DXGGLOBAL@@QEBAEXZ
 * Callers:
 *     ?DxgkIsVmConnectedToHost@@YA_NXZ
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?ReportState@DXGGLOBAL@@QEAAXXZ
 *     ?StartVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     DxgkAttemptOpmVmBusRedirect
 * Callees:
 *     <none>
 */

bool __fastcall DXGGLOBAL::IsVmConnectedToHost(DXGGLOBAL *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 212);
  return v1 && *(_BYTE *)(v1 + 68);
}
