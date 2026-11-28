/*
 * XREFs of ??1CDataDeployment@@UEAA@XZ @ 0x18020A9AC
 * Callers:
 *     ??_ECDataDeployment@@UEAAPEAXI@Z @ 0x18020AE60 (--_ECDataDeployment@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z @ 0x18020B610 (-SetCallback@CDataDeployment@@QEAAXP6AJPEAX@ZQEAX@Z.c)
 *     ?_Delete@?$unique_ptr@VCUpdateSearcher@@U?$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ @ 0x18020BB54 (-_Delete@-$unique_ptr@VCUpdateSearcher@@U-$default_delete@VCUpdateSearcher@@@std@@@std@@AEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@VCaseInsensitiveLessThan@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAY_RESOURCE_TYPE@@@2@@std@@@std@@@std@@@2@0@Z @ 0x18020BCF0 (-erase@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?StopSearch@CUpdateSearcher@@QEAAXXZ @ 0x180214FC8 (-StopSearch@CUpdateSearcher@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDataDeployment::~CDataDeployment(CDataDeployment *this)
{
  __int64 v2; // rsi
  CDataDeployment *v3; // [rsp+40h] [rbp+8h] BYREF
  char *v4; // [rsp+48h] [rbp+10h]

  v3 = this;
  *(_QWORD *)this = &CDataDeployment::`vftable';
  CDataDeployment::SetCallback(this, 0LL, 0LL);
  v4 = (char *)this + 48;
  AcquireSRWLockExclusive((PSRWLOCK)this + 6);
  if ( *((_DWORD *)this + 10) == 1 )
  {
    *((_DWORD *)this + 10) = 0;
    CUpdateSearcher::StopSearch(*((CUpdateSearcher **)this + 8));
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 6);
  std::unique_ptr<CUpdateSearcher>::_Delete((char *)this + 64);
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL))(*((_QWORD *)this + 7));
  std::_Tree<std::_Tmap_traits<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>,CaseInsensitiveLessThan,std::allocator<std::pair<std::wstring const,std::pair<std::wstring,enum DISPLAY_RESOURCE_TYPE>>>,0>>::erase(
    (char *)this + 24,
    &v3,
    **((_QWORD **)this + 3),
    *((_QWORD *)this + 3));
  operator delete(*((void **)this + 3));
}
