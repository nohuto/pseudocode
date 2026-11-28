/*
 * XREFs of ?_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z @ 0x1804243F0
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180422620 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800CBA28 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CAutoplayHandler::_InitAutorunProvider(CAutoplayHandler *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[36]; // [rsp+44h] [rbp-BCh] BYREF
  __int16 *v12; // [rsp+68h] [rbp-98h]
  int v13; // [rsp+70h] [rbp-90h]
  __int16 v14; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v15[126]; // [rsp+A2h] [rbp-5Eh] BYREF

  v14 = 0;
  memset_0(v15, 0, sizeof(v15));
  v10 = 88;
  memset_0(v11, 0, 0x54uLL);
  v12 = &v14;
  v13 = 64;
  v4 = WTGetSignatureInfo(a2, -1LL, 7LL, &v10, 0LL, 0LL);
  if ( v4 >= 0 )
  {
    hMem[0] = 0LL;
    if ( (v11[8] & 2) != 0 )
      v5 = SHFormatResMessageArgAlloc(g_hinst, 0x4414u, (WCHAR *)hMem, &v14);
    else
      v5 = SHFormatResMessageArgAlloc(g_hinst, 0x4415u, (WCHAR *)hMem);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v4 = _AllocString<CTCoAllocPolicy>(v7, v6, (const WCHAR *)hMem[0], (_QWORD *)this + 4);
      LocalFree(hMem[0]);
    }
  }
  return (unsigned int)v4;
}
