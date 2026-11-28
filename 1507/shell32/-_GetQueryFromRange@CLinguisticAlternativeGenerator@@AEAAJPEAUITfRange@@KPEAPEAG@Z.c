/*
 * XREFs of ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z @ 0x1803C81F4
 * Callers:
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x1803C7FC0 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180157088 (__report_rangecheckfailure.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_GetQueryFromRange(
        CLinguisticAlternativeGenerator *this,
        struct ITfRange *a2,
        unsigned int a3,
        char **a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // eax
  const WCHAR *v10; // r8
  unsigned __int64 v11; // r9
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-C8h]
  _BYTE v16[4]; // [rsp+3Ch] [rbp-C4h] BYREF
  _WORD v17[304]; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  v7 = ((__int64 (__fastcall *)(struct ITfRange *, __int64 *))a2->lpVtbl->Clone)(a2, &v14);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, _QWORD))(*(_QWORD *)v14 + 64LL))(
           v14,
           a3,
           2147483649LL,
           v16,
           0LL);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, _QWORD))(*(_QWORD *)v14 + 72LL))(
             v14,
             a3,
             0x7FFFFFFFLL,
             v16,
             0LL);
      if ( v7 >= 0 )
      {
        LODWORD(SecuritySet) = 300;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _WORD *))(*(_QWORD *)v14 + 24LL))(v14, a3, 0LL, v17);
        if ( v7 >= 0 )
        {
          v9 = v15;
          if ( v15 >= 0x12B )
            v9 = 299;
          v15 = v9;
          if ( 2 * (unsigned __int64)v9 >= 0x258 )
            _report_rangecheckfailure();
          v17[v9] = 0;
          v10 = v17;
          if ( !v9 )
            v10 = &pvParam;
          v11 = -1LL;
          do
            ++v11;
          while ( v10[v11] );
          v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&pvParam, v8, v10, v11, SecuritySet, a4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  return (unsigned int)v7;
}
