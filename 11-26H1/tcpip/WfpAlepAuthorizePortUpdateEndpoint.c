/*
 * XREFs of WfpAlepAuthorizePortUpdateEndpoint @ 0x1400AB3D0
 * Callers:
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1400AA990 (WfpAlepReauthorizeOrReclassifyPort.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400AABF0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x140153BA0 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpAleSetBoundLocalAddress @ 0x1400AEC80 (WfpAleSetBoundLocalAddress.c)
 */

__int64 __fastcall WfpAlepAuthorizePortUpdateEndpoint(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 216);
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
    WfpAleSetBoundLocalAddress(*(_QWORD *)(a1 + 16), v1);
  result = *(unsigned __int16 *)(a1 + 224);
  *(_WORD *)(v3 + 62) = result;
  return result;
}
