/*
 * XREFs of ?_IsTheOnlyVisibleTile@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1803FB8F0
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1803F2C50 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall COperationStatusService::_IsTheOnlyVisibleTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  unsigned __int64 v2; // rdi
  char v5; // bl
  struct IOperationStatusTilePriv *v6; // rcx
  __int64 v7; // rax
  char v9; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v10[7]; // [rsp+21h] [rbp-37h] BYREF

  v2 = 0LL;
  v5 = 1;
  while ( v2 < *((_QWORD *)this + 19) )
  {
    v6 = *(struct IOperationStatusTilePriv **)(*((_QWORD *)this + 18) + 8 * v2);
    if ( v6 != a2 )
    {
      v9 = 0;
      if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, char *))(*(_QWORD *)v6 + 208LL))(v6, &v9) >= 0 )
      {
        if ( v9 )
          return 0;
        v7 = *((_QWORD *)this + 18);
        v10[0] = 0;
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v7 + 8 * v2) + 272LL))(
               *(_QWORD *)(v7 + 8 * v2),
               v10) >= 0 )
        {
          if ( v10[0] )
            return 0;
        }
      }
    }
    ++v2;
  }
  return v5;
}
