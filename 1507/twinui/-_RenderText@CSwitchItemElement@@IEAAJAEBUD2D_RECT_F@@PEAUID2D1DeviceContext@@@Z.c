/*
 * XREFs of ?_RenderText@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z @ 0x18008D5E4
 * Callers:
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x180096810 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     ??$LambdaCustomPaintProc@V_lambda_5e374b5271d84341527b3ce16e5319fe_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x1800B2CA0 (--$LambdaCustomPaintProc@V_lambda_5e374b5271d84341527b3ce16e5319fe_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchItemElement::_RenderText(
        CSwitchItemElement *this,
        const struct D2D_RECT_F *a2,
        struct ID2D1DeviceContext *a3)
{
  __int64 ColorFromPreference; // rax
  int v7; // eax
  unsigned int v8; // edi
  _QWORD *v9; // rax
  __int64 v10; // r15
  _QWORD *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v15; // rax
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *(_QWORD *)&v17 = 0LL;
  v16 = 0LL;
  GetUserColorPreference(&v17, 0LL);
  ColorFromPreference = GetColorFromPreference(&v17, 176LL, 0LL, 1LL);
  *(float *)&v17 = (float)((((unsigned __int8)ColorFromPreference << 16) | (unsigned int)BYTE2(ColorFromPreference)) >> 16)
                 / 255.0;
  *((float *)&v17 + 1) = (float)(unsigned __int8)((unsigned __int16)(ColorFromPreference & 0xFF00) >> 8) / 255.0;
  *((float *)&v17 + 2) = (float)BYTE2(ColorFromPreference) / 255.0;
  *((float *)&v17 + 3) = FLOAT_1_0;
  v18 = v17;
  v7 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, __int128 *, _QWORD, __int64 *))(*(_QWORD *)a3 + 64LL))(
         a3,
         &v18,
         0LL,
         &v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1DA,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    v9 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 24LL))(*((_QWORD *)this + 71));
    v10 = *((_QWORD *)this + 70);
    v11 = v9;
    v12 = v9[1];
    if ( v12 == -1 )
    {
      v15 = *v9;
      if ( v15 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( *(_WORD *)(v15 + 2 * v12) );
      }
      else
      {
        LODWORD(v12) = 0;
      }
    }
    (*(void (__fastcall **)(struct ID2D1DeviceContext *, _QWORD, _QWORD, __int64, const struct D2D_RECT_F *, __int64, _DWORD, _DWORD))(*(_QWORD *)a3 + 216LL))(
      a3,
      *v11,
      (unsigned int)v12,
      v10,
      a2,
      v16,
      0,
      0);
    v8 = 0;
  }
  v13 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v8;
}
