/*
 * XREFs of ?_GetVisibleTileCount@COperationStatusService@@AEAAI_N@Z @ 0x1800B8E34
 * Callers:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800B8D50 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x1802A3710 (-_OnClose@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COperationStatusService::_GetVisibleTileCount(COperationStatusService *this, char a2)
{
  unsigned int v2; // ebx
  unsigned __int64 i; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  char v9; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v10[7]; // [rsp+21h] [rbp-37h] BYREF

  v2 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    v6 = *((_QWORD *)this + 18);
    v9 = 0;
    if ( (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v6 + 8 * i) + 208LL))(*(_QWORD *)(v6 + 8 * i), &v9) >= 0 )
    {
      if ( v9
        || a2
        && (v7 = *((_QWORD *)this + 18),
            v10[0] = 0,
            (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v7 + 8 * i) + 272LL))(*(_QWORD *)(v7 + 8 * i), v10) >= 0)
        && v10[0] )
      {
        ++v2;
      }
    }
  }
  return v2;
}
