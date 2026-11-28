/*
 * XREFs of ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x1800088E4
 * Callers:
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180008A24 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x180008D90 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 * Callees:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180009800 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180009990 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CEdgeUiInput::_RegisterRawInput(CEdgeUiInput *this, char a2)
{
  IUnknown *v4; // rcx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(CRawInputProvider *, CEdgeUiInput *, __int64, char *); // rbp
  int v7; // eax
  CRawInputProvider *v8; // rdi
  __int64 (__fastcall *v9)(CRawInputProvider *__hidden, unsigned int); // rsi
  unsigned int v10; // ebp
  int v11; // eax
  CRawInputProvider *v12; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 133) != a2 )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 1);
    v12 = 0LL;
    if ( IUnknown_QueryService(
           v4,
           (const GUID *const)&SID_ImmersiveRawInputProvider,
           &GUID_c1235996_b084_4af2_8663_28f19352097e,
           (void **)&v12) >= 0 )
    {
      v5 = *(_QWORD *)v12;
      if ( a2 )
      {
        v6 = *(__int64 (__fastcall **)(CRawInputProvider *, CEdgeUiInput *, __int64, char *))(v5 + 24);
        if ( (char *)v6 == (char *)CRawInputProvider::RegisterForRawInput )
          v7 = CRawInputProvider::RegisterForRawInput(v12, this, 15LL, (char *)this + 136);
        else
          v7 = v6(v12, this, 15LL, (char *)this + 136);
        if ( v7 >= 0 )
          *((_BYTE *)this + 133) = a2;
      }
      else
      {
        v9 = *(__int64 (__fastcall **)(CRawInputProvider *__hidden, unsigned int))(v5 + 32);
        v10 = *((_DWORD *)this + 34);
        if ( v9 == CRawInputProvider::UnregisterForRawInput )
          v11 = CRawInputProvider::UnregisterForRawInput(v12, v10);
        else
          v11 = v9(v12, v10);
        if ( v11 >= 0 )
        {
          *((_DWORD *)this + 34) = 0;
          *((_BYTE *)this + 133) = 0;
        }
      }
    }
    v8 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(CRawInputProvider *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
}
