/*
 * XREFs of ?TPAAPSetCurtainState@CPTPEngine@@AEAAXH@Z
 * Callers:
 *     ?HandleButtonSuppression@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?ProcessInitialization@CPTPEngine@@MEAAJXZ
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?UpdateTPStateIndicator@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUCContactState@@PEAUPTPEnginePointerNode@@@Z
 * Callees:
 *     ?SendEtwOutput@CBasePTPEngine@@IEAAXW4Action@Etw@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 */

void __fastcall CPTPEngine::TPAAPSetCurtainState(CPTPEngine *this, int a2)
{
  int v2; // r10d
  __int128 v3; // xmm0
  _BYTE v4[20]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 842);
  if ( (unsigned __int16)(v2 & 0x8000) >> 15 != (a2 != 0) )
  {
    *(_DWORD *)v4 = a2;
    *(_OWORD *)&v4[4] = 0LL;
    v3 = *(_OWORD *)v4;
    *((_DWORD *)this + 842) = (a2 << 15) ^ (v2 ^ (a2 << 15)) & 0xFFFF7FFF;
    *(_OWORD *)v4 = v3;
    *(_DWORD *)&v4[16] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    CBasePTPEngine::SendEtwOutput((__int64)this, 1, (__int64)v4);
  }
}
