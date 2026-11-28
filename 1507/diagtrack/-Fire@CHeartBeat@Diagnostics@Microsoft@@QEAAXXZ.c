/*
 * XREFs of ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800291A8
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180028FF0 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800293D4 (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180040BC8 (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     ?TryAddHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBUHeartBeatCounters@23@@Z @ 0x18006369C (-TryAddHeartBeat@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBUHeartBeatCounters@23@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CHeartBeat::Fire(Microsoft::Diagnostics::CHeartBeat *this)
{
  char *v2; // rax
  char *v3; // rsi
  char *v4; // rbx
  _QWORD *v5; // r15
  _QWORD *v6; // rax
  _FILETIME FileTimeAsULL; // r12
  int v8; // esi
  _DWORD *v9; // rcx
  char *v10; // [rsp+28h] [rbp-40h] BYREF
  char v11; // [rsp+30h] [rbp-38h]

  Microsoft::Diagnostics::CHeartBeat::UpdateDroppedEtwCounters(this);
  Microsoft::Diagnostics::CScenarioManager::GetScenarioById(qword_1801436D0, &v10, &GUID_NULL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v10);
  v10 = (char *)this + 144;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v11 = 1;
  v2 = (char *)operator new(0x80uLL);
  v3 = v2;
  if ( v2 )
  {
    *((_QWORD *)v2 + 15) = 7LL;
    *((_QWORD *)v2 + 14) = 0LL;
    *((_WORD *)v2 + 48) = 0;
    *(_OWORD *)v2 = *(_OWORD *)((char *)this + 8);
    *((_OWORD *)v2 + 1) = *(_OWORD *)((char *)this + 24);
    *((_OWORD *)v2 + 2) = *(_OWORD *)((char *)this + 40);
    *((_OWORD *)v2 + 3) = *(_OWORD *)((char *)this + 56);
    *((_OWORD *)v2 + 4) = *(_OWORD *)((char *)this + 72);
    *((_OWORD *)v2 + 5) = *(_OWORD *)((char *)this + 88);
    if ( v2 + 96 != (char *)this + 104 )
      std::wstring::assign((void **)v2 + 12, (void **)this + 13, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = 0LL;
  if ( v3 )
    v4 = v3;
  v5 = (_QWORD *)((char *)this + 8);
  memset_0((char *)this + 8, 0, 0x60uLL);
  v6 = (_QWORD *)((char *)this + 104);
  *((_QWORD *)this + 15) = 0LL;
  if ( *((_QWORD *)this + 16) >= 8uLL )
    v6 = (_QWORD *)*v6;
  *(_WORD *)v6 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
  v8 = Microsoft::Diagnostics::CAsimovUploader::TryAddHeartBeat(
         *(_QWORD *)&FileTimeAsULL,
         (const struct Microsoft::Diagnostics::HeartBeatCounters *)v4);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  if ( v8 < 0 )
  {
    *((_QWORD *)this + 3) += *((_QWORD *)v4 + 2);
    *((_DWORD *)this + 14) += *((_DWORD *)v4 + 12);
    *((_DWORD *)this + 9) += *((_DWORD *)v4 + 7);
    *((_DWORD *)this + 8) += *((_DWORD *)v4 + 6);
    *((_DWORD *)this + 17) += *((_DWORD *)v4 + 15);
    *((_DWORD *)this + 15) += *((_DWORD *)v4 + 13);
    *((_DWORD *)this + 4) += *((_DWORD *)v4 + 2);
    *((_DWORD *)this + 25) += *((_DWORD *)v4 + 23);
    *((_DWORD *)this + 10) += *((_DWORD *)v4 + 8);
    *((_QWORD *)this + 6) += *((_QWORD *)v4 + 5);
    *((_DWORD *)this + 19) += *((_DWORD *)v4 + 17);
    *v5 = *(_QWORD *)v4;
    v9 = (_DWORD *)((char *)this + 84);
    if ( *((_DWORD *)this + 21) < *((_DWORD *)v4 + 19) )
      v9 = v4 + 76;
    *((_DWORD *)this + 21) = *v9;
    *((_DWORD *)this + 22) += *((_DWORD *)v4 + 20);
    *((_DWORD *)this + 23) += *((_DWORD *)v4 + 21);
    *((_DWORD *)this + 18) += *((_DWORD *)v4 + 16);
    *((_DWORD *)this + 16) += *((_DWORD *)v4 + 14);
    *((_DWORD *)this + 24) += *((_DWORD *)v4 + 22);
  }
  else
  {
    *v5 = FileTimeAsULL;
  }
  Microsoft::Diagnostics::CHeartBeat::WriteCurrentStateToRegistry(this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  if ( v4 )
  {
    if ( *((_QWORD *)v4 + 15) >= 8uLL )
      operator delete(*((void **)v4 + 12));
    *((_QWORD *)v4 + 15) = 7LL;
    *((_QWORD *)v4 + 14) = 0LL;
    *((_WORD *)v4 + 48) = 0;
    operator delete(v4);
  }
}
