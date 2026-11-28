/*
 * XREFs of ?_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800CE1C4
 * Callers:
 *     ?_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800D052C (-_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     memcpy_0 @ 0x18000D504 (memcpy_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011E20 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CBB08 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800CE3E4 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 *     ?_Cleanup@CDisplayData@@AEAAXXZ @ 0x1800CE814 (-_Cleanup@CDisplayData@@AEAAXXZ.c)
 *     ?_ValidateData@CDisplayData@@AEAAXXZ @ 0x1800D11E0 (-_ValidateData@CDisplayData@@AEAAXXZ.c)
 *     ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1801F02C0 (-CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1801F08C4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     DSA_Create @ 0x1801FEAB0 (DSA_Create.c)
 */

__int64 __fastcall CDisplayData::_AttemptLoadDisplayDataViaCCD(CDisplayData *this)
{
  _DWORD *v2; // rsi
  unsigned int *v3; // rdi
  unsigned __int32 DisplayConfigBufferSizes; // eax
  __int64 v5; // rdx
  _DWORD **v7; // r14
  HDSA v8; // rax
  unsigned __int64 v9; // rcx
  size_t v10; // rax
  void *v11; // rax
  unsigned __int64 v12; // rcx
  size_t v13; // rax
  void *v14; // rax
  unsigned __int64 v15; // rcx
  size_t v16; // rax
  void *v17; // rax
  unsigned __int64 v18; // rcx
  size_t v19; // rax
  void *v20; // rax
  struct DISPLAYCONFIG_PATH_INFO *v21; // r8
  unsigned int v22; // ecx
  int v23; // eax
  unsigned int v24; // edi
  _DWORD *v25; // rax
  int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // r9
  __int64 v29; // rdx
  enum DISPLAYCONFIG_TOPOLOGY_ID *v30; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  CDisplayData::_Cleanup(this);
  v2 = (_DWORD *)((char *)this + 28);
  v3 = (unsigned int *)((char *)this + 24);
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(0x11u, (UINT32 *)this + 6, (UINT32 *)this + 7);
  if ( DisplayConfigBufferSizes )
  {
    v5 = 178LL;
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             v5,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
             (const char *)DisplayConfigBufferSizes);
  }
  if ( *v3 && *v2 )
  {
    v7 = (_DWORD **)((char *)this + 72);
    v8 = g_pfn_DSA_Create(32, 3);
    v9 = *v3;
    *((_QWORD *)this + 9) = v8;
    v10 = 72 * v9;
    if ( !is_mul_ok(v9, 0x48uLL) )
      v10 = -1LL;
    v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    v12 = (unsigned int)*v2;
    *((_QWORD *)this + 7) = v11;
    v13 = v12 << 6;
    if ( !is_mul_ok(v12, 0x40uLL) )
      v13 = -1LL;
    v14 = operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
    v15 = *v3;
    *((_QWORD *)this + 8) = v14;
    v16 = 72 * v15;
    if ( !is_mul_ok(v15, 0x48uLL) )
      v16 = -1LL;
    v17 = operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
    v18 = (unsigned int)*v2;
    *((_QWORD *)this + 5) = v17;
    v19 = v18 << 6;
    if ( !is_mul_ok(v18, 0x40uLL) )
      v19 = -1LL;
    v20 = operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
    v21 = (struct DISPLAYCONFIG_PATH_INFO *)*((_QWORD *)this + 7);
    *((_QWORD *)this + 6) = v20;
    DisplayConfigBufferSizes = CcdQueryDisplayConfig(
                                 v22,
                                 (unsigned int *)this + 6,
                                 v21,
                                 (unsigned int *)this + 7,
                                 *((struct DISPLAYCONFIG_MODE_INFO **)this + 8),
                                 v30);
    if ( DisplayConfigBufferSizes )
    {
      v5 = 188LL;
      return wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               v5,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
               (const char *)DisplayConfigBufferSizes);
    }
    CDisplayData::_ValidateData(this);
    memcpy_0(*((void **)this + 5), *((const void **)this + 7), 72LL * *v3);
    memcpy_0(*((void **)this + 6), *((const void **)this + 8), (unsigned __int64)(unsigned int)*v2 << 6);
    v23 = _BuildDisplayIndex(
            *((_QWORD *)this + 7),
            *((_QWORD *)this + 5),
            *v3,
            (int)this + 72,
            *((_DWORD *)this + 27),
            *((_DWORD *)this + 28));
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        198LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
        (const char *)(unsigned int)v23);
      return v24;
    }
    v25 = *v7;
    if ( *v7 )
      LODWORD(v25) = *v25;
    *((_DWORD *)this + 24) = (_DWORD)v25;
    v26 = CDisplayData::_BuildViewList(this);
    v27 = v26;
    if ( v26 >= 0 )
      return 0LL;
    v28 = (unsigned int)v26;
    v29 = 201LL;
  }
  else
  {
    v27 = -2147024846;
    v29 = 179LL;
    v28 = 2147942450LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v29,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
    (const char *)v28);
  return v27;
}
