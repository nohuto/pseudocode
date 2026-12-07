/*
 * XREFs of ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 * Callers:
 *     ?StaticPerfDataCollectionThread@GamingOverlayExperienceManager@@CAKPEAX@Z
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z
 *     ??$_Emplace_front_internal@AEBUtagPRESENTFRAME@@@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@AEAAXAEBUtagPRESENTFRAME@@@Z
 *     ??$_Emplace_reallocate@AEBN@?$vector@NV?$allocator@N@std@@@std@@AEAAPEANQEANAEBN@Z
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z
 *     ??1?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?PdhCloseQuery@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1Cpu@@UEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@AEAAXXZ
 *     ?at@?$deque@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@QEAAAEAUguid@winrt@@_K@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?erase@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagPRESENTFRAME@@@std@@@std@@@2@0@Z
 *     ?erase@?$vector@NV?$allocator@N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@2@@Z
 *     ?GetCpuSpeed@GamingOverlayExperienceManager@@AEAAJPEAN@Z
 *     ?GetDedicatedVideoMemoryCap@GamingOverlayExperienceManager@@AEAA_KXZ
 *     ?GetMemoryUsage@Cpu@@QEAAJPEAN0@Z
 *     ?GetRawData@GamingOverlayExperienceManager@@AEAAJQEAXQEAKPEAV?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@Z
 *     ?InitializeCpuQuery@Cpu@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Pdh_Failed@GamingOverlayExperienceManager@@AEAA_NJ@Z
 *     ?reset@?$unique_any_array_ptr@UtagPRESENTFRAME@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopPerfThread@GamingOverlayExperienceManager@@AEAAXXZ
 *     ?TmQueryPcwCounter@Cpu@@QEAAJPEAPEAU_COUNTER_BUFFER@@0PEAX@Z
 *     ?UpdateCpuQuery@Cpu@@QEAAJPEAN@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall GamingOverlayExperienceManager::PerfDataCollectionThread(GamingOverlayExperienceManager *this)
{
  int v2; // r15d
  _RTL_CRITICAL_SECTION *v3; // r12
  PDH_STATUS v4; // eax
  GamingOverlayExperienceManager *v5; // rcx
  int v6; // edx
  void **v7; // r14
  PDH_STATUS v8; // eax
  GamingOverlayExperienceManager *v9; // rcx
  int v10; // edx
  GamingOverlayExperienceManager *v11; // rcx
  int updated; // eax
  int PcwCounter; // ebx
  __int64 v14; // rdx
  _QWORD *v15; // rdi
  DWORD v16; // ebx
  __int64 v17; // rax
  HRESULT v18; // eax
  BOOL ExitCodeProcess; // eax
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, __int128 *, unsigned int *); // rbx
  int v22; // eax
  unsigned __int64 v23; // rax
  unsigned int v24; // ebx
  unsigned __int64 v25; // r13
  __int32 v26; // r15d
  _RTL_CRITICAL_SECTION *v27; // rdi
  int v28; // ebx
  int v29; // r14d
  unsigned __int64 v30; // r12
  unsigned __int64 *v31; // rax
  __int32 v32; // ecx
  void **v33; // rdi
  _BYTE *v34; // rdx
  PDH_STATUS Data; // eax
  GamingOverlayExperienceManager *v36; // rcx
  int v37; // edx
  wil::details::in1diag3 *v38; // rcx
  _DWORD *v39; // rbx
  PDH_STATUS RawData; // eax
  GamingOverlayExperienceManager *v41; // rcx
  int v42; // edx
  __int64 v43; // rcx
  _QWORD *v44; // rax
  __int64 v45; // rdx
  Cpu *v46; // rcx
  GamingOverlayExperienceManager *v47; // rcx
  Cpu *v48; // rcx
  __int64 *v49; // rbx
  __int64 v50; // rcx
  double v51; // xmm0_8
  __int64 v52; // rax
  double v53; // xmm0_8
  double *v54; // rdx
  __int64 *v55; // rbx
  __int64 *v56; // r8
  _BYTE *v57; // rdx
  __int64 *v58; // rbx
  __int64 v59; // rax
  _BYTE *v60; // rdx
  __int64 v61; // rdx
  const struct std::nothrow_t *v62; // rdx
  unsigned __int64 v64; // r9
  const struct std::nothrow_t *v65; // rdx
  _RTL_CRITICAL_SECTION *v66; // [rsp+38h] [rbp-D0h] BYREF
  _RTL_CRITICAL_SECTION *v67; // [rsp+40h] [rbp-C8h] BYREF
  int v68; // [rsp+48h] [rbp-C0h] BYREF
  clock_t v69; // [rsp+4Ch] [rbp-BCh]
  __int64 v70; // [rsp+50h] [rbp-B8h]
  HANDLE hProcess; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v72[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v73[3]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v74; // [rsp+90h] [rbp-78h] BYREF
  __int64 v75; // [rsp+98h] [rbp-70h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-68h] BYREF
  __int64 *v77; // [rsp+A8h] [rbp-60h] BYREF
  DWORD ExitCode[2]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v79; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+D0h] [rbp-38h] BYREF
  PDH_HQUERY phQuery; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v82; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v83; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v84; // [rsp+100h] [rbp-8h]
  __int128 v85; // [rsp+108h] [rbp+0h] BYREF
  void *v86[2]; // [rsp+118h] [rbp+10h] BYREF
  struct _COUNTER_BUFFER *v87[2]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v85 = 0uLL;
  v79 = 0;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(&v82);
  v2 = 0;
  LODWORD(v70) = 0;
  v3 = 0LL;
  v67 = 0LL;
  v69 = clock();
  v86[1] = 0LL;
  v86[0] = &Cpu::`vftable';
  *(_OWORD *)v87 = 0LL;
  hProcess = 0LL;
  phQuery = 0LL;
  v4 = PdhOpenQueryW(0LL, 0LL, &phQuery);
  if ( GamingOverlayExperienceManager::Pdh_Failed(v5, v4) && v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1044LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)(unsigned int)v6);
  }
  v7 = (void **)((char *)this + 1168);
  v8 = PdhAddCounterW(phQuery, L"\\GPU Adapter Memory(*)\\Dedicated Usage", 0LL, (PDH_HCOUNTER *)this + 146);
  if ( GamingOverlayExperienceManager::Pdh_Failed(v9, v8) )
  {
    v11 = retaddr;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1050LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  _InterlockedExchange64(
    (volatile __int64 *)this + 148,
    GamingOverlayExperienceManager::GetDedicatedVideoMemoryCap(v11));
  updated = Cpu::InitializeCpuQuery((Cpu *)v86);
  PcwCounter = updated;
  if ( updated >= 0 )
  {
    while ( 1 )
    {
      v15 = (_QWORD *)((char *)this + 1144);
      v16 = *((_DWORD *)this + 264);
      if ( v16 && !*((_QWORD *)this + 120) || v2 != v16 || !*((_BYTE *)this + 1060) )
      {
        *((_BYTE *)this + 1060) = 1;
        LODWORD(v70) = v16;
        std::deque<tagPRESENTFRAME>::_Tidy(&v82);
        v67 = 0LL;
        wil::EnterCriticalSection(&v67, (_RTL_CRITICAL_SECTION *)((char *)this + 1072));
        v17 = *((_QWORD *)this + 139);
        if ( v17 != *((_QWORD *)this + 140) )
        {
          *((_QWORD *)this + 140) = v17;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v67);
        _InterlockedExchange((volatile __int32 *)this + 266, 0);
        v3 = 0LL;
        v67 = 0LL;
        v69 = clock();
        *(_QWORD *)ExitCode = OpenProcess(0x1000u, 0, v16);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
          &hProcess,
          (void **)ExitCode);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)ExitCode);
        if ( !*((_DWORD *)this + 264) )
        {
          goto LABEL_50;
        }
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        v18 = CoCreateInstance(
                &GUID_805a61d6_44c1_48c0_8af1_721a248effed,
                0LL,
                4u,
                &GUID_2b43fa87_6398_400f_8ed8_0b5d2ed75db7,
                &ppv);
        PcwCounter = v18;
        if ( v18 < 0 )
        {
          v61 = 1081LL;
          goto LABEL_87;
        }
        v18 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *))(*(_QWORD *)ppv + 24LL))(
                ppv,
                *((unsigned int *)this + 264),
                (char *)this + 960);
        PcwCounter = v18;
        if ( v18 < 0 )
        {
          v61 = 1082LL;
LABEL_87:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v61,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          goto LABEL_95;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      if ( *((_DWORD *)this + 264) )
      {
        ExitCode[0] = 0;
        ExitCodeProcess = GetExitCodeProcess(hProcess, ExitCode);
        if ( ExitCode[0] != 259 || !ExitCodeProcess )
        {
          goto LABEL_88;
        }
        v20 = *((_QWORD *)this + 120);
        v21 = *(__int64 (__fastcall **)(__int64, __int128 *, unsigned int *))(*(_QWORD *)v20 + 40LL);
        wil::unique_any_array_ptr<tagPRESENTFRAME,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::reset((__int64)&v85);
        v22 = v21(v20, &v85, &v79);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1101LL,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
            (const char *)(unsigned int)v22);
        }
        v23 = v84;
        if ( v79 || v84 )
        {
          v24 = 0;
          if ( v79 )
          {
            do
            {
              std::deque<tagPRESENTFRAME>::_Emplace_front_internal<tagPRESENTFRAME const &>(
                &v82,
                (_OWORD *)(v85 + 32LL * v24++));
            }
            while ( v24 < v79 );
            v23 = v84;
          }
          if ( v23 > 0x3E8 )
          {
            v72[1] = 0LL;
            v72[0] = v82;
            v72[2] = *((_QWORD *)&v83 + 1) + v23;
            v73[1] = 0LL;
            v73[0] = v82;
            v73[2] = *((_QWORD *)&v83 + 1) + 1000LL;
            std::deque<tagPRESENTFRAME>::erase((__int64)&v82, &v77, (__int64)v73, (__int64)v72);
          }
          v25 = *(_QWORD *)std::deque<winrt::guid>::at(&v82, 0LL) - 100000LL;
          v26 = 0;
          if ( v3 )
          {
            v27 = v67;
          }
          else
          {
            v27 = *(_RTL_CRITICAL_SECTION **)std::deque<winrt::guid>::at(&v82, v84 - 1);
            v67 = v27;
          }
          v28 = 0;
          v68 = 0;
          v29 = v84 - 1;
          if ( (int)v84 - 1 >= 0 )
          {
            v30 = v29;
            do
            {
              v31 = (unsigned __int64 *)std::deque<winrt::guid>::at(&v82, v30);
              v32 = v26 + 1;
              if ( *v31 < v25 )
              {
                v32 = v26;
              }
              v26 = v32;
              if ( *(_QWORD *)std::deque<winrt::guid>::at(&v82, v30) >= (unsigned __int64)v27 )
              {
                if ( *(_QWORD *)std::deque<winrt::guid>::at(&v82, v30) >= (unsigned __int64)&v27[2500] )
                {
                  v67 = v27 + 2500;
                  v66 = 0LL;
                  wil::EnterCriticalSection(&v66, (_RTL_CRITICAL_SECTION *)((char *)this + 1072));
                  v33 = (void **)((char *)this + 1112);
                  v34 = (_BYTE *)*((_QWORD *)this + 140);
                  if ( v34 == *((_BYTE **)this + 141) )
                  {
                    std::vector<int>::_Emplace_reallocate<int>((const void **)this + 139, v34, &v68);
                  }
                  else
                  {
                    *(_DWORD *)v34 = v28;
                    *((_QWORD *)this + 140) += 4LL;
                  }
                  v28 = 0;
                  v68 = 0;
                  if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 140) - (_QWORD)*v33) >> 2) > 0x3C )
                  {
                    memmove_0(*v33, (char *)*v33 + 4, *((_QWORD *)this + 140) - ((_QWORD)*v33 + 4));
                    *((_QWORD *)this + 140) -= 4LL;
                  }
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v66);
                  v27 = v67;
                }
                else
                {
                  v68 = ++v28;
                }
              }
              --v30;
              --v29;
            }
            while ( v29 >= 0 );
          }
          _InterlockedExchange((volatile __int32 *)this + 266, v26);
          v7 = (void **)((char *)this + 1168);
        }
        v15 = (_QWORD *)((char *)this + 1144);
      }
LABEL_50:
      Data = PdhCollectQueryData(phQuery);
      if ( GamingOverlayExperienceManager::Pdh_Failed(v36, Data) )
      {
        v38 = retaddr;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1175LL,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
            (const char *)(unsigned int)v37);
        }
      }
      v39 = (_DWORD *)((char *)this + 1136);
      RawData = GamingOverlayExperienceManager::GetRawData((__int64)v38, *v7, (DWORD *)this + 284, (__int64)v15);
      if ( GamingOverlayExperienceManager::Pdh_Failed(v41, RawData) && v42 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1181LL,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
          (const char *)(unsigned int)v42);
      }
      v43 = 0LL;
      if ( *v39 )
      {
        v44 = (_QWORD *)(*v15 + 24LL);
        v45 = (unsigned int)*v39;
        do
        {
          v43 += *v44;
          v44 += 6;
          --v45;
        }
        while ( v45 );
      }
      v46 = (Cpu *)_InterlockedExchange64((volatile __int64 *)this + 147, v43);
      PcwCounter = Cpu::TmQueryPcwCounter(v46, v87, (void *const **)&v87[1], (__int64)v86[1]);
      if ( PcwCounter < 0 )
      {
        v64 = (unsigned int)PcwCounter;
        v14 = 1191LL;
        goto LABEL_94;
      }
      updated = Cpu::UpdateCpuQuery((Cpu *)v86, (double *)this + 157);
      PcwCounter = updated;
      if ( updated < 0 )
      {
        v14 = 1192LL;
        goto LABEL_92;
      }
      v66 = 0LL;
      updated = GamingOverlayExperienceManager::GetCpuSpeed(v47, (double *)&v66);
      PcwCounter = updated;
      if ( updated < 0 )
      {
        v14 = 1195LL;
        goto LABEL_92;
      }
      _InterlockedExchange64((volatile __int64 *)this + 158, (__int64)v66);
      v66 = 0LL;
      *(_QWORD *)ExitCode = 0LL;
      updated = Cpu::GetMemoryUsage(v48, (double *)&v66, (double *)ExitCode);
      PcwCounter = updated;
      if ( updated < 0 )
      {
        v14 = 1200LL;
        goto LABEL_92;
      }
      _InterlockedExchange64((volatile __int64 *)this + 167, (__int64)v66);
      _InterlockedExchange64((volatile __int64 *)this + 168, *(__int64 *)ExitCode);
      if ( clock() - v69 > 1000 )
      {
        v69 += 1000;
        v66 = 0LL;
        wil::EnterCriticalSection(&v66, (_RTL_CRITICAL_SECTION *)((char *)this + 1192));
        v49 = (__int64 *)((char *)this + 1232);
        v50 = *((_QWORD *)this + 147);
        if ( v50 < 0 )
        {
          v52 = *((_QWORD *)this + 147) & 1LL | ((unsigned __int64)v50 >> 1);
          v51 = (double)(int)v52 + (double)(int)v52;
        }
        else
        {
          v51 = (double)(int)v50;
        }
        v53 = v51 / 1048576000.0;
        *(double *)ExitCode = v53;
        v54 = (double *)*((_QWORD *)this + 155);
        if ( v54 == *((double **)this + 156) )
        {
          std::vector<double>::_Emplace_reallocate<double const &>((const void **)this + 154, v54, (__int64 *)ExitCode);
        }
        else
        {
          *v54 = v53;
          *((_QWORD *)this + 155) = v54 + 1;
        }
        if ( (unsigned __int64)((*((_QWORD *)this + 155) - *v49) >> 3) > 0x3C )
        {
          std::vector<double>::erase((__int64)this + 1232, &v74, *v49);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v66);
        v66 = 0LL;
        wil::EnterCriticalSection(&v66, (_RTL_CRITICAL_SECTION *)((char *)this + 1272));
        v55 = (__int64 *)((char *)this + 1312);
        v56 = (__int64 *)((char *)this + 1256);
        v57 = (_BYTE *)*((_QWORD *)this + 165);
        if ( v57 == *((_BYTE **)this + 166) )
        {
          std::vector<double>::_Emplace_reallocate<double const &>((const void **)this + 164, v57, v56);
        }
        else
        {
          *(_QWORD *)v57 = *v56;
          *((_QWORD *)this + 165) = v57 + 8;
        }
        if ( (unsigned __int64)((*((_QWORD *)this + 165) - *v55) >> 3) > 0x3C )
        {
          std::vector<double>::erase((__int64)this + 1312, &v75, *v55);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v66);
        v66 = 0LL;
        wil::EnterCriticalSection(&v66, (_RTL_CRITICAL_SECTION *)this + 34);
        v58 = (__int64 *)((char *)this + 1400);
        v59 = *((_QWORD *)this + 167);
        *(_QWORD *)ExitCode = v59;
        v60 = (_BYTE *)*((_QWORD *)this + 176);
        if ( v60 == *((_BYTE **)this + 177) )
        {
          std::vector<double>::_Emplace_reallocate<double const &>((const void **)this + 175, v60, (__int64 *)ExitCode);
        }
        else
        {
          *(_QWORD *)v60 = v59;
          *((_QWORD *)this + 176) = v60 + 8;
        }
        if ( (unsigned __int64)((*((_QWORD *)this + 176) - *v58) >> 3) > 0x3C )
        {
          std::vector<double>::erase((__int64)this + 1400, &v76, *v58);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v66);
      }
      Sleep(0xC8u);
      if ( *((_BYTE *)this + 1352) )
      {
LABEL_88:
        GamingOverlayExperienceManager::StopPerfThread(this);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long PdhCloseQuery(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long PdhCloseQuery(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phQuery);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hProcess);
        Cpu::~Cpu((Cpu *)v86, v62);
        std::deque<tagPRESENTFRAME>::~deque<tagPRESENTFRAME>((void **)&v82);
        wil::unique_any_array_ptr<tagPRESENTFRAME,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::reset((__int64)&v85);
        return 0LL;
      }
      v3 = v67;
      v2 = v70;
    }
  }
  v14 = 1055LL;
LABEL_92:
  v64 = (unsigned int)updated;
LABEL_94:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)v64);
LABEL_95:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long PdhCloseQuery(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long PdhCloseQuery(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phQuery);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hProcess);
  Cpu::~Cpu((Cpu *)v86, v65);
  std::deque<tagPRESENTFRAME>::~deque<tagPRESENTFRAME>((void **)&v82);
  wil::unique_any_array_ptr<tagPRESENTFRAME,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::reset((__int64)&v85);
  return (unsigned int)PcwCounter;
}
