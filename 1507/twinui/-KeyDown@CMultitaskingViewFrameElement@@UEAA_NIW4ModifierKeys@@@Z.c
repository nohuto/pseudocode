/*
 * XREFs of ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800980A0
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180098FF0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800830B0 (-KeyDown@CMultitaskingViewElementBase@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_NotifyFrameEvent@V_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@Z @ 0x1800977D4 (--$_NotifyFrameEvent@V_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_NotifyFrameEvent@V_lambda_17b708dce5d2614843c936f6e3eb6769_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_17b708dce5d2614843c936f6e3eb6769_@@@Z @ 0x180396F04 (--$_NotifyFrameEvent@V_lambda_17b708dce5d2614843c936f6e3eb6769_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 */

char __fastcall CMultitaskingViewFrameElement::KeyDown(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r14
  __int64 (__fastcall *v7)(__int64, int, int); // r14
  char v8; // bl
  __int64 v9; // r14
  char (__fastcall *v10)(__int64, unsigned int, unsigned int); // rbx
  char v11; // al
  __int64 v13; // r14
  int v14; // edi
  unsigned int v15; // ebp
  volatile int *v16; // rdx
  __int64 v17; // rcx
  int v18; // [rsp+50h] [rbp+8h] BYREF
  CMultitaskingViewElementBase *v19; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 488);
  if ( !v3 )
  {
    if ( a2 == 9 || a2 - 37 <= 3 )
    {
      v7 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)(a1 + 200) + 24LL);
      if ( v7 == CMultitaskingViewFrameElement::UpdateElementState )
        *(_DWORD *)(a1 + 408) |= 1u;
      else
        v7(a1 + 200, 1, 1);
    }
    v8 = 0;
    if ( a2 == 9 )
    {
      if ( !*(_QWORD *)(a1 + 264) )
        goto LABEL_7;
      v13 = *(_QWORD *)(a1 + 160);
      v14 = a3 & 4;
      if ( v13 )
        v15 = (v14 != 0) + 5;
      else
        v15 = (v14 != 0) + 7;
      (*(void (__fastcall **)(__int64, CMultitaskingViewElementBase **, __int64, _QWORD, _DWORD))(*(_QWORD *)a1 + 264LL))(
        a1,
        &v19,
        v13,
        v15,
        0);
      (*(void (__fastcall **)(__int64, CMultitaskingViewElementBase *))(*(_QWORD *)a1 + 280LL))(a1, v19);
      if ( !v19 )
      {
        v17 = *(_QWORD *)(a1 + 280);
        v18 = (v14 != 0) + 5;
        AsyncFrameEvents::_NotifyFrameEvent<_lambda_17b708dce5d2614843c936f6e3eb6769_>(v17, &v18);
      }
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v19, v16);
    }
    else
    {
      if ( a2 != 27 )
      {
LABEL_7:
        v9 = *(_QWORD *)(a1 + 160);
        if ( v9 )
        {
          v10 = *(char (__fastcall **)(__int64, unsigned int, unsigned int))(*(_QWORD *)v9 + 240LL);
          if ( v10 == CMultitaskingViewElementBase::KeyDown )
            v11 = CMultitaskingViewElementBase::KeyDown(*(_QWORD *)(a1 + 160), a2, a3);
          else
            v11 = v10(*(_QWORD *)(a1 + 160), a2, a3);
          v8 = v11;
          if ( !v11 && a2 == 13 && !a3 )
            AsyncFrameEvents::_NotifyFrameEvent<_lambda_f53491271e1b7c958fc1c821f98bdcbf_>(*(IUnknown_vtbl ***)(a1 + 280));
        }
        return v8;
      }
      AsyncFrameEvents::_NotifyFrameEvent<_lambda_f53491271e1b7c958fc1c821f98bdcbf_>(*(IUnknown_vtbl ***)(a1 + 280));
    }
    return 1;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 80LL))(*(_QWORD *)(a1 + 488), a2, a3);
  return 1;
}
