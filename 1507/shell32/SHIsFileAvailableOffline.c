/*
 * XREFs of SHIsFileAvailableOffline @ 0x18020E9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x18020731C (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180208E48 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x180209668 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x18040AFD0 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     PathConvertToUNC @ 0x1804F9ADC (PathConvertToUNC.c)
 */

HRESULT __stdcall SHIsFileAvailableOffline(PCWSTR pwszPath, DWORD *pdwStatus)
{
  HRESULT v2; // edi
  int Instance; // esi
  void (__fastcall ***v5)(_QWORD, __int64); // rax
  void (__fastcall ***v6)(_QWORD, __int64); // r14
  void *v7; // r12
  DWORD v8; // ecx
  int v9; // ecx
  LPVOID pv[2]; // [rsp+20h] [rbp-39h] BYREF
  void **v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h]
  void *v14; // [rsp+40h] [rbp-19h]
  __int64 v15; // [rsp+48h] [rbp-11h]
  __m128i si128; // [rsp+50h] [rbp-9h]
  __int64 v17; // [rsp+60h] [rbp+7h]
  __int64 v18; // [rsp+6Ch] [rbp+13h]

  v2 = 0;
  if ( pdwStatus )
    *pdwStatus = 0;
  Instance = PathConvertToUNC(pwszPath);
  if ( Instance < 0 )
    goto LABEL_32;
  v5 = (void (__fastcall ***)(_QWORD, __int64))DirectUI::HAllocAndZero((DirectUI *)0x20);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 7) = -1;
    *v5 = (void (__fastcall **)(_QWORD, __int64))&CCscComTaskContext::`vftable';
    v5[1] = 0LL;
    *((_DWORD *)v5 + 4) = 0;
    *((_DWORD *)v5 + 6) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = pv[0];
  if ( v6 )
  {
    Instance = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v6, pv);
    if ( Instance >= 0 )
    {
      v12 = &CQueryCscPropertyInfoTask::`vftable';
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v13 = 0LL;
      v14 = v7;
      v15 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Instance = CComTaskThread<CCscComTaskContext>::DoTask(pv[0], &v12);
      if ( Instance >= 0 )
      {
        Instance = v13;
        if ( (int)v13 >= 0 )
        {
          v8 = 0;
          if ( (_DWORD)v15 )
            v8 = 4;
          if ( si128.m128i_i32[1] == 1 )
          {
            v8 |= 1u;
          }
          else if ( si128.m128i_i32[1] == 2 )
          {
            v8 |= 3u;
          }
          if ( pdwStatus )
            *pdwStatus = v8;
        }
      }
      CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)pv[0]);
      CComTaskThread<CCscUiComTaskContext>::Release((char *)pv[0]);
    }
    (**v6)(v6, 1LL);
  }
  else
  {
    Instance = -2147024882;
  }
  CoTaskMemFree(v7);
  if ( Instance < 0 )
  {
LABEL_32:
    if ( (unsigned int)(Instance + 2147023696) <= 0x16 )
    {
      v9 = 4194571;
      if ( _bittest(&v9, Instance + 2147023696) )
        return -2147024809;
    }
    if ( Instance == -2147024662 )
      return -2147024809;
    if ( Instance == -2147024846 )
      return -2147024809;
    v2 = -2147467259;
    if ( Instance == -2147022646 )
      return -2147024809;
  }
  return v2;
}
