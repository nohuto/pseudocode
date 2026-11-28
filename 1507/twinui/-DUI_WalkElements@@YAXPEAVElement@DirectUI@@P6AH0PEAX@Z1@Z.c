/*
 * XREFs of ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x18054770C
 * Callers:
 *     ?_UpdateBasketControlSizing@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180437BA4 (-_UpdateBasketControlSizing@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 *     ?_UpdateControlSizing@CSaveActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180437F28 (-_UpdateControlSizing@CSaveActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 *     ?_UpdateUNCControlSizing@CUNCBar@@IEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180438440 (-_UpdateUNCControlSizing@CUNCBar@@IEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x18054770C (-DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x18054770C (-DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z.c)
 */

void __fastcall DUI_WalkElements(struct DirectUI::Element *a1, int (*a2)(struct DirectUI::Element *, void *), void *a3)
{
  __int64 v4; // rdi
  _DWORD *Children; // rax
  _DWORD *v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rbp
  _DWORD *v9; // rcx
  DirectUI::Value *v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  if ( ((unsigned int (__fastcall *)(struct DirectUI::Element *, void *))a2)(a1, a3) )
  {
    v12 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v12);
    v6 = Children;
    if ( Children )
    {
      v7 = *Children & 0xFFFFFFF;
      if ( v7 )
      {
        v8 = v7;
        do
        {
          if ( (*v6 & 0x10000000) != 0 )
            v9 = (_DWORD *)*((_QWORD *)v6 + 1);
          else
            v9 = v6 + 2;
          DUI_WalkElements(*(struct DirectUI::Element **)&v9[v4], a2, a3);
          v4 += 2LL;
          --v8;
        }
        while ( v8 );
      }
    }
    CValuePtr::Release(&v12);
  }
}
