/*
 * XREFs of ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 * Callers:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKM@Z
 *     ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKM@Z
 *     ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKUInterpolationParameters@@M@Z
 *     ?OnWindowArrangementContinue@CWindowArrangementTransition@@QEAAJAEBUtagRECT@@@Z
 *     ?OnWindowArrangementStart@CWindowArrangementTransition@@QEAAJPEAVCWindowData@@AEBUtagRECT@@@Z
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StartRectAnimation@CAcrylicSheet@@QEAAJPEBUtagRECT@@0MUInterpolationParameters@@M@Z
 *     std::function_void___cdecl(void)_::operator___CAcrylicSheet::AnimateRect_::_21_::_lambda_1__0_
 */

__int64 __fastcall CAcrylicSheet::AnimateRect(__int64 a1, const RECT *a2, float a3, char a4, __int64 a5, float a6)
{
  unsigned __int32 v6; // r13d
  float v8; // xmm6_4
  __int128 *p_left; // r8
  bool v11; // r15
  __int64 v12; // rax
  bool v13; // al
  char v14; // r12
  char v15; // r14
  char v16; // si
  __int128 *v17; // rdx
  __int128 v18; // xmm1
  __int64 v19; // xmm0_8
  signed __int32 started; // eax
  __int64 v21; // rdx
  CFadeOut *v22; // rcx
  __int128 v24; // [rsp+30h] [rbp-50h] BYREF
  __int128 v25[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+60h] [rbp-20h]

  v6 = 0;
  v8 = a3;
  p_left = (__int128 *)&a2->left;
  v11 = (a4 & 0x10) != 0 && *(_BYTE *)(a1 + 416);
  v12 = *(_QWORD *)(a1 + 424);
  v13 = v12 && !*(_BYTE *)(v12 + 72);
  if ( (a4 & 2) != 0 )
  {
    v14 = 1;
  }
  else
  {
    v14 = 0;
    if ( (a4 & 1) == 0 )
    {
      v15 = 0;
      goto LABEL_10;
    }
  }
  v15 = 1;
LABEL_10:
  v16 = (a4 & 8) != 0;
  if ( v13 )
  {
    if ( v11 )
    {
      v8 = a3 * (float)*(double *)(*(_QWORD *)(a1 + 424) + 48LL);
    }
    else if ( v15 == *(_BYTE *)(a1 + 417) && v14 == *(_BYTE *)(a1 + 418) && v16 == *(_BYTE *)(a1 + 416) )
    {
      if ( EqualRect(a2, (const RECT *)(a1 + 400)) )
      {
        goto LABEL_16;
      }
      p_left = (__int128 *)&a2->left;
    }
  }
  v17 = (__int128 *)(a1 + 184);
  v24 = *p_left;
  if ( (a4 & 4) != 0 )
  {
    LODWORD(v24) = *(_DWORD *)v17 + v24;
    DWORD1(v24) += *(_DWORD *)(a1 + 188);
    DWORD2(v24) += *(_DWORD *)(a1 + 192);
    HIDWORD(v24) += *(_DWORD *)(a1 + 196);
  }
  v18 = *(_OWORD *)(a5 + 16);
  v25[0] = *(_OWORD *)a5;
  v19 = *(_QWORD *)(a5 + 32);
  v25[1] = v18;
  v26 = v19;
  started = CAcrylicSheet::StartRectAnimation(a1, v17, &v24, v8, v25, a6);
  v6 = started;
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x275u, 0LL);
    return v6;
  }
  *(_BYTE *)(a1 + 417) = v15;
  *(_BYTE *)(a1 + 418) = v14;
  *(_BYTE *)(a1 + 416) = v16;
LABEL_16:
  v22 = (CFadeOut *)(a1 + 288);
  if ( (a4 & 0x20) != 0 )
  {
    std::function_void___cdecl_void__::operator___CAcrylicSheet::AnimateRect_::_21_::_lambda_1__0_(v22);
  }
  else
  {
    std::_Func_class<void,>::_Tidy((__int64)v22, v21);
  }
  return v6;
}
