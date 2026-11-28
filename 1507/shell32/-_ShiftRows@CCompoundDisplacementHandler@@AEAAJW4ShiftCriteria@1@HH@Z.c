/*
 * XREFs of ?_ShiftRows@CCompoundDisplacementHandler@@AEAAJW4ShiftCriteria@1@HH@Z @ 0x1805CCC20
 * Callers:
 *     ?DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CB910 (-DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805C3B84 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ??$s_EnumAdaptor@V_lambda_071f3de45494e62eb6f0116e6107db55_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_071f3de45494e62eb6f0116e6107db55_@@AEBU_GUID@@AEA_N@Z @ 0x1805CB1C0 (--$s_EnumAdaptor@V_lambda_071f3de45494e62eb6f0116e6107db55_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_ac689923e50d98411cd213938a06847d_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_ac689923e50d98411cd213938a06847d_@@@Z @ 0x1805CD32C (--$Enumerate@U_GUID@@_NV_lambda_ac689923e50d98411cd213938a06847d_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ??$s_EnumAdaptor@V_lambda_a6ce85f461d9e6c40d946260e4f0f05a_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a6ce85f461d9e6c40d946260e4f0f05a_@@AEBU_GUID@@AEA_N@Z @ 0x1805CD4A4 (--$s_EnumAdaptor@V_lambda_a6ce85f461d9e6c40d946260e4f0f05a_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 */

__int64 __fastcall CCompoundDisplacementHandler::_ShiftRows(__int64 a1, int a2, int a3, int a4)
{
  __int128 *v5; // rax
  __int64 *v6; // rdi
  __int128 v7; // xmm0
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  _QWORD *v13; // rbx
  bool v14; // zf
  int v15; // ecx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int128 v18; // xmm0
  BOOL v19; // ecx
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v23; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v24; // [rsp+28h] [rbp-50h] BYREF
  __int128 v25; // [rsp+30h] [rbp-48h] BYREF
  __int128 v26; // [rsp+40h] [rbp-38h]
  _OWORD v27[2]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  _QWORD *v29; // [rsp+A0h] [rbp+28h] BYREF
  int v30; // [rsp+A8h] [rbp+30h] BYREF
  int v31; // [rsp+B0h] [rbp+38h] BYREF
  int v32; // [rsp+B8h] [rbp+40h] BYREF

  v32 = a4;
  v31 = a3;
  v30 = a2;
  v5 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 40LL))(*(_QWORD *)(a1 + 16));
  v6 = *(__int64 **)(a1 + 16);
  v7 = *v5;
  v29 = 0LL;
  v8 = *v6;
  v25 = v7;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD **))(v8 + 96))(v6, &v25, &v29);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v13 = v29;
    if ( v29 )
    {
      v23 = a1;
      v14 = v29[2] == 0LL;
      v15 = 1;
      v24 = &v23;
      *(_QWORD *)&v25 = &v24;
      if ( !v14 )
      {
        v16 = 0LL;
        do
        {
          if ( (unsigned int)v16 >= *((_DWORD *)v13 + 1) )
            break;
          v17 = v13[2];
          if ( *(_DWORD *)(v17 + 24 * v16) == 1 )
            v15 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a6ce85f461d9e6c40d946260e4f0f05a_>(
                    &v25,
                    v17 + 24 * v16 + 4,
                    v17 + 20 + 24 * v16);
          v16 = (unsigned int)(v16 + 1);
        }
        while ( v15 );
        if ( !v15 )
        {
          v12 = 440LL;
LABEL_26:
          v10 = -2147467259;
          v11 = 2147500037LL;
          goto LABEL_27;
        }
        v13 = v29;
      }
    }
    *(_QWORD *)&v25 = a1;
    *((_QWORD *)&v25 + 1) = &v30;
    *(_QWORD *)&v26 = &v31;
    *((_QWORD *)&v26 + 1) = &v32;
    if ( v13 )
    {
      v18 = v25;
      v19 = 1;
      *(_QWORD *)&v25 = v27;
      v27[0] = v18;
      v24 = (__int64 *)&v25;
      v27[1] = v26;
      if ( v13[2] )
      {
        v20 = 0LL;
        do
        {
          if ( (unsigned int)v20 >= *((_DWORD *)v13 + 1) )
            break;
          v21 = v13[2];
          if ( *(_DWORD *)(v21 + 24 * v20) == 1 )
            v19 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_071f3de45494e62eb6f0116e6107db55_>(
                    &v24,
                    (__int128 *)(v21 + 24 * v20 + 4));
          v20 = (unsigned int)(v20 + 1);
        }
        while ( v19 );
        if ( !v19 )
        {
          v12 = 466LL;
          goto LABEL_26;
        }
        v13 = v29;
      }
      if ( v13 )
      {
        *(_QWORD *)&v25 = a1;
        if ( !(unsigned __int8)SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_ac689923e50d98411cd213938a06847d_>(
                                 v13,
                                 &v25) )
        {
          v12 = 472LL;
          goto LABEL_26;
        }
      }
    }
    v10 = 0;
    goto LABEL_29;
  }
  v11 = (unsigned int)v9;
  v12 = 434LL;
LABEL_27:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
    (const char *)v11);
LABEL_29:
  CSet<_GUID>::~CSet<_GUID>((void **)&v29);
  return v10;
}
