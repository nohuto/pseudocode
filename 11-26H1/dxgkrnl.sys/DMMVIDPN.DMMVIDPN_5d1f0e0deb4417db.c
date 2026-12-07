/*
 * XREFs of ??0DMMVIDPN@@QEAA@AEBV0@@Z
 * Callers:
 *     ?CacheVidPnToBeComitted@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@IAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@@Z
 *     ?CreateVidPnCopyForClient@VIDPN_MGR@@QEAAJQEBVDMMVIDPN@@PEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@QEBV0@@Z
 *     ??0DMMVIDPNSOURCESET@@QEAA@AEBV0@@Z
 *     ??0DMMVIDPNTARGET@@QEAA@QEAVDMMVIDPNTARGETSET@@QEAVDMMVIDEOPRESENTTARGET@@@Z
 *     ??0DMMVIDPNTARGETSET@@QEAA@AEBV0@@Z
 *     ??0DMMVIDPNTOPOLOGY@@QEAA@XZ
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_SetContainingVidPn@DMMVIDPNTOPOLOGY@@IEAAXPEAVDMMVIDPN@@@Z
 *     ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?AddTarget@DMMVIDPNTARGETSET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGET@@@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?SetContainer@?$ContainedBy@VDMMVIDPN@@@@QEAAJPEAVDMMVIDPN@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

DMMVIDPN *__fastcall DMMVIDPN::DMMVIDPN(DMMVIDPN *this, const struct DMMVIDPNSOURCESET **a2)
{
  DMMVIDPNTOPOLOGY *v2; // r13
  DMMVIDPNSOURCESET *v5; // rax
  DMMVIDPNSOURCESET *v6; // rbx
  DMMVIDPNSOURCESET *v7; // rcx
  __int64 v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdx
  const struct DMMVIDPNSOURCESET *v13; // rbx
  __int64 v14; // rbx
  DMMVIDPNTARGETSET *v15; // rax
  DMMVIDPNTARGETSET *v16; // rdi
  DMMVIDPNTARGETSET *v17; // rcx
  __int64 v18; // r9
  _QWORD *v19; // rax
  __int64 v20; // r14
  _QWORD *v21; // r12
  int v22; // edi
  __int64 v23; // r15
  __int64 v24; // r15
  __int64 v25; // rcx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rdi
  __int64 v29; // rdx
  void (__fastcall ***v30)(_QWORD); // rcx
  __int64 v31; // rdi
  _QWORD *v32; // r8
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  DMMVIDPNTARGET *v35; // rax
  const struct DMMVIDPNSOURCESET **v36; // r15
  const struct DMMVIDPNSOURCESET *v37; // rdi
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // r8
  const struct DMMVIDPNSOURCESET **v43; // r13
  const struct DMMVIDPNPRESENTPATH *v44; // r13
  _QWORD *v45; // rdx
  __int64 v46; // r14
  _QWORD *v47; // rdx
  __int64 v48; // rdi
  _QWORD *v49; // rcx
  DMMVIDPNPRESENTPATH *v50; // rax
  DMMVIDPNPRESENTPATH *v51; // rax
  struct DMMVIDPNPRESENTPATH *v52; // r15
  int v53; // eax
  int v54; // r12d
  const struct DMMVIDPNSOURCESET **v55; // rcx
  _QWORD *v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rax
  int v64; // eax
  int v65; // r12d
  void (__fastcall **v66)(struct DMMVIDPNPRESENTPATH *, __int64); // rax
  unsigned __int64 v67; // rax
  int v68; // eax
  __int64 v69; // rax
  DMMVIDPNTARGET *v70; // rax
  __int64 v71; // r14
  _QWORD *v72; // rcx
  int v73; // r14d
  _QWORD *v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rdi
  __int64 v77; // [rsp+20h] [rbp-50h]
  __int64 v78; // [rsp+20h] [rbp-50h]
  _BYTE v79[32]; // [rsp+50h] [rbp-20h] BYREF
  DMMVIDPNTARGET *v80; // [rsp+B0h] [rbp+40h] BYREF
  const struct DMMVIDPNSOURCESET **v81; // [rsp+B8h] [rbp+48h]
  __int64 v82; // [rsp+C0h] [rbp+50h] BYREF

  v81 = a2;
  *(_QWORD *)this = &SetElement::`vftable';
  v2 = (DMMVIDPN *)((char *)this + 96);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
  *((_DWORD *)this + 8) = 1;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 16) = 1833172997;
  *((_DWORD *)this + 20) = 0;
  *(_QWORD *)this = &DMMVIDPN::`vftable'{for `SetElement'};
  *((_QWORD *)this + 3) = &DMMVIDPN::`vftable'{for `ReferenceCounted'};
  *((_QWORD *)this + 5) = &DMMVIDPN::`vftable'{for `AggregatedBy<VIDPN_MGR>'};
  *((_QWORD *)this + 7) = &DMMVIDPN::`vftable'{for `SignedWithClassSignature<DMMVIDPN>'};
  *((_QWORD *)this + 9) = &DMMVIDPN::`vftable'{for `FallibleConstruction'};
  DMMVIDPNTOPOLOGY::DMMVIDPNTOPOLOGY((DMMVIDPN *)((char *)this + 96));
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_DWORD *)this + 22) = 1;
  if ( (**(unsigned __int8 (__fastcall ***)(DMMVIDPNTOPOLOGY *))v2)(v2) )
  {
    v5 = (DMMVIDPNSOURCESET *)operator new(0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
    if ( v5 )
    {
      v6 = DMMVIDPNSOURCESET::DMMVIDPNSOURCESET(v5, a2[38]);
    }
    else
    {
      v6 = 0LL;
    }
    v7 = (DMMVIDPNSOURCESET *)*((_QWORD *)this + 38);
    if ( v6 != v7 && v7 )
    {
      (*(void (__fastcall **)(DMMVIDPNSOURCESET *, __int64))(*(_QWORD *)v7 + 16LL))(v7, 1LL);
    }
    *((_QWORD *)this + 38) = v6;
    if ( v6 )
    {
      if ( (**(unsigned __int8 (__fastcall ***)(DMMVIDPNSOURCESET *))v6)(v6) )
      {
        v8 = *((_QWORD *)this + 38);
        if ( *(_QWORD *)(v8 + 72) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 86;
        }
        *(_QWORD *)(v8 + 72) = this;
        v9 = (_QWORD *)(*((_QWORD *)this + 38) + 24LL);
        if ( (_QWORD *)*v9 == v9 )
        {
          v10 = 0LL;
        }
        else
        {
          v10 = *v9 - 8LL;
        }
        while ( v10 )
        {
          if ( !(**(unsigned __int8 (__fastcall ***)(__int64))(v10 + 64))(v10 + 64) )
          {
            WdLogSingleEntry1(7LL, v10);
            v68 = *(_DWORD *)(v10 + 72);
            WdLogGlobalForLineNumber = 270;
            goto LABEL_114;
          }
          v11 = *((_QWORD *)this + 38);
          if ( v11 )
          {
            if ( *(_QWORD *)(v10 + 40) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 86;
            }
            *(_QWORD *)(v10 + 40) = v11;
          }
          else
          {
            WdLogSingleEntry2(2LL, v10 + 32, *(_QWORD *)(v10 + 40));
            WdLogGlobalForLineNumber = 79;
          }
          v12 = *(_QWORD *)(v10 + 8);
          v10 = v12 - 8;
          if ( v12 == *((_QWORD *)this + 38) + 24LL )
          {
            v10 = 0LL;
          }
        }
        v13 = a2[6];
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v13 + 15) + 72LL));
        v14 = *((_QWORD *)v13 + 15);
        v15 = (DMMVIDPNTARGETSET *)operator new(0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
        if ( v15 )
        {
          v16 = DMMVIDPNTARGETSET::DMMVIDPNTARGETSET(v15, a2[39]);
        }
        else
        {
          v16 = 0LL;
        }
        v17 = (DMMVIDPNTARGETSET *)*((_QWORD *)this + 39);
        if ( v16 != v17 && v17 )
        {
          (*(void (__fastcall **)(DMMVIDPNTARGETSET *, __int64))(*(_QWORD *)v17 + 16LL))(v17, 1LL);
        }
        *((_QWORD *)this + 39) = v16;
        if ( v16 )
        {
          if ( (**(unsigned __int8 (__fastcall ***)(DMMVIDPNTARGETSET *))v16)(v16) )
          {
            ContainedBy<DMMVIDPN>::SetContainer(*((_QWORD *)this + 39) + 64LL, (__int64)this);
            v19 = (_QWORD *)(*((_QWORD *)this + 39) + 24LL);
            if ( (_QWORD *)*v19 == v19 )
            {
              v20 = 0LL;
            }
            else
            {
              v20 = *v19 - 8LL;
            }
            v21 = (_QWORD *)(v14 + 24);
            while ( v20 )
            {
              if ( !(**(unsigned __int8 (__fastcall ***)(__int64))(v20 + 64))(v20 + 64) )
              {
                WdLogSingleEntry1(7LL, v20);
                *((_DWORD *)this + 20) = *(_DWORD *)(v20 + 72);
                WdLogGlobalForLineNumber = 318;
                goto LABEL_103;
              }
              v22 = *(_DWORD *)(v20 + 24);
              if ( v22 == -1 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1045;
              }
              v23 = *(_QWORD *)(v14 + 24);
              if ( v23 != v14 + 24 )
              {
                v24 = v23 - 8;
                if ( v24 )
                {
                  while ( *(_DWORD *)(v24 + 24) != v22 )
                  {
                    v25 = *(_QWORD *)(v24 + 8);
                    v24 = v25 - 8;
                    if ( v25 == v14 + 24 )
                    {
                      v24 = 0LL;
                    }
                    if ( !v24 )
                    {
                      goto LABEL_47;
                    }
                  }
                  _InterlockedAdd((volatile signed __int32 *)(v24 + 72), 1u);
                  v26 = *(_QWORD *)(v20 + 96);
                  v27 = _InterlockedDecrement((volatile signed __int32 *)(v26 + 72));
                  if ( v27 )
                  {
                    if ( v27 < 0 )
                    {
                      v76 = v27;
                      WdLogSingleEntry1(2LL, v27);
                      WdLogGlobalForLineNumber = 77;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Client is trying to release a destroyed object (ref count = %I64d)!",
                        v76,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                  }
                  else
                  {
                    v30 = (void (__fastcall ***)(_QWORD))(v26 + 64);
                    if ( v30 )
                    {
                      (**v30)(v30);
                    }
                  }
                  *(_QWORD *)(v20 + 96) = v24;
                }
              }
LABEL_47:
              v28 = *((_QWORD *)this + 39);
              if ( v28 )
              {
                if ( *(_QWORD *)(v20 + 40) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 86;
                }
                *(_QWORD *)(v20 + 40) = v28;
              }
              else
              {
                WdLogSingleEntry2(2LL, v20 + 32, *(_QWORD *)(v20 + 40));
                WdLogGlobalForLineNumber = 79;
              }
              v29 = *(_QWORD *)(v20 + 8);
              v20 = v29 - 8;
              if ( v29 == *((_QWORD *)this + 39) + 24LL )
              {
                v20 = 0LL;
              }
            }
            if ( (_QWORD *)*v21 == v21 )
            {
              v31 = 0LL;
            }
            else
            {
              v31 = *v21 - 8LL;
            }
            while ( v31 )
            {
              v32 = (_QWORD *)(*((_QWORD *)this + 39) + 24LL);
              if ( (_QWORD *)*v32 == v32 || (v18 = *(unsigned int *)(v31 + 24), v33 = *v32 - 8LL, *v32 == 8LL) )
              {
LABEL_65:
                v35 = (DMMVIDPNTARGET *)operator new(0x80uLL, 0x4E506456u, POOL_FLAG_PAGED);
                if ( !v35 )
                {
                  v80 = 0LL;
LABEL_67:
                  WdLogSingleEntry0(6LL);
                  WdLogGlobalForLineNumber = 355;
                  *((_DWORD *)this + 20) = -1073741801;
LABEL_68:
                  auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v80);
                  goto LABEL_103;
                }
                v70 = DMMVIDPNTARGET::DMMVIDPNTARGET(
                        v35,
                        *((struct DMMVIDPNTARGETSET *const *)this + 39),
                        (struct DMMVIDEOPRESENTTARGET *const)v31);
                v80 = v70;
                v71 = (__int64)v70;
                if ( !v70 )
                {
                  goto LABEL_67;
                }
                if ( !(**((unsigned __int8 (__fastcall ***)(__int64))v70 + 8))((__int64)v70 + 64) )
                {
                  WdLogSingleEntry1(7LL, (__int64)this);
                  WdLogGlobalForLineNumber = 364;
                  *((_DWORD *)this + 20) = *(_DWORD *)(v71 + 72);
                  goto LABEL_68;
                }
                v72 = (_QWORD *)*((_QWORD *)this + 39);
                v80 = 0LL;
                v82 = v71;
                v73 = DMMVIDPNTARGETSET::AddTarget(v72, &v82);
                if ( v73 < 0 )
                {
                  WdLogSingleEntry0(2LL);
                  WdLogGlobalForLineNumber = 379;
                  *((_DWORD *)this + 20) = v73;
                  goto LABEL_68;
                }
              }
              else
              {
                while ( *(_DWORD *)(v33 + 24) != (_DWORD)v18 )
                {
                  v34 = *(_QWORD **)(v33 + 8);
                  v33 = (__int64)(v34 - 1);
                  if ( v34 == v32 )
                  {
                    v33 = 0LL;
                  }
                  if ( !v33 )
                  {
                    goto LABEL_65;
                  }
                }
              }
              v74 = *(_QWORD **)(v31 + 8);
              v31 = (__int64)(v74 - 1);
              if ( v74 == v21 )
              {
                v31 = 0LL;
              }
            }
            v36 = v81;
            v37 = v81[6];
            if ( v37 && *((_QWORD *)this + 6) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 140;
            }
            *((_QWORD *)this + 6) = v37;
            if ( ((unsigned __int16)((2 << *((_BYTE *)this + 172)) - 1) & *((_WORD *)this + 87)) != 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 396;
            }
            ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
              (__int64)v79,
              ((unsigned __int64)this + 152) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64),
              0,
              v18,
              v77,
              1LL);
            DMMVIDPNTOPOLOGY::_SetContainingVidPn(v2, this);
            ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
              (ApplyPermissionWithinThisScope *)v79,
              v38,
              v39);
            ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
              (__int64)v79,
              ((unsigned __int64)this + 152) & -(__int64)(v2 != 0LL),
              1u,
              v40,
              v78,
              (__int64)v36[17]);
            v43 = (const struct DMMVIDPNSOURCESET **)v36[15];
            if ( v43 == v36 + 15 )
            {
              v44 = 0LL;
            }
            else
            {
              v44 = (const struct DMMVIDPNPRESENTPATH *)(v43 - 1);
            }
            while ( v44 )
            {
              v45 = (_QWORD *)(*((_QWORD *)this + 38) + 24LL);
              if ( (_QWORD *)*v45 == v45 )
              {
                v46 = 0LL;
              }
              else
              {
                v46 = *v45 - 8LL;
                if ( *v45 != 8LL )
                {
                  do
                  {
                    if ( *(_DWORD *)(v46 + 24) == *(_DWORD *)(*((_QWORD *)v44 + 11) + 24LL) )
                    {
                      break;
                    }
                    v56 = *(_QWORD **)(v46 + 8);
                    v46 = (__int64)(v56 - 1);
                    if ( v56 == v45 )
                    {
                      v46 = 0LL;
                    }
                  }
                  while ( v46 );
                }
              }
              v47 = (_QWORD *)(*((_QWORD *)this + 39) + 24LL);
              if ( (_QWORD *)*v47 == v47 )
              {
                v48 = 0LL;
              }
              else
              {
                v48 = *v47 - 8LL;
                if ( *v47 != 8LL )
                {
                  do
                  {
                    if ( *(_DWORD *)(v48 + 24) == *(_DWORD *)(*((_QWORD *)v44 + 12) + 24LL) )
                    {
                      break;
                    }
                    v49 = *(_QWORD **)(v48 + 8);
                    v48 = (__int64)(v49 - 1);
                    if ( v49 == v47 )
                    {
                      v48 = 0LL;
                    }
                  }
                  while ( v48 );
                }
              }
              v50 = (DMMVIDPNPRESENTPATH *)operator new(0xC0uLL, 0x4E506456u, POOL_FLAG_PAGED);
              if ( !v50
                || (v51 = DMMVIDPNPRESENTPATH::DMMVIDPNPRESENTPATH(
                            v50,
                            (struct DMMVIDPNSOURCE *)v46,
                            (struct DMMVIDPNTARGET *)v48,
                            v44),
                    v80 = v51,
                    (v52 = v51) == 0LL) )
              {
                WdLogSingleEntry0(6LL);
                WdLogGlobalForLineNumber = 448;
                *((_DWORD *)this + 20) = -1073741801;
LABEL_101:
                ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
                  (ApplyPermissionWithinThisScope *)v79,
                  v57,
                  v58);
                goto LABEL_103;
              }
              if ( !(**((unsigned __int8 (__fastcall ***)(__int64))v51 + 7))((__int64)v51 + 56) )
              {
                WdLogSingleEntry4(
                  7LL,
                  *(unsigned int *)(v46 + 24),
                  *(unsigned int *)(v48 + 24),
                  (__int64)this,
                  (__int64)(v81 + 12));
                WdLogGlobalForLineNumber = 457;
                *((_DWORD *)this + 20) = *((_DWORD *)v52 + 16);
                goto LABEL_134;
              }
              v53 = DMMVIDPNTOPOLOGY::AddPath((DMMVIDPN *)((char *)this + 96), v52, 2LL);
              v54 = v53;
              if ( v53 == -1071774920 )
              {
                WdLogSingleEntry4(
                  7LL,
                  *(unsigned int *)(v46 + 24),
                  *(unsigned int *)(v48 + 24),
                  (__int64)this,
                  (__int64)(v81 + 12));
                WdLogGlobalForLineNumber = 475;
                v64 = DMMVIDPNTOPOLOGY::AddPath((DMMVIDPN *)((char *)this + 96), v52, 1LL);
                v65 = v64;
                if ( v64 < 0 )
                {
                  WdLogSingleEntry5(
                    2LL,
                    *(unsigned int *)(v46 + 24),
                    *(unsigned int *)(v48 + 24),
                    (__int64)this,
                    (__int64)(v81 + 12),
                    v64);
                  *((_DWORD *)this + 20) = v65;
                  v66 = *(void (__fastcall ***)(struct DMMVIDPNPRESENTPATH *, __int64))v52;
                  WdLogGlobalForLineNumber = 484;
                  (*v66)(v52, 1LL);
                  goto LABEL_101;
                }
              }
              else if ( v53 < 0 )
              {
                WdLogSingleEntry5(
                  2LL,
                  *(unsigned int *)(v46 + 24),
                  *(unsigned int *)(v48 + 24),
                  (__int64)this,
                  (__int64)(v81 + 12),
                  v53);
                WdLogGlobalForLineNumber = 493;
                *((_DWORD *)this + 20) = v54;
LABEL_134:
                auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v80);
                goto LABEL_101;
              }
              v55 = (const struct DMMVIDPNSOURCESET **)*((_QWORD *)v44 + 1);
              v36 = v81;
              v44 = (const struct DMMVIDPNPRESENTPATH *)(v55 - 1);
              v41 = (__int64)(v81 + 15);
              if ( v55 == v81 + 15 )
              {
                v44 = 0LL;
              }
            }
            ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
              (ApplyPermissionWithinThisScope *)v79,
              v41,
              v42);
            *((_DWORD *)this + 22) = 2;
            v62 = WdLogNewEntry5_WdTrace(v60, v59, v61);
            *(_QWORD *)(v62 + 24) = this;
            *(_QWORD *)(v62 + 32) = v36;
            WdLogGlobalForLineNumber = 509;
          }
          else
          {
            WdLogSingleEntry1(7LL, (__int64)this);
            v69 = *((_QWORD *)this + 39);
            WdLogGlobalForLineNumber = 301;
            *((_DWORD *)this + 20) = *(_DWORD *)(v69 + 16);
          }
        }
        else
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 292;
          *((_DWORD *)this + 20) = -1073741801;
        }
LABEL_103:
        if ( v14 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v14 + 64));
        }
      }
      else
      {
        WdLogSingleEntry1(7LL, (__int64)this);
        v75 = *((_QWORD *)this + 38);
        WdLogGlobalForLineNumber = 253;
        *((_DWORD *)this + 20) = *(_DWORD *)(v75 + 16);
      }
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 244;
      *((_DWORD *)this + 20) = -1073741801;
    }
  }
  else
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    v67 = ((__int64)*((int *)this + 28) >> 63) & 0xFFFFFFFFFFFFFFD0uLL;
    WdLogGlobalForLineNumber = 230;
    v68 = *(_DWORD *)((char *)this + v67 + 160);
LABEL_114:
    *((_DWORD *)this + 20) = v68;
  }
  return this;
}
