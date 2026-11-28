/*
 * XREFs of ?DisplaceItemsFromRect@CPushDownDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CE050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805C3B84 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_ac689923e50d98411cd213938a06847d_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_ac689923e50d98411cd213938a06847d_@@@Z @ 0x1805CD32C (--$Enumerate@U_GUID@@_NV_lambda_ac689923e50d98411cd213938a06847d_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_803baf9db0a47c383412086e14a698e8_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_803baf9db0a47c383412086e14a698e8_@@@Z @ 0x1805CD3B4 (--$Enumerate@U_GUID@@_NV_lambda_803baf9db0a47c383412086e14a698e8_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_73952577b9bb832cd7a04a77887e27a7_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_73952577b9bb832cd7a04a77887e27a7_@@@Z @ 0x1805CDD9C (--$Enumerate@U_GUID@@_NV_lambda_73952577b9bb832cd7a04a77887e27a7_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ??$s_EnumAdaptor@V_lambda_7ec0c7cfd7b2a478b4e4b4766469603a_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7ec0c7cfd7b2a478b4e4b4766469603a_@@AEBU_GUID@@AEA_N@Z @ 0x1805CDE58 (--$s_EnumAdaptor@V_lambda_7ec0c7cfd7b2a478b4e4b4766469603a_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 */

__int64 __fastcall CPushDownDisplacementHandler::DisplaceItemsFromRect(
        CPushDownDisplacementHandler *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  __int128 *v5; // rax
  __int64 *v6; // rdi
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, __int128 *, _QWORD **); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  BOOL v15; // ecx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 *v18; // rdi
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  __int128 *v23; // [rsp+20h] [rbp-60h] BYREF
  __int128 v24; // [rsp+30h] [rbp-50h] BYREF
  const struct Geometry::CRect *v25; // [rsp+40h] [rbp-40h]
  __int128 v26; // [rsp+50h] [rbp-30h] BYREF
  __int128 v27; // [rsp+60h] [rbp-20h] BYREF
  const struct Geometry::CRect *v28; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v30; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v31; // [rsp+B8h] [rbp+38h] BYREF
  _QWORD *v32; // [rsp+C8h] [rbp+48h] BYREF

  v5 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, const struct Geometry::CRect *, const struct Geometry::CRect *))(**((_QWORD **)this + 2) + 40LL))(
                     *((_QWORD *)this + 2),
                     a2,
                     a3);
  v6 = (__int64 *)*((_QWORD *)this + 2);
  v7 = *v5;
  v30 = 0;
  v32 = 0LL;
  v31 = 0LL;
  v8 = *v6;
  v26 = v7;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD **))(v8 + 96);
  v24 = *(_OWORD *)a2;
  v10 = v9(v6, &v24, &v32);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v14 = v32;
    *(_QWORD *)&v24 = this;
    *((_QWORD *)&v24 + 1) = &v30;
    v25 = a2;
    if ( v32 )
    {
      v15 = 1;
      v23 = &v27;
      v27 = v24;
      *(_QWORD *)&v24 = &v23;
      v28 = v25;
      if ( v32[2] )
      {
        v16 = 0LL;
        do
        {
          if ( (unsigned int)v16 >= *((_DWORD *)v14 + 1) )
            break;
          v17 = v14[2];
          if ( *(_DWORD *)(v17 + 24 * v16) == 1 )
            v15 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7ec0c7cfd7b2a478b4e4b4766469603a_>(
                    &v24,
                    (__int128 *)(v17 + 24 * v16 + 4));
          v16 = (unsigned int)(v16 + 1);
        }
        while ( v15 );
        if ( !v15 )
        {
          v13 = 47LL;
LABEL_25:
          v11 = -2147467259;
          v12 = 2147500037LL;
          goto LABEL_26;
        }
      }
    }
    if ( v30 )
    {
      v18 = (__int64 *)*((_QWORD *)this + 2);
      LODWORD(v24) = v26;
      DWORD1(v24) = *((_DWORD *)a2 + 1);
      *((_QWORD *)&v24 + 1) = *((_QWORD *)&v26 + 1);
      v19 = *v18;
      v26 = v24;
      v20 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v19 + 96))(v18, &v26, &v31);
      v11 = v20;
      if ( v20 < 0 )
      {
        v12 = (unsigned int)v20;
        v13 = 52LL;
        goto LABEL_26;
      }
      v21 = v31;
      if ( v31 )
      {
        *(_QWORD *)&v24 = this;
        if ( !SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_803baf9db0a47c383412086e14a698e8_>(
                v31,
                (__int64)&v24) )
        {
          v13 = 58LL;
          goto LABEL_25;
        }
        v21 = v31;
      }
      *(_QWORD *)&v26 = this;
      *((_QWORD *)&v26 + 1) = &v30;
      if ( v21 )
      {
        if ( !SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_73952577b9bb832cd7a04a77887e27a7_>(
                v21,
                (__int64)&v26) )
        {
          v13 = 71LL;
          goto LABEL_25;
        }
        if ( v31 )
        {
          *(_QWORD *)&v24 = this;
          if ( !SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_ac689923e50d98411cd213938a06847d_>(
                  v31,
                  (__int64)&v24) )
          {
            v13 = 77LL;
            goto LABEL_25;
          }
        }
      }
    }
    v11 = 0;
    goto LABEL_28;
  }
  v12 = (unsigned int)v10;
  v13 = 37LL;
LABEL_26:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\pushdowndisplacementhandler.cpp",
    (const char *)v12);
LABEL_28:
  CSet<_GUID>::~CSet<_GUID>((void **)&v31);
  CSet<_GUID>::~CSet<_GUID>((void **)&v32);
  return v11;
}
