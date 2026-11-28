/*
 * XREFs of ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800A7D00
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800A6630 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800A7420 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800A7790 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800A7B4C (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z @ 0x1800A7CE0 (-s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800A7D00 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800A8820 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x1800FD46C (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x1803ACEFC (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 *     ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ @ 0x1803BC700 (-DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800A7D00 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_WalkIUnknownElements(
        struct DirectUI::Element *a1,
        void (__fastcall *a2)(char *, __int64),
        __int64 a3)
{
  _DWORD *Children; // rax
  _DWORD *v6; // rsi
  int v7; // ecx
  __int64 v8; // rbp
  _DWORD *v9; // rcx
  struct DirectUI::Element *v10; // r14
  __int64 i; // rax
  __int64 v12; // rbx
  const WCHAR *v13; // rdi
  const WCHAR *v14; // rax
  DirectUI::Value *v15; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 )
  {
    v15 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v15);
    v6 = Children;
    if ( Children )
    {
      v7 = *Children;
      v8 = 0LL;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (v7 & 0x10000000) != 0 )
            v9 = (_DWORD *)*((_QWORD *)v6 + 1);
          else
            v9 = v6 + 2;
          v10 = *(struct DirectUI::Element **)&v9[2 * v8];
          for ( i = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v10 + 280LL))(v10);
                ;
                i = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12) )
          {
            v12 = i;
            if ( !i )
              break;
            v13 = (const WCHAR *)(*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)CElementWithIUnknown::Class
                                                                                          + 64LL))(CElementWithIUnknown::Class);
            v14 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 64LL))(v12);
            if ( CompareStringOrdinal(v14, -1, v13, -1, 0) == 2 )
            {
              if ( v10 != (struct DirectUI::Element *)-200LL )
                a2((char *)v10 + 200, a3);
              break;
            }
          }
          DUI_WalkIUnknownElements(v10, (void (*)(struct IUnknown *, __int64))a2, a3);
          v7 = *v6;
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < (*v6 & 0xFFFFFFFu) );
      }
      DirectUI::Value::Release(v15);
    }
  }
}
