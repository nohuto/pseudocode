/*
 * XREFs of ?CloneArray@CCellArray@@UEAAJPEAPEAUICellArray@@@Z @ 0x1805D34D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCCellArray@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCellArray@@@Z @ 0x1805D305C (--$MakeAndInitialize@VCCellArray@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCellArray@@@Z.c)
 *     ?_GetCellValueNoIgnore@CCellArray@@AEBA?BU_GUID@@HH@Z @ 0x1805D3A40 (-_GetCellValueNoIgnore@CCellArray@@AEBA-BU_GUID@@HH@Z.c)
 */

__int64 __fastcall CCellArray::CloneArray(CCellArray *this, struct ICellArray **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // ebx
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rsi
  int v13; // edi
  __int64 v14; // r15
  struct _GUID *CellValueNoIgnore; // rax
  __int64 v16; // rcx
  CCellArray *v17; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v18; // [rsp+28h] [rbp-28h] BYREF
  int v19[4]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v17 = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CCellArray,CCellArray>(&v17);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_OWORD *)v19 = *(_OWORD *)(*(__int64 (__fastcall **)(CCellArray *))(*(_QWORD *)this + 40LL))(this);
    v7 = (*(__int64 (__fastcall **)(CCellArray *, int *))(*(_QWORD *)v17 + 80LL))(v17, v19);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = v19[1];
      v10 = v19[3];
      if ( v19[1] < v19[3] )
      {
        v11 = v19[2];
        v12 = v19[1];
        v13 = v19[0];
        do
        {
          if ( v13 < v11 )
          {
            v14 = v13;
            do
            {
              CellValueNoIgnore = CCellArray::_GetCellValueNoIgnore(this, &v18, v13++, v9);
              v16 = v14 + (*((int *)v17 + 6) - (__int64)*((int *)v17 + 4)) * (v12 + *((int *)v17 + 13));
              ++v14;
              *(struct _GUID *)(*((_QWORD *)v17 + 4) + 16 * (v16 + *((int *)v17 + 12))) = *CellValueNoIgnore;
              v11 = v19[2];
            }
            while ( v13 < v19[2] );
            v10 = v19[3];
            v13 = v19[0];
          }
          ++v9;
          ++v12;
        }
        while ( v9 < v10 );
      }
      v8 = 0;
      *a2 = v17;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x29,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarray.cpp",
        (const char *)(unsigned int)v7);
      (*(void (__fastcall **)(CCellArray *, _QWORD))(*(_QWORD *)v17 + 104LL))(v17, 0LL);
    }
    return v8;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x21,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarray.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
