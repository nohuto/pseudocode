/*
 * XREFs of ?_GetCountTilesWhichCanSwitchMode@COperationStatusService@@AEAAIXZ
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COperationStatusService::_GetCountTilesWhichCanSwitchMode(COperationStatusService *this)
{
  unsigned int v1; // edi
  unsigned __int64 i; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  _BYTE v7[4]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF

  v1 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    v4 = *((_QWORD *)this + 18);
    v7[0] = 0;
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v4 + 8 * i) + 208LL))(*(_QWORD *)(v4 + 8 * i), v7) >= 0 )
    {
      if ( v7[0] )
      {
        v5 = *((_QWORD *)this + 18);
        v8 = 0;
        if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v5 + 8 * i) + 120LL))(*(_QWORD *)(v5 + 8 * i), &v8) >= 0
          && v8 != 2 )
        {
          ++v1;
        }
      }
    }
  }
  return v1;
}
