/*
 * XREFs of ?LoadRegistrySettings@DispBrokerClient@DispBroker@@QEAAXXZ
 * Callers:
 *     ?DispBrokerUpdateKernelDisplayPolicies@@YAXXZ
 *     Win32UserInitialize
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DispBroker::DispBrokerClient::LoadRegistrySettings(DispBroker::DispBrokerClient *this)
{
  int v2; // ebx
  int (*v3)(void); // rax
  __int64 v4; // rcx
  __int64 (*v5)(void); // rax

  v2 = 0;
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this) + 48) + 3448LL);
  if ( v3 )
  {
    if ( v3() >= 0 )
    {
      v5 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v4) + 48) + 3456LL);
      if ( v5 )
      {
        v2 = v5();
      }
    }
  }
  *(_DWORD *)this = v2;
}
