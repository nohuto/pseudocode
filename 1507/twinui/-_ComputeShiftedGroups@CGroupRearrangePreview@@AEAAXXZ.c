/*
 * XREFs of ?_ComputeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ @ 0x1802F5570
 * Callers:
 *     ?OnElementAdded@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@@Z @ 0x1802F4CB8 (-OnElementAdded@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@@Z.c)
 *     ?SetInsertionLocation@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@0@Z @ 0x1802F4D88 (-SetInsertionLocation@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@0@Z.c)
 * Callees:
 *     ?_FreeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ @ 0x18012001C (-_FreeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_a04c9a6b39de4e8956c2466b3435da84_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a04c9a6b39de4e8956c2466b3435da84_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802F46B4 (--$s_EnumAdaptor@V_lambda_a04c9a6b39de4e8956c2466b3435da84_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 */

void __fastcall CGroupRearrangePreview::_ComputeShiftedGroups(CGroupRearrangePreview *this)
{
  __int64 v2; // r14
  __int64 v3; // r14
  __int64 v4; // rdi
  int v5; // edx
  bool v6; // zf
  __int64 v7; // rbx
  __int64 v8; // rax
  __int128 v9; // [rsp+30h] [rbp-29h]
  __int128 v10; // [rsp+50h] [rbp-9h] BYREF
  _QWORD *v11; // [rsp+60h] [rbp+7h]
  _QWORD v12[2]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v13[2]; // [rsp+80h] [rbp+27h] BYREF

  CGroupRearrangePreview::_FreeShiftedGroups(this);
  v13[0] = 0LL;
  v13[1] = 0LL;
  v12[0] = 0LL;
  v12[1] = 0LL;
  v2 = *((_QWORD *)this + 7);
  if ( v2 != -1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 5) + 216LL))(
      *((_QWORD *)this + 5),
      v2,
      0LL,
      0LL,
      v13);
  v3 = *((_QWORD *)this + 8);
  if ( v3 != -1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 5) + 216LL))(
      *((_QWORD *)this + 5),
      v3,
      0LL,
      0LL,
      v12);
  v4 = *((_QWORD *)this + 3);
  *((_QWORD *)&v9 + 1) = v13;
  v5 = 1;
  *(_QWORD *)&v9 = this;
  v6 = *(_QWORD *)(v4 + 16) == 0LL;
  v11 = v12;
  v10 = v9;
  if ( !v6 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= *(_DWORD *)(v4 + 4) )
        break;
      v8 = *(_QWORD *)(v4 + 16);
      if ( *(_DWORD *)(v8 + 24 * v7) == 1 )
        v5 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a04c9a6b39de4e8956c2466b3435da84_>(
               (__int64 *)&v10,
               (__int64 *)(v8 + 8 + 24 * v7),
               (DirectUI::Element **)(v8 + 16 + 24 * v7));
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v5 );
  }
}
