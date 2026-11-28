/*
 * XREFs of ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z @ 0x1802D9FB8
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x1802D5ED0 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayHandler::_InitAutorunAction(
        LPVOID *this,
        struct CMtPtLocal *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  HLOCAL hMem; // [rsp+30h] [rbp-2D8h] BYREF
  int v15; // [rsp+38h] [rbp-2D0h] BYREF
  WCHAR pszOutBuf[64]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR pszSource[264]; // [rsp+C0h] [rbp-248h] BYREF

  v3 = *(_QWORD *)a2;
  v15 = 520;
  if ( (*(unsigned int (__fastcall **)(struct CMtPtLocal *, const wchar_t *, _QWORD, WCHAR *))(v3 + 88))(
         a2,
         L"_Autorun\\Action",
         0LL,
         pszSource) )
  {
    v6 = SHLoadIndirectString(pszSource, pszOutBuf, 0x40u, 0LL);
    if ( v6 >= 0 )
    {
      CoTaskMemFree(this[3]);
      v9 = -1LL;
      do
        ++v9;
      while ( pszOutBuf[v9] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, pszOutBuf, v9, (__int64)&v15, (char **)this + 3);
    }
  }
  else
  {
    v6 = SHFormatResMessageArgAlloc((__int64)g_hinst, 17427LL, (__int64)&hMem, a3);
    if ( v6 >= 0 )
    {
      CoTaskMemFree(this[3]);
      v12 = -1LL;
      do
        ++v12;
      while ( *((_WORD *)hMem + v12) );
      _AllocStringWorker<CTCoAllocPolicy>(v11, v10, (const WCHAR *)hMem, v12, (__int64)&v15, (char **)this + 3);
      LocalFree(hMem);
    }
  }
  return (unsigned int)v6;
}
