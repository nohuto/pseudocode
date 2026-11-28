/*
 * XREFs of ?v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1800885F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x18039544C (-_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@M.c)
 *     ?_VerticalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x1803954E0 (-_VerticalNavigateFromIndex@CSwitchItemGrid@@AEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Mic.c)
 */

_QWORD *__fastcall CSwitchItemGrid::v_NavigateFromChildIndex(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned __int64 v5; // rbp
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v12; // rbx
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a3;
  if ( (unsigned int)(a4 - 3) <= 1 )
  {
    CSwitchItemGrid::_HorizontalNavigateFromIndex(a1, a2, a3, a4);
    return a2;
  }
  if ( (unsigned int)(a4 - 1) <= 1 )
  {
    CSwitchItemGrid::_VerticalNavigateFromIndex(a1, a2, a3, a4);
    return a2;
  }
  v8 = 0LL;
  v13[0] = 0LL;
  if ( (_DWORD)a4 != 5 )
  {
    if ( (_DWORD)a4 == 6 && a3 )
    {
      while ( 1 )
      {
        --v5;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v13, *(_QWORD *)(a1 + 8) + 8 * v5);
        v12 = v13[0];
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v13[0] + 160LL))(v13[0], a5) )
          break;
        if ( !v5 )
          goto LABEL_15;
      }
      *a2 = 0LL;
      if ( a2 != v13 )
      {
        v13[0] = 0LL;
        *a2 = v12;
      }
      goto LABEL_16;
    }
LABEL_15:
    *a2 = 0LL;
LABEL_16:
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v13);
    return a2;
  }
  if ( a3 >= *(_QWORD *)(a1 + 16) - 1LL )
    goto LABEL_15;
  while ( 1 )
  {
    ++v5;
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v5);
    if ( v8 != v9 )
    {
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v10 = v8;
      v8 = v9;
      v13[0] = v9;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 160LL))(v8, a5) )
      break;
    if ( v5 >= *(_QWORD *)(a1 + 16) - 1LL )
      goto LABEL_15;
  }
  *a2 = 0LL;
  if ( a2 != v13 )
  {
    *a2 = v8;
    v8 = 0LL;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return a2;
}
