/*
 * XREFs of ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800CE320
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800AF230 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800CB21C (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?Flush@CLocalInterruptSource@@UEAAJXZ @ 0x1800CC120 (-Flush@CLocalInterruptSource@@UEAAJXZ.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800CD350 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x1800CE450 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800CE50C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x1800CE5A8 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CChangeNotify::_FlushAll(CChangeNotify *this, int a2)
{
  CLocalInterruptSource **v4; // rdi
  CLocalInterruptSource *v5; // rdi
  __int64 (__fastcall *v6)(CLocalInterruptSource *); // rsi
  int v7; // edi
  int v8; // esi
  __int64 (__fastcall ***v9)(CCollapsingClient *__hidden); // rcx
  bool v10; // zf
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  ++*((_DWORD *)this + 22);
  *((_DWORD *)this + 24) = 0;
  KillTimer(*((HWND *)this + 3), 1uLL);
  v12 = 0LL;
  *(_QWORD *)SecuritySet = (char *)this + 64;
  while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)SecuritySet) )
  {
    if ( v12 )
      v4 = (CLocalInterruptSource **)(v12 + 8);
    else
      v4 = 0LL;
    v5 = *v4;
    v6 = *(__int64 (__fastcall **)(CLocalInterruptSource *))(*(_QWORD *)v5 + 48LL);
    if ( v6 == CLocalInterruptSource::Flush )
      CLocalInterruptSource::Flush(v5);
    else
      v6(v5);
  }
  v7 = 0;
  do
  {
    v8 = 0;
    *(_QWORD *)SecuritySet = (char *)this + 80;
    v12 = 0LL;
    while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)SecuritySet) )
    {
      if ( v12 )
        v9 = (__int64 (__fastcall ***)(CCollapsingClient *__hidden))(v12 + 8);
      else
        v9 = 0LL;
      if ( !(unsigned int)CCollapsingClient::Flush(v9, 1u) )
        v8 = 1;
    }
    ++v7;
  }
  while ( v8 && v7 < 10 );
  CChangeNotify::_FlushClients(this, a2);
  if ( a2 )
    CChangeNotify::_WaitForCallbacks(this);
  v10 = (*((_DWORD *)this + 22))-- == 1;
  if ( v10 && !a2 && *((_DWORD *)this + 23) )
    CChangeNotify::_FreshenUp(this);
  else
    CChangeNotify::SetFlush(this, 3LL);
}
