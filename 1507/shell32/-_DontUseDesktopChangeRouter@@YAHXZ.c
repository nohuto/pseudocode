/*
 * XREFs of ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180030594
 * Callers:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x180030514 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x180031FF4 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180032028 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800320D4 (--1CAppPathReader@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 _DontUseDesktopChangeRouter(void)
{
  HMODULE ModuleHandleW; // rax
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r9
  int BOOLWithREGSAM; // eax
  int v5; // r9d
  int v6; // r9d
  unsigned int v8; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v9; // [rsp+38h] [rbp-C8h] BYREF
  int v10; // [rsp+40h] [rbp-C0h]
  __int64 v11; // [rsp+48h] [rbp-B8h]
  int v12; // [rsp+50h] [rbp-B0h]
  __int64 v13; // [rsp+58h] [rbp-A8h]
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = 0;
  ModuleHandleW = GetModuleHandleW(0LL);
  GetModuleFileNameW(ModuleHandleW, Filename, 0x104u);
  v3 = -1LL;
  v9 = 0LL;
  v10 = -1;
  v12 = -1;
  v11 = 0LL;
  v13 = 0LL;
  do
    ++v3;
  while ( Filename[v3] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v2, v1, (unsigned int)Filename, v3) >= 0 )
  {
    BOOLWithREGSAM = CAppPathReader::_EnsureHKCUPathKey(&v9);
    if ( BOOLWithREGSAM >= 0 )
      BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                         (_DWORD)v9,
                         0,
                         (unsigned int)L"DontUseDesktopChangeRouter",
                         v5,
                         (__int64)&v8);
    if ( BOOLWithREGSAM == -2147024894 && (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)&v9) >= 0 )
      SHRegGetBOOLWithREGSAM(v11, 0, (unsigned int)L"DontUseDesktopChangeRouter", v6, (__int64)&v8);
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v9);
  return v8;
}
