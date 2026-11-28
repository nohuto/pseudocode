/*
 * XREFs of ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x1800CE450
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800CE320 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800AF230 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800CB028 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?v_ForceWaitForCallbacks@CRegisteredClient@@MEAAHXZ @ 0x1800CD170 (-v_ForceWaitForCallbacks@CRegisteredClient@@MEAAHXZ.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800CE50C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x1800CE5A8 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CChangeNotify::_FlushClients(CChangeNotify *this, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(CRegisteredClient *); // rdi
  int v6; // eax
  unsigned int v7; // edx
  char *v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  v9 = 0LL;
  v8 = (char *)this + 72;
  while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v8) )
  {
    v4 = v9;
    if ( v9 )
      v4 = v9 + 8;
    v5 = *(__int64 (__fastcall **)(CRegisteredClient *))(*(_QWORD *)v4 + 56LL);
    if ( v5 == CRegisteredClient::v_ForceWaitForCallbacks )
      v6 = CRegisteredClient::v_ForceWaitForCallbacks((CRegisteredClient *)v4);
    else
      v6 = v5((CRegisteredClient *)v4);
    v7 = a2;
    if ( v6 )
      v7 = 1;
    if ( v7 || *(_DWORD *)(v4 + 68) < *(_DWORD *)(v4 + 72) )
      CCollapsingClient::_FlushNow((__int64 (__fastcall ***)(CCollapsingClient *__hidden))v4, v7);
    else
      CChangeNotify::SetFlush(*(_QWORD *)(v4 + 48), 1LL);
    *(_DWORD *)(v4 + 68) = 0;
    if ( (*(_DWORD *)(v4 + 92) & 0x2000) != 0 )
      CChangeNotify::_WaitForCallbacks(this);
  }
}
