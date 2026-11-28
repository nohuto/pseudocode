/*
 * XREFs of ?_Delete@?$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@AEAAXXZ @ 0x1801BDA70
 * Callers:
 *     ?reset@?$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@QEAAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1801BDAD4 (-reset@-$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@QEAAXPEAUGameConfig.c)
 *     ??1?$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@QEAA@XZ @ 0x1801BDB04 (--1-$unique_ptr@UGameConfig@ExecutionModel@@Uop_GameConfigdeleter@@@std@@QEAA@XZ.c)
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_N@Z @ 0x1802002C0 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<ExecutionModel::GameConfig,op_GameConfigdeleter>::_Delete(__int64 *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi

  v1 = *a1;
  v2 = 0;
  if ( *a1 )
  {
    operator delete[](*(void **)(v1 + 24));
    if ( *(_DWORD *)(v1 + 16) )
    {
      do
        operator delete[](*(void **)(*(_QWORD *)(v1 + 8) + 16LL * v2++ + 8));
      while ( v2 < *(_DWORD *)(v1 + 16) );
    }
    operator delete[](*(void **)(v1 + 8));
    operator delete((void *)v1);
  }
}
