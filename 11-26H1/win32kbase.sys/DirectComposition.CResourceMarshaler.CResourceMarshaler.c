/*
 * XREFs of ??0CResourceMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ??0?$CSharedResourceMarshaler@VCResourceMarshaler@DirectComposition@@$00@DirectComposition@@QEAA@PEBVCSharedSystemResource@1@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0?$CSharedResourceMarshaler@VCResourceMarshaler@DirectComposition@@$0A@@DirectComposition@@QEAA@PEBVCSharedSystemResource@1@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CBaseAnimationMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CBrushMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CCaptureControllerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CInteractionMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CLightMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CNotificationResourceMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CVisualGroupMarshaler@DirectComposition@@QEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CResourceMarshaler::CResourceMarshaler(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 20) = a1 ^ 0xFFFFFFFE;
  result = a1;
  *(_QWORD *)(a1 + 24) = 1LL;
  *(_DWORD *)(a1 + 36) = a2;
  return result;
}
