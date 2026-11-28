/*
 * XREFs of ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180006458
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001510 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x18000278C (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005E44 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CServiceModule::FindPenSession(CServiceModule *this, int a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8
  __int64 v4; // r10
  __int64 v5; // rcx

  v2 = *((_DWORD *)this + 67);
  v3 = 0LL;
  if ( !v2 )
    return 0xFFFFFFFFLL;
  v4 = *((_QWORD *)this + 32);
  while ( 1 )
  {
    v5 = *(_QWORD *)(v4 + 8 * v3);
    if ( v5 )
    {
      if ( *(_DWORD *)(v5 + 4) == a2 )
        break;
    }
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= v2 )
      return 0xFFFFFFFFLL;
  }
  return (unsigned int)v3;
}
