/*
 * XREFs of ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x180048110
 * Callers:
 *     <none>
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@@2@@std@@PEAX@2@@Z @ 0x180035DCC (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator_ea_180035DCC.c)
 *     ??0ExclusiveLock@Utils@Diagnostics@Microsoft@@QEAA@AEAVRwMutex@123@@Z @ 0x18004CC58 (--0ExclusiveLock@Utils@Diagnostics@Microsoft@@QEAA@AEAVRwMutex@123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::NotifySettingUpdate(
        Microsoft::Diagnostics::CScenarioManager *this)
{
  char *v2; // rbx
  char *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  int Ptr_high; // ecx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::Diagnostics::Utils::ExclusiveLock::ExclusiveLock(
    (Microsoft::Diagnostics::Utils::ExclusiveLock *)&SRWLock,
    (Microsoft::Diagnostics::CScenarioManager *)((char *)this + 432));
  v2 = (char *)this + 464;
  v3 = (char *)this + 448;
  if ( (char *)this + 448 != (char *)this + 464 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>>>,0>>::_Erase(
      (__int64)this + 448,
      *(void ***)(*(_QWORD *)v3 + 8LL));
    *(_QWORD *)(*(_QWORD *)v3 + 8LL) = *(_QWORD *)v3;
    **(_QWORD **)v3 = *(_QWORD *)v3;
    *(_QWORD *)(*(_QWORD *)v3 + 16LL) = *(_QWORD *)v3;
    *((_QWORD *)this + 57) = 0LL;
    v4 = *(_QWORD *)v3;
    *(_QWORD *)v3 = *(_QWORD *)v2;
    *(_QWORD *)v2 = v4;
    v5 = *((_QWORD *)this + 57);
    *((_QWORD *)this + 57) = *((_QWORD *)this + 59);
    *((_QWORD *)this + 59) = v5;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::map<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>>>,0>>::_Erase(
    (__int64)this + 464,
    *(void ***)(*(_QWORD *)v2 + 8LL));
  *(_QWORD *)(*(_QWORD *)v2 + 8LL) = *(_QWORD *)v2;
  **(_QWORD **)v2 = *(_QWORD *)v2;
  *(_QWORD *)(*(_QWORD *)v2 + 16LL) = *(_QWORD *)v2;
  *((_QWORD *)this + 59) = 0LL;
  Ptr_high = HIDWORD(SRWLock[1].Ptr);
  if ( Ptr_high )
  {
    HIDWORD(SRWLock[1].Ptr) = Ptr_high - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)&SRWLock[1], 0);
    ReleaseSRWLockExclusive(SRWLock);
  }
  Microsoft::Diagnostics::CScenarioManager::RefreshAndSetManifestAndSettingsTimer(this, 0);
}
