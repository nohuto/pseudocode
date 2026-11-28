/*
 * XREFs of ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x1800097C0
 * Callers:
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x1800096E0 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000AF10 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::UpdateEdgeWindowZorder(CEdgeUiManager *this)
{
  signed int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  HDWP v14; // rdi
  HWND *v15; // rsi
  unsigned __int64 v16; // rbp
  signed int v18; // eax
  signed int LastError; // eax
  _QWORD v20[10]; // [rsp+40h] [rbp-58h] BYREF

  v2 = -2147019873;
  v3 = *((_QWORD *)this + 28);
  if ( v3 && (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 24LL))(*((_QWORD *)this + 33));
    v5 = *((_QWORD *)this + 30);
    v20[0] = v4;
    v20[1] = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    v7 = *((_QWORD *)this + 31);
    v20[2] = v6;
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    v9 = *((_QWORD *)this + 35);
    v20[3] = v8;
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    v11 = *((_QWORD *)this + 34);
    v20[4] = v10;
    v20[5] = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    v13 = *((_QWORD *)this + 32);
    v20[6] = v12;
    v20[7] = 0LL;
    v20[8] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v20[9] = 0LL;
    v14 = BeginDeferWindowPos(5);
    if ( v14 )
    {
      v2 = 0;
      v15 = (HWND *)v20;
      v16 = 0LL;
      do
      {
        if ( v16 >= 5 )
          break;
        v14 = DeferWindowPos(v14, *v15, v15[1], 0, 0, 0, 0, 0x13u);
        if ( v14 )
        {
          v2 = 0;
        }
        else
        {
          LastError = GetLastError();
          v2 = LastError;
          if ( LastError > 0 )
            v2 = (unsigned __int16)LastError | 0x80070000;
          if ( v2 >= 0 )
            v2 = -2147467259;
        }
        ++v16;
        v15 += 2;
      }
      while ( v2 >= 0 );
      if ( v14 )
        EndDeferWindowPos(v14);
    }
    else
    {
      v18 = GetLastError();
      v2 = v18;
      if ( v18 > 0 )
        v2 = (unsigned __int16)v18 | 0x80070000;
      if ( v2 >= 0 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v2;
}
