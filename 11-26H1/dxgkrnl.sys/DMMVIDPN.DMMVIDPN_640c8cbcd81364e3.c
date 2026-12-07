/*
 * XREFs of ??0DMMVIDPN@@QEAA@QEAVVIDPN_MGR@@@Z
 * Callers:
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0DMMVIDPNSOURCE@@QEAA@QEAVDMMVIDPNSOURCESET@@QEAVDMMVIDEOPRESENTSOURCE@@@Z
 *     ??0DMMVIDPNSOURCESET@@QEAA@QEAVDMMVIDPN@@@Z
 *     ??0DMMVIDPNTARGET@@QEAA@QEAVDMMVIDPNTARGETSET@@QEAVDMMVIDEOPRESENTTARGET@@@Z
 *     ??0DMMVIDPNTARGETSET@@QEAA@QEAVDMMVIDPN@@@Z
 *     ??0DMMVIDPNTOPOLOGY@@QEAA@XZ
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_SetContainingVidPn@DMMVIDPNTOPOLOGY@@IEAAXPEAVDMMVIDPN@@@Z
 *     ?AddSource@DMMVIDPNSOURCESET@@QEAAJV?$auto_ptr@VDMMVIDPNSOURCE@@@@@Z
 *     ?AddTarget@DMMVIDPNTARGETSET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGET@@@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_ptr@VDMMVIDPNSOURCESET@@@@QEAAXPEAVDMMVIDPNSOURCESET@@@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNTARGETSET@@@@QEAAXPEAVDMMVIDPNTARGETSET@@@Z
 *     ?SetAggregator@?$AggregatedBy@VVIDPN_MGR@@@@QEAAXPEAVVIDPN_MGR@@@Z
 *     _guard_dispatch_icall
 */

DMMVIDPN *__fastcall DMMVIDPN::DMMVIDPN(DMMVIDPN *this, struct VIDPN_MGR *const a2)
{
  unsigned __int8 (__fastcall ***v2)(_QWORD); // rbp
  struct DMMVIDPNSOURCESET *const *v5; // r15
  struct DMMVIDPNTARGETSET *const *v6; // r12
  DMMVIDPNSOURCESET *v7; // rax
  DMMVIDPNTARGETSET *v8; // rax
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rsi
  struct DMMVIDEOPRESENTSOURCE *v12; // rsi
  DMMVIDPNSOURCE *v13; // rax
  DMMVIDPNSOURCE *v14; // rax
  DMMVIDPNSOURCE *v15; // r14
  struct DMMVIDPNSOURCESET *v16; // rcx
  int v17; // ebp
  __int64 v18; // rcx
  __int64 v20; // rsi
  struct DMMVIDEOPRESENTTARGET *v21; // rsi
  DMMVIDPNTARGET *v22; // rax
  DMMVIDPNTARGET *v23; // rax
  __int64 v24; // rbp
  struct DMMVIDPNTARGETSET *v25; // rcx
  int v26; // ebp
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  unsigned __int64 v33; // rax
  __int64 (__fastcall **v34)(DMMVIDPNSOURCE *, __int64); // rax
  struct DMMVIDPNSOURCESET *v35; // rax
  __int64 v36; // [rsp+20h] [rbp-78h]
  _BYTE v37[88]; // [rsp+40h] [rbp-58h] BYREF
  DMMVIDPNTARGET *v38; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+10h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &SetElement::`vftable';
  v2 = (unsigned __int8 (__fastcall ***)(_QWORD))((char *)this + 96);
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
  v5 = (struct DMMVIDPNSOURCESET *const *)((char *)this + 304);
  *((_QWORD *)this + 38) = 0LL;
  v6 = (struct DMMVIDPNTARGETSET *const *)((char *)this + 312);
  *((_QWORD *)this + 39) = 0LL;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 34;
  }
  *((_DWORD *)this + 22) = 1;
  AggregatedBy<VIDPN_MGR>::SetAggregator((__int64)this + 40, (__int64)a2);
  if ( !(**v2)(v2) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    v33 = ((__int64)*((int *)this + 28) >> 63) & 0xFFFFFFFFFFFFFFD0uLL;
    WdLogGlobalForLineNumber = 45;
    *((_DWORD *)this + 20) = *(_DWORD *)((char *)this + v33 + 160);
    return this;
  }
  v7 = (DMMVIDPNSOURCESET *)operator new(0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v7 )
  {
    v7 = DMMVIDPNSOURCESET::DMMVIDPNSOURCESET(v7, this);
  }
  auto_ptr<DMMVIDPNSOURCESET>::reset((__int64 *)this + 38, (__int64)v7);
  if ( !*v5 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 58;
LABEL_48:
    *((_DWORD *)this + 20) = -1073741801;
    return this;
  }
  if ( !(***(unsigned __int8 (__fastcall ****)(struct DMMVIDPNSOURCESET *const))v5)(*v5) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    v35 = *v5;
    WdLogGlobalForLineNumber = 67;
    goto LABEL_53;
  }
  v8 = (DMMVIDPNTARGETSET *)operator new(0x60uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v8 )
  {
    v8 = DMMVIDPNTARGETSET::DMMVIDPNTARGETSET(v8, this);
  }
  auto_ptr<DMMVIDPNTARGETSET>::reset((__int64 *)this + 39, (__int64)v8);
  if ( !*v6 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 81;
    goto LABEL_48;
  }
  if ( !(***(unsigned __int8 (__fastcall ****)(struct DMMVIDPNTARGETSET *const))v6)(*v6) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    v35 = *v6;
    WdLogGlobalForLineNumber = 90;
LABEL_53:
    *((_DWORD *)this + 20) = *((_DWORD *)v35 + 4);
    return this;
  }
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 14) + 72LL), 1u);
  v10 = *((_QWORD *)a2 + 14);
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 == v10 + 24 )
  {
    v12 = 0LL;
  }
  else
  {
    v12 = (struct DMMVIDEOPRESENTSOURCE *)(v11 - 8);
  }
  while ( v12 )
  {
    v13 = (DMMVIDPNSOURCE *)operator new(0xB8uLL, 0x4E506456u, POOL_FLAG_PAGED);
    if ( !v13 || (v14 = DMMVIDPNSOURCE::DMMVIDPNSOURCE(v13, *v5, v12), (v15 = v14) == 0LL) )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 115;
LABEL_23:
      *((_DWORD *)this + 20) = -1073741801;
      goto LABEL_24;
    }
    if ( !(**((unsigned __int8 (__fastcall ***)(__int64))v14 + 8))((__int64)v14 + 64) )
    {
      WdLogSingleEntry1(7LL, (__int64)this);
      *((_DWORD *)this + 20) = *((_DWORD *)v15 + 18);
      v34 = *(__int64 (__fastcall ***)(DMMVIDPNSOURCE *, __int64))v15;
      WdLogGlobalForLineNumber = 124;
      (*v34)(v15, 1LL);
LABEL_24:
      if ( v10 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v10 + 64));
      }
      return this;
    }
    v16 = *v5;
    v38 = v15;
    v17 = DMMVIDPNSOURCESET::AddSource((__int64)v16, (__int64 *)&v38);
    if ( v17 < 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 139;
      *((_DWORD *)this + 20) = v17;
      goto LABEL_24;
    }
    v18 = *((_QWORD *)v12 + 1);
    v12 = (struct DMMVIDEOPRESENTSOURCE *)(v18 - 8);
    if ( v18 == v10 + 24 )
    {
      v12 = 0LL;
    }
  }
  if ( v10 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v10 + 64));
  }
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 15) + 72LL), 1u);
  v10 = *((_QWORD *)a2 + 15);
  v20 = *(_QWORD *)(v10 + 24);
  if ( v20 == v10 + 24 )
  {
    v21 = 0LL;
  }
  else
  {
    v21 = (struct DMMVIDEOPRESENTTARGET *)(v20 - 8);
  }
  while ( v21 )
  {
    v22 = (DMMVIDPNTARGET *)operator new(0x80uLL, 0x4E506456u, POOL_FLAG_PAGED);
    if ( !v22 || (v23 = DMMVIDPNTARGET::DMMVIDPNTARGET(v22, *v6, v21), v38 = v23, (v24 = (__int64)v23) == 0) )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 165;
      goto LABEL_23;
    }
    if ( !(**((unsigned __int8 (__fastcall ***)(__int64))v23 + 8))((__int64)v23 + 64) )
    {
      WdLogSingleEntry1(7LL, (__int64)this);
      WdLogGlobalForLineNumber = 174;
      *((_DWORD *)this + 20) = *(_DWORD *)(v24 + 72);
      goto LABEL_58;
    }
    v25 = *v6;
    v38 = 0LL;
    v39 = v24;
    v26 = DMMVIDPNTARGETSET::AddTarget(v25, &v39);
    if ( v26 < 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 189;
      *((_DWORD *)this + 20) = v26;
LABEL_58:
      auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v38);
      goto LABEL_24;
    }
    v27 = *((_QWORD *)v21 + 1);
    v21 = (struct DMMVIDEOPRESENTTARGET *)(v27 - 8);
    if ( v27 == v10 + 24 )
    {
      v21 = 0LL;
    }
  }
  if ( v10 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v10 + 64));
  }
  if ( ((unsigned __int16)((2 << *((_BYTE *)this + 172)) - 1) & *((_WORD *)this + 87)) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 201;
  }
  ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
    (__int64)v37,
    ((unsigned __int64)this + 152) & ((unsigned __int128)-(__int128)((unsigned __int64)this + 96) >> 64),
    0,
    v9,
    v36,
    1LL);
  DMMVIDPNTOPOLOGY::_SetContainingVidPn((DMMVIDPN *)((char *)this + 96), this);
  ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v37, v28, v29);
  *((_DWORD *)this + 22) = 2;
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v31, v30, v32) + 24) = this;
  WdLogGlobalForLineNumber = 215;
  return this;
}
