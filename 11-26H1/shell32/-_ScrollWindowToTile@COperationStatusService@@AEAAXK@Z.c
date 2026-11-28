/*
 * XREFs of ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x1803FD230
 * Callers:
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800BA788 (-_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803FC6B4 (-_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803FC7A4 (-_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusService::_ScrollWindowToTile(COperationStatusService *this, int a2)
{
  char v2; // si
  unsigned __int64 i; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  char v11; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v12[3]; // [rsp+21h] [rbp-37h] BYREF
  int v13; // [rsp+24h] [rbp-34h] BYREF

  v2 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    if ( v2 )
      break;
    v6 = *((_QWORD *)this + 18);
    v13 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v6 + 8 * i) + 72LL))(*(_QWORD *)(v6 + 8 * i), &v13) >= 0
      && v13 == a2 )
    {
      v7 = *((_QWORD *)this + 18);
      v11 = 0;
      if ( (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v7 + 8 * i) + 208LL))(*(_QWORD *)(v7 + 8 * i), &v11) >= 0 )
      {
        if ( v11 )
        {
          v8 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 224LL))(v8);
          v9 = *((_QWORD *)this + 18);
          v12[0] = 0;
          if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v9 + 8 * i) + 272LL))(
                 *(_QWORD *)(v9 + 8 * i),
                 v12) >= 0
            && !v12[0] )
          {
            v10 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 216LL))(v10);
          }
        }
      }
      v2 = 1;
    }
  }
}
