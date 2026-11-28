/*
 * XREFs of ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x1800CFB14
 * Callers:
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x1800CFAB0 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     WPP_SF_I @ 0x1800CF674 (WPP_SF_I.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CString::vSprintf(CString *this, wchar_t *Format, va_list ArgList)
{
  const wchar_t *v3; // r13
  unsigned int *v4; // r12
  int v6; // eax
  __int64 v7; // r15
  int v8; // edi
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rax
  wchar_t *v11; // rsi
  __int64 *v12; // rdx
  __int64 v13; // r8
  size_t v14; // r14
  int v15; // eax
  int v16; // r14d
  __int64 v17; // [rsp+0h] [rbp-78h] BYREF
  wchar_t *v18; // [rsp+20h] [rbp-58h]
  unsigned __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  int v24; // [rsp+98h] [rbp+20h]

  v20 = -2LL;
  v3 = Format;
  v4 = (unsigned int *)this;
  v18 = 0LL;
  v24 = 0;
  if ( Format )
  {
    v6 = _vscwprintf(Format, ArgList);
    v7 = -1LL;
    if ( v6 == -1LL )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids);
      return (unsigned int)-2147467259;
    }
    v9 = v6 + 1LL;
    v19 = v9;
    v10 = v4[2];
    if ( v10 >= v9 && (v11 = *(wchar_t **)v4) != 0LL )
    {
      v9 = (unsigned int)v10;
    }
    else
    {
      try
      {
        v11 = (wchar_t *)operator new(saturated_mul(v9, 2uLL));
        v18 = v11;
      }
      catch ( ... )
      {
        v12 = &v17;
        v7 = -1LL;
        v4 = (unsigned int *)this;
        v3 = Format;
        v11 = v18;
        v9 = v19;
      }
      if ( !v11 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)v12, v13, v9);
        return (unsigned int)-2147024882;
      }
      v24 = 1;
    }
    *v11 = 0;
    v8 = 0;
    if ( v9 - 1 > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      if ( v9 )
        *v11 = 0;
    }
    else
    {
      v8 = 0;
      v14 = v9 - 1;
      v15 = _vsnwprintf(v11, v14, v3, ArgList);
      if ( v15 < 0 || v15 > v14 )
      {
        v11[v14] = 0;
        v8 = -2147024774;
      }
      else if ( v15 == v14 )
      {
        v11[v14] = 0;
      }
    }
    if ( v8 >= 0 )
    {
      v16 = v24;
      if ( v24 )
      {
        v8 = CString::Copy((CString *)v4, (char *)v11);
        if ( v8 < 0 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x20u,
              (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids,
              v8);
          goto LABEL_43;
        }
      }
      else
      {
        do
          ++v7;
        while ( v11[v7] );
        v4[3] = v7;
      }
      v8 = 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids,
          v8);
      v16 = v24;
    }
LABEL_43:
    if ( v16 )
      operator delete(v11);
    return (unsigned int)v8;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_ccaf22d8b16d70f01dee0ddb44f23012_Traceguids);
  return 2147942487LL;
}
