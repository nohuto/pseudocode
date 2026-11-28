/*
 * XREFs of ?_AttemptAdjacentBlockMove@CCompoundDisplacementHandler@@AEAAJAEBUCRect@Geometry@@0PEBV?$CSet@U_GUID@@@@_NPEA_N@Z @ 0x1805CC208
 * Callers:
 *     ?DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CB910 (-DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1805C9794 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_b1667c0a0481cb99cf88fb9962b48a52_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_b1667c0a0481cb99cf88fb9962b48a52_@@@Z @ 0x1805CB0B0 (--$Enumerate@U_GUID@@_NV_lambda_b1667c0a0481cb99cf88fb9962b48a52_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_dbd8e8a060eb7f82d8d6d804f626649e_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_dbd8e8a060eb7f82d8d6d804f626649e_@@@Z @ 0x1805CB138 (--$Enumerate@U_GUID@@_NV_lambda_dbd8e8a060eb7f82d8d6d804f626649e_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ?_GetAdjacentSpace@CCompoundDisplacementHandler@@AEAA?AUCRect@Geometry@@AEBU23@0AEBUCPoint@3@1_N@Z @ 0x1805CC5F0 (-_GetAdjacentSpace@CCompoundDisplacementHandler@@AEAA-AUCRect@Geometry@@AEBU23@0AEBUCPoint@3@1_N.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_ac689923e50d98411cd213938a06847d_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_ac689923e50d98411cd213938a06847d_@@@Z @ 0x1805CD32C (--$Enumerate@U_GUID@@_NV_lambda_ac689923e50d98411cd213938a06847d_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ??$s_EnumAdaptor@V_lambda_a6ce85f461d9e6c40d946260e4f0f05a_@@@?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a6ce85f461d9e6c40d946260e4f0f05a_@@AEBU_GUID@@AEA_N@Z @ 0x1805CD4A4 (--$s_EnumAdaptor@V_lambda_a6ce85f461d9e6c40d946260e4f0f05a_@@@-$CSimpleHashTable@U_GUID@@_NV-$CD.c)
 */

__int64 __fastcall CCompoundDisplacementHandler::_AttemptAdjacentBlockMove(
        __int64 a1,
        int *a2,
        __int64 a3,
        __int64 *a4,
        char a5,
        _BYTE *a6)
{
  _BYTE *v7; // r15
  __int64 v11; // rcx
  __int64 v12; // rbx
  bool v13; // zf
  int v14; // ecx
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21[2]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v22; // [rsp+48h] [rbp-41h] BYREF
  __int128 v23; // [rsp+58h] [rbp-31h]
  _BYTE **v24; // [rsp+68h] [rbp-21h]
  __int128 v25; // [rsp+70h] [rbp-19h] BYREF
  __int128 v26; // [rsp+80h] [rbp-9h]
  _BYTE **v27; // [rsp+90h] [rbp+7h]
  __int64 *v28; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]
  int v31; // [rsp+E0h] [rbp+57h] BYREF
  int v32; // [rsp+E8h] [rbp+5Fh] BYREF
  int v33; // [rsp+F8h] [rbp+6Fh] BYREF
  int v34; // [rsp+FCh] [rbp+73h]

  v7 = a6;
  v33 = a2[2];
  v34 = a2[3];
  v21[0] = *a2;
  v21[1] = a2[1];
  *((_QWORD *)&v25 + 1) = &v33;
  *(_QWORD *)&v25 = a1;
  v11 = *a4;
  *(_QWORD *)&v26 = v21;
  v27 = &a6;
  *a6 = 0;
  LOBYTE(a6) = 1;
  *((_QWORD *)&v26 + 1) = a2;
  if ( !v11
    || (v22 = v25,
        v24 = v27,
        v23 = v26,
        SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_b1667c0a0481cb99cf88fb9962b48a52_>(v11, (__int64)&v22),
        (_BYTE)a6) )
  {
    CCompoundDisplacementHandler::_GetAdjacentSpace(a1, &v22, a2, a3, v21, &v33, a5);
    if ( !Geometry::operator==(&v22, a2) )
    {
      v31 = 0;
      v32 = 0;
      if ( (_DWORD)v22 == *a2 )
        v32 = DWORD1(v22) - v34;
      else
        v31 = v22 - v33;
      v12 = *a4;
      if ( *a4 )
      {
        v29 = a1;
        v13 = *(_QWORD *)(v12 + 16) == 0LL;
        v14 = 1;
        v28 = &v29;
        *(_QWORD *)&v22 = &v28;
        if ( !v13 )
        {
          v15 = 0LL;
          do
          {
            if ( (unsigned int)v15 >= *(_DWORD *)(v12 + 4) )
              break;
            v16 = *(_QWORD *)(v12 + 16);
            if ( *(_DWORD *)(v16 + 24 * v15) == 1 )
              v14 = CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a6ce85f461d9e6c40d946260e4f0f05a_>(
                      &v22,
                      v16 + 24 * v15 + 4,
                      v16 + 20 + 24 * v15);
            v15 = (unsigned int)(v15 + 1);
          }
          while ( v14 );
          if ( !v14 )
          {
            v17 = 276LL;
LABEL_16:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v17,
              (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
              (const char *)0x80004005LL);
            return 2147500037LL;
          }
        }
      }
      v19 = *a4;
      *((_QWORD *)&v22 + 1) = &v31;
      *(_QWORD *)&v23 = &v32;
      *(_QWORD *)&v22 = a1;
      if ( v19 )
      {
        v25 = v22;
        *(_QWORD *)&v26 = v23;
        SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_dbd8e8a060eb7f82d8d6d804f626649e_>(v19, (__int64)&v25);
        v20 = *a4;
        if ( *a4 )
        {
          *(_QWORD *)&v22 = a1;
          if ( !(unsigned __int8)SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_ac689923e50d98411cd213938a06847d_>(
                                   v20,
                                   &v22) )
          {
            v17 = 294LL;
            goto LABEL_16;
          }
        }
      }
      *v7 = 1;
    }
  }
  return 0LL;
}
