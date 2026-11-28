/*
 * XREFs of ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801470F0
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x180146FE0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180003114 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@@@QEAAXXZ @ 0x1800C9850 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIChangeNotifySource@@@ATL@@@@@@QEAAJ_K0@Z @ 0x1800C9940 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIChangeNotifySource@@@ATL@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ?Reset@CFSInterruptSource@@UEAAJH@Z @ 0x1800C9DA0 (-Reset@CFSInterruptSource@@UEAAJH@Z.c)
 *     ?v_CreateEvent@CLocalInterruptSource@@MEAAXPEBG@Z @ 0x1800CC2B0 (-v_CreateEvent@CLocalInterruptSource@@MEAAXPEBG@Z.c)
 *     ??_GCLocalInterruptSource@@MEAAPEAXI@Z @ 0x1800CCB00 (--_GCLocalInterruptSource@@MEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetAttempt@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x18015685C (-_SetAttempt@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ??1CMsgWaitForManyObjects@@AEAA@XZ @ 0x1802516B4 (--1CMsgWaitForManyObjects@@AEAA@XZ.c)
 *     ??0CWaitTask@@QEAA@XZ @ 0x180501834 (--0CWaitTask@@QEAA@XZ.c)
 *     ?Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z @ 0x180501938 (-Initialize@CWaitTask@@QEAAJPEAXKPEBQEAXPEAPEAXPEAK@Z.c)
 *     ?_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ @ 0x180501A74 (-_EnsureScheduler@CMsgWaitForManyObjects@@AEAAJXZ.c)
 */

void __fastcall CChangeNotify::_MessagePump(CChangeNotify *this)
{
  HDPA v2; // rbx
  unsigned int *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  unsigned __int64 v6; // r14
  volatile signed __int32 *v7; // rbx
  int v8; // r15d
  volatile signed __int32 **v9; // rcx
  __int64 (__fastcall *v10)(CFSInterruptSource *); // rdi
  int v11; // eax
  unsigned int v12; // r15d
  __int64 v13; // rcx
  void **v14; // rsi
  __int64 (__fastcall *v15)(CFSInterruptSource *, int, void **); // rbx
  unsigned int v16; // r15d
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(CFSInterruptSource *, int, void **); // rsi
  int v20; // edx
  void *v21; // r8
  unsigned int v22; // r12d
  unsigned int v23; // esi
  char *v24; // rdi
  unsigned int v25; // eax
  unsigned int *v26; // r15
  void *v27; // rcx
  int Error; // r14d
  __int64 v29; // rax
  int v30; // ecx
  unsigned int v31; // esi
  __int64 v32; // rax
  unsigned int v33; // esi
  void *const *v34; // r13
  __int64 v35; // rdi
  __int64 v36; // r15
  DWORD v37; // eax
  __int64 v38; // rdi
  unsigned int v39; // eax
  CMsgWaitForManyObjects *v40; // rdi
  CChangeNotify *v41; // r15
  PVOID Ptr; // rax
  unsigned __int64 v43; // rsi
  _QWORD *v44; // r14
  PVOID v45; // r12
  volatile signed __int32 *v46; // rdi
  int v47; // r15d
  volatile signed __int32 **v48; // rcx
  __int64 (__fastcall *v49)(CFSInterruptSource *); // rbx
  int v50; // eax
  __int64 v51; // r14
  __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 (__fastcall *v54)(CFSInterruptSource *, int, void **); // rdi
  PVOID v55; // rcx
  int v56; // r8d
  unsigned int v57; // eax
  __int64 (__fastcall *v58)(CFSInterruptSource *, int); // rdi
  HWND v59; // rcx
  void (__fastcall *v60)(CLocalInterruptSource *, LPCWSTR); // rbx
  CLocalInterruptSource *(__fastcall *v61)(CLocalInterruptSource *, char); // rdi
  CLocalInterruptSource *(__fastcall *v62)(CLocalInterruptSource *, char); // rbx
  HANDLE EventW; // rax
  int v64; // eax
  unsigned int *v65; // rax
  CWaitTask *v66; // rcx
  CWaitTask *v67; // rax
  int v68; // eax
  int v69; // eax
  int v70; // [rsp+38h] [rbp-D0h]
  unsigned int *lpMem; // [rsp+40h] [rbp-C8h]
  unsigned int v72; // [rsp+48h] [rbp-C0h]
  HDPA hdpa; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v74[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD *v75; // [rsp+60h] [rbp-A8h]
  CChangeNotify *v76; // [rsp+68h] [rbp-A0h]
  const void **v77; // [rsp+70h] [rbp-98h]
  void *v78; // [rsp+78h] [rbp-90h] BYREF
  void *v79; // [rsp+80h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-80h] BYREF
  void *v81; // [rsp+90h] [rbp-78h] BYREF
  __int64 v82; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v83; // [rsp+A0h] [rbp-68h]
  __int64 v84; // [rsp+A8h] [rbp-60h]
  __int64 v85; // [rsp+B0h] [rbp-58h]
  __int64 v86; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v87; // [rsp+C0h] [rbp-48h]
  __int64 v88; // [rsp+C8h] [rbp-40h]
  __int64 v89; // [rsp+D0h] [rbp-38h]
  tagMSG Msg; // [rsp+D8h] [rbp-30h] BYREF

  v76 = this;
  hdpa = g_pfn_DPA_Create(50);
  v2 = hdpa;
  if ( !hdpa )
    goto LABEL_177;
  v3 = (unsigned int *)DirectUI::HAllocAndZero((DirectUI *)0x240);
  lpMem = v3;
  if ( !v3 )
    goto LABEL_176;
  *v3 = 1;
  *((_QWORD *)v3 + 71) = 0LL;
  v4 = (_QWORD *)((char *)this + 64);
  v75 = (_QWORD *)((char *)this + 64);
  v77 = (const void **)((char *)v2 + 8);
LABEL_4:
  v72 = 0;
  while ( 2 )
  {
    *(_DWORD *)v2 = 0;
    v5 = 0LL;
    v82 = 0LL;
    v6 = 0LL;
    v83 = 0LL;
    v84 = 0LL;
    v85 = 0LL;
    while ( 1 )
    {
      if ( v5 )
      {
        v5 = (_QWORD *)*v5;
        goto LABEL_8;
      }
      if ( !v4 )
        break;
      v5 = (_QWORD *)*v4;
LABEL_8:
      if ( !v5 )
        break;
      v7 = (volatile signed __int32 *)v5[1];
      if ( v7 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(v5[1]);
      v8 = 0;
      if ( v6 != v85
        || (v11 = CTSimpleArray<ATL::CComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IChangeNotifySource>>>::_EnsureCapacity(
                    (__int64)&v82,
                    v6 + 1),
            v6 = v83,
            v8 = v11,
            v11 >= 0) )
      {
        v83 = ++v6;
        v9 = (volatile signed __int32 **)(v82 - 8 + 8 * v6);
        if ( v9 )
        {
          *v9 = v7;
          if ( !v7 )
            goto LABEL_19;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
        }
      }
      if ( v7 )
      {
        v10 = *(__int64 (__fastcall **)(CFSInterruptSource *))(*(_QWORD *)v7 + 16LL);
        if ( v10 == CFSInterruptSource::Release )
        {
          if ( _InterlockedExchangeAdd(v7 + 24, 0xFFFFFFFF) != 1 )
            goto LABEL_18;
          v61 = *(CLocalInterruptSource *(__fastcall **)(CLocalInterruptSource *, char))(*(_QWORD *)v7 + 96LL);
          if ( v61 != CLocalInterruptSource::`scalar deleting destructor' )
          {
            v61((CLocalInterruptSource *)v7, 1);
LABEL_18:
            v6 = v83;
            goto LABEL_19;
          }
          CLocalInterruptSource::`scalar deleting destructor'((CLocalInterruptSource *)v7, 1);
          v6 = v83;
        }
        else
        {
          v10((CFSInterruptSource *)v7);
        }
      }
LABEL_19:
      if ( v8 < 0 )
        goto LABEL_133;
      v4 = v75;
    }
    v12 = 0;
    if ( v6 )
    {
      v13 = 0LL;
      do
      {
        v14 = *(void ***)(v82 + 8 * v13);
        v15 = (__int64 (__fastcall *)(CFSInterruptSource *, int, void **))*((_QWORD *)*v14 + 4);
        if ( v15 == CFSInterruptSource::GetEvent )
        {
          v81 = 0LL;
          if ( *((_DWORD *)v14 + 17) && v14[9] )
          {
            v81 = v14[9];
          }
          else if ( !*((_DWORD *)v14 + 16) && *((_DWORD *)v14 + 10) )
          {
            if ( v14[7] == (void *)-1LL
              && !*((_DWORD *)v14 + 4)
              && (v14[4]
               || SHCreateItemFromIDList((LPCITEMIDLIST)v14[3], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v14 + 4) >= 0) )
            {
              if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v14[4] + 40LL))(
                     v14[4],
                     2147844096LL,
                     &pv) < 0 )
              {
                CFSInterruptSource::_SetAttempt(v14, 1LL);
              }
              else
              {
                v60 = (void (__fastcall *)(CLocalInterruptSource *, LPCWSTR))*((_QWORD *)*v14 + 16);
                if ( v60 == CLocalInterruptSource::v_CreateEvent )
                  CLocalInterruptSource::v_CreateEvent((CLocalInterruptSource *)v14, (LPCWSTR)pv);
                else
                  v60((CLocalInterruptSource *)v14, (LPCWSTR)pv);
                CoTaskMemFree(pv);
              }
            }
            if ( (char *)v14[7] - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
              v81 = v14[7];
          }
        }
        else
        {
          v15(*(CFSInterruptSource **)(v82 + 8 * v13), 0, &v81);
        }
        v13 = ++v12;
      }
      while ( v12 < v6 );
    }
    v16 = 0;
    if ( !v6 )
    {
LABEL_133:
      v2 = hdpa;
      goto LABEL_44;
    }
    v2 = hdpa;
    v17 = 0LL;
    do
    {
      v18 = *(_QWORD *)(v82 + 8 * v17);
      v19 = *(__int64 (__fastcall **)(CFSInterruptSource *, int, void **))(*(_QWORD *)v18 + 32LL);
      if ( v19 == CFSInterruptSource::GetEvent )
      {
        v79 = 0LL;
        v20 = -2147467259;
        v21 = 0LL;
        if ( *(_DWORD *)(v18 + 68) && *(_QWORD *)(v18 + 72) )
        {
          v21 = *(void **)(v18 + 72);
          v79 = v21;
          v20 = 0;
        }
        else if ( !*(_DWORD *)(v18 + 64)
               && *(_DWORD *)(v18 + 40)
               && (unsigned __int64)(*(_QWORD *)(v18 + 56) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          v21 = *(void **)(v18 + 56);
          v79 = v21;
          v20 = 0;
        }
      }
      else
      {
        v64 = v19(*(CFSInterruptSource **)(v82 + 8 * v17), 1, &v79);
        v21 = v79;
        v20 = v64;
      }
      if ( v20 >= 0 )
        DPA_InsertPtr(hdpa, 0x7FFFFFFF, v21);
      v17 = ++v16;
    }
    while ( v16 < v6 );
LABEL_44:
    v22 = *(_DWORD *)v2;
    CTSimpleArray<ATL::CComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IChangeNotifySource>>>::RemoveAll((__int64)&v82);
    v23 = -1;
    v70 = -1;
    v24 = (char *)*v77;
    v25 = 0;
    if ( v22 > 0x3F )
    {
      v25 = 5;
      if ( (v22 + 2 * (v22 / 0x3F)) / 0x3F < 5 )
        v25 = (v22 + 2 * (v22 / 0x3F)) / 0x3F;
    }
    v26 = lpMem;
    lpMem[130] = v25;
    if ( !v25 || (Error = CMsgWaitForManyObjects::_EnsureScheduler((CMsgWaitForManyObjects *)lpMem), Error >= 0) )
    {
      v27 = (void *)*((_QWORD *)lpMem + 64);
      Error = 0;
      if ( v27 )
      {
        if ( ResetEvent(v27) )
          goto LABEL_48;
        goto LABEL_151;
      }
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)lpMem + 64) = EventW;
      if ( EventW )
      {
LABEL_49:
        v29 = lpMem[130];
        if ( (_DWORD)v29 )
          v30 = 63;
        else
          v30 = v22;
        lpMem[1] = v30;
        memcpy_0(&lpMem[2 * v29 + 2], v24, 8LL * (unsigned int)(v30 - v29));
        v31 = lpMem[130];
        v32 = lpMem[1] - v31;
        v33 = v22 + v31 - lpMem[1];
        v34 = (void *const *)&v24[8 * v32];
        v35 = 0LL;
        do
        {
          if ( (unsigned int)v35 >= v26[130] )
            break;
          v65 = lpMem;
          v66 = *(CWaitTask **)&lpMem[2 * v35 + 132];
          if ( v66
            || ((v67 = (CWaitTask *)DirectUI::HAllocAndZero((DirectUI *)0x258)) == 0LL
              ? (v66 = 0LL)
              : (v66 = CWaitTask::CWaitTask(v67)),
                v65 = lpMem,
                (*(_QWORD *)&lpMem[2 * v35 + 132] = v66) != 0LL) )
          {
            v26 = lpMem;
            Error = CWaitTask::Initialize(v66, *((void **)lpMem + 64), v33, v34, (void **)&v65[2 * v35 + 2], v74);
            if ( Error >= 0 )
            {
              v33 -= v74[0];
              v34 += v74[0];
            }
          }
          else
          {
            Error = -2147024882;
            v26 = lpMem;
          }
          v35 = (unsigned int)(v35 + 1);
        }
        while ( Error >= 0 );
        v23 = -1;
      }
      else
      {
LABEL_151:
        Error = ResultFromKnownLastError();
LABEL_48:
        if ( Error >= 0 )
          goto LABEL_49;
      }
    }
    v36 = 0LL;
    if ( Error >= 0 )
    {
      while ( (unsigned int)v36 < lpMem[130] )
      {
        v68 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, int))(**((_QWORD **)lpMem + 71) + 24LL))(
                *((_QWORD *)lpMem + 71),
                *(_QWORD *)&lpMem[2 * v36 + 132],
                &unk_1806322E0,
                -1LL,
                0x10000000);
        v36 = (unsigned int)(v36 + 1);
        Error = v68;
        if ( v68 < 0 )
          goto LABEL_130;
      }
      if ( Error < 0 )
        goto LABEL_130;
      v37 = MsgWaitForMultipleObjectsEx(lpMem[1], (const HANDLE *)lpMem + 1, 0xFFFFFFFF, 0x1CFFu, 2u);
      v38 = v37;
      if ( v37 != -1 )
      {
        if ( v37 != 192 )
          goto LABEL_59;
        Error = 1;
LABEL_130:
        v23 = -1;
        goto LABEL_61;
      }
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_130;
LABEL_59:
      v39 = lpMem[1];
      Error = 0;
      if ( (_DWORD)v38 == v39 )
      {
        v23 = v22;
        v70 = v22;
        goto LABEL_61;
      }
      if ( (unsigned int)v38 >= v39 )
      {
        Error = (unsigned int)v38 < 0xBF;
        goto LABEL_130;
      }
      v57 = lpMem[130];
      if ( (unsigned int)v38 < v57 )
      {
        _mm_lfence();
        v2 = hdpa;
        v23 = 62 * v38 + *(_DWORD *)(*(_QWORD *)&lpMem[2 * v38 + 132] + 584LL) - lpMem[130] + lpMem[1] - 1;
        v70 = v23;
      }
      else
      {
        v23 = v38 - v57;
        v70 = v38 - v57;
      }
    }
LABEL_61:
    v40 = (CMsgWaitForManyObjects *)lpMem;
    if ( *((_QWORD *)lpMem + 71) )
    {
      SetEvent(*((HANDLE *)lpMem + 64));
      (*(void (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)lpMem + 71) + 32LL))(
        *((_QWORD *)lpMem + 71),
        &unk_1806322E0,
        -1LL,
        1LL);
      v23 = v70;
      v40 = (CMsgWaitForManyObjects *)lpMem;
    }
    if ( Error < 0 )
    {
      ++v72;
      v4 = v75;
      if ( v72 > 0xA )
        goto LABEL_174;
      continue;
    }
    break;
  }
  v41 = v76;
  if ( !*((_BYTE *)v76 + 100) )
  {
    SetTimer(*((HWND *)v76 + 3), 3uLL, 0x493E0u, 0LL);
    *((_BYTE *)v41 + 100) = 1;
  }
  if ( Error )
    goto LABEL_69;
  if ( v23 != v22 )
  {
    if ( v23 >= v22 )
      goto LABEL_69;
    Ptr = g_pfn_DPA_GetPtr(v2, v23);
    v43 = 0LL;
    v44 = 0LL;
    v45 = Ptr;
    v86 = 0LL;
    v87 = 0LL;
    v88 = 0LL;
    v89 = 0LL;
    while ( 1 )
    {
      if ( v44 )
      {
        v44 = (_QWORD *)*v44;
      }
      else
      {
        if ( !v75 )
        {
LABEL_98:
          v51 = 0LL;
          if ( v43 )
          {
            v52 = 0LL;
            while ( 1 )
            {
              v53 = *(_QWORD *)(v86 + 8 * v52);
              v54 = *(__int64 (__fastcall **)(CFSInterruptSource *, int, void **))(*(_QWORD *)v53 + 32LL);
              if ( v54 == CFSInterruptSource::GetEvent )
              {
                v55 = 0LL;
                v56 = -2147467259;
                v78 = 0LL;
                if ( *(_DWORD *)(v53 + 68) && *(_QWORD *)(v53 + 72) )
                {
                  v55 = *(PVOID *)(v53 + 72);
                  v78 = v55;
                  v56 = 0;
                }
                else if ( !*(_DWORD *)(v53 + 64)
                       && *(_DWORD *)(v53 + 40)
                       && (unsigned __int64)(*(_QWORD *)(v53 + 56) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
                {
                  v55 = *(PVOID *)(v53 + 56);
                  v78 = v55;
                  v56 = 0;
                }
              }
              else
              {
                v69 = v54(*(CFSInterruptSource **)(v86 + 8 * v52), 1, &v78);
                v55 = v78;
                v56 = v69;
              }
              if ( v56 >= 0 && v55 == v45 )
                break;
              v51 = (unsigned int)(v51 + 1);
              v52 = (unsigned int)v51;
              if ( (unsigned int)v51 >= v43 )
                goto LABEL_119;
            }
            if ( !*((_DWORD *)v76 + 24) )
            {
              v59 = (HWND)*((_QWORD *)v76 + 3);
              *((_DWORD *)v76 + 24) = 1;
              SetTimer(v59, 1uLL, 0x3E8u, 0LL);
            }
            v58 = *(__int64 (__fastcall **)(CFSInterruptSource *, int))(**(_QWORD **)(v86 + 8 * v51) + 40LL);
            if ( v58 == CFSInterruptSource::Reset )
              CFSInterruptSource::Reset(*(CFSInterruptSource **)(v86 + 8 * v51), 1);
            else
              v58(*(CFSInterruptSource **)(v86 + 8 * v51), 1);
          }
LABEL_119:
          CTSimpleArray<ATL::CComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IChangeNotifySource>>>::RemoveAll((__int64)&v86);
          v2 = hdpa;
LABEL_69:
          v4 = v75;
          goto LABEL_4;
        }
        v44 = (_QWORD *)*v75;
      }
      if ( !v44 )
        goto LABEL_98;
      v46 = (volatile signed __int32 *)v44[1];
      if ( v46 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v46 + 8LL))(v44[1]);
      v47 = 0;
      if ( v43 != v89
        || (v50 = CTSimpleArray<ATL::CComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IChangeNotifySource>>>::_EnsureCapacity(
                    (__int64)&v86,
                    v43 + 1),
            v43 = v87,
            v47 = v50,
            v50 >= 0) )
      {
        v87 = ++v43;
        v48 = (volatile signed __int32 **)(v86 - 8 + 8 * v43);
        if ( v48 )
        {
          *v48 = v46;
          if ( !v46 )
            goto LABEL_94;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 8LL))(v46);
        }
      }
      if ( v46 )
      {
        v49 = *(__int64 (__fastcall **)(CFSInterruptSource *))(*(_QWORD *)v46 + 16LL);
        if ( v49 != CFSInterruptSource::Release )
        {
          v49((CFSInterruptSource *)v46);
          goto LABEL_94;
        }
        if ( _InterlockedExchangeAdd(v46 + 24, 0xFFFFFFFF) == 1 )
        {
          v62 = *(CLocalInterruptSource *(__fastcall **)(CLocalInterruptSource *, char))(*(_QWORD *)v46 + 96LL);
          if ( v62 == CLocalInterruptSource::`scalar deleting destructor' )
          {
            CLocalInterruptSource::`scalar deleting destructor'((CLocalInterruptSource *)v46, 1);
            v43 = v87;
            goto LABEL_94;
          }
          v62((CLocalInterruptSource *)v46, 1);
        }
        v43 = v87;
      }
LABEL_94:
      if ( v47 < 0 )
        goto LABEL_119;
    }
  }
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    goto LABEL_69;
  while ( Msg.message != 18 )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      goto LABEL_69;
  }
LABEL_174:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v40, 0xFFFFFFFF) == 1 )
  {
    CMsgWaitForManyObjects::~CMsgWaitForManyObjects(v40);
    CZeroInitNew::operator delete(v40);
  }
LABEL_176:
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&hdpa);
  v2 = hdpa;
LABEL_177:
  if ( v2 )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(&hdpa);
  }
}
