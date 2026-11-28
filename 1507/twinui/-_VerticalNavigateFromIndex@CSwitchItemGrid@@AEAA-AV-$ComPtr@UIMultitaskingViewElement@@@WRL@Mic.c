/*
 * XREFs of ?_VerticalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x1803954E0
 * Callers:
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x180083130 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1800885F0 (-v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Micro.c)
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CMultitaskingViewElementBase **__fastcall CSwitchItemGrid::_VerticalNavigateFromIndex(
        __int64 a1,
        CMultitaskingViewElementBase **a2,
        __int64 a3,
        int a4)
{
  _DWORD *v7; // rcx
  int v8; // r13d
  int v9; // r14d
  int v10; // r14d
  unsigned __int64 v11; // rcx
  int v12; // rax^4
  int v13; // r12d
  volatile int *v14; // rsi
  volatile int *v15; // rbp
  signed int v16; // eax
  __int128 v18; // [rsp+20h] [rbp-58h] BYREF

  v7 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8 * a3) + 88LL))(
                   *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * a3),
                   &v18);
  v8 = *v7 + (v7[2] - *v7) / 2;
  v9 = v7[1] + (v7[3] - v7[1]) / 2;
  v18 = *(_OWORD *)(a1 + 792);
  if ( a4 == 1 )
  {
    v10 = v9 - *(_DWORD *)(a1 + 768);
    v11 = DWORD1(v18);
    if ( v10 < SDWORD1(v18) )
    {
      v12 = HIDWORD(v18);
LABEL_6:
      v10 += v12 - v11;
    }
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 768) + v9;
    v11 = HIDWORD(*((_QWORD *)&v18 + 1));
    if ( v10 >= SHIDWORD(v18) )
    {
      v12 = DWORD1(v18);
      goto LABEL_6;
    }
  }
  *a2 = 0LL;
  v13 = 0x7FFFFFFF;
  v14 = *(volatile int **)(a1 + 8);
  v15 = &v14[2 * *(_QWORD *)(a1 + 16)];
  while ( v14 != v15 )
  {
    (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v14 + 88LL))(*(_QWORD *)v14, &v18);
    if ( v10 >= SDWORD1(v18) && v10 <= SHIDWORD(v18) )
    {
      v16 = abs32(v18 + (DWORD2(v18) - (int)v18) / 2 - v8);
      if ( v16 < v13 )
      {
        v13 = v16;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(a2, v14);
      }
    }
    v14 += 2;
  }
  return a2;
}
