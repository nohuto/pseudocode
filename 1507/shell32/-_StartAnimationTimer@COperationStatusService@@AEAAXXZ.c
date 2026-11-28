/*
 * XREFs of ?_StartAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x180342AA8
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x180330750 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180336F28 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall COperationStatusService::_StartAnimationTimer(COperationStatusService *this)
{
  __int64 v1; // rbx
  int v2; // xmm6_4
  int v3; // eax
  int v4; // xmm1_4
  _DWORD v5[6]; // [rsp+20h] [rbp-48h] BYREF
  void (*v6)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-30h]
  __int64 v7; // [rsp+40h] [rbp-28h]

  v1 = *((_QWORD *)this + 41);
  if ( v1 )
  {
    if ( !*(_QWORD *)v1 )
    {
      v2 = *(_DWORD *)(v1 + 16);
      DirectUI::SimpleTimer::Stop(*((DirectUI::SimpleTimer **)this + 41));
      v3 = *(_DWORD *)(v1 + 20);
      v4 = *(_DWORD *)(v1 + 16);
      v5[5] = -1;
      v5[4] = v3;
      v6 = DirectUI::SimpleTimer::s_ActionCallback;
      v5[1] = v2;
      v5[2] = 0;
      v5[3] = v4;
      v5[0] = 40;
      v7 = v1;
      *(_QWORD *)v1 = CreateAction(v5);
    }
  }
}
