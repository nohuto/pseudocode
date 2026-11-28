/*
 * XREFs of ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x180580F80
 * Callers:
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x1803C5298 (-_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x180580F80 (-DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z.c)
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ @ 0x1800A9C7C (--1CValuePtr@@QEAA@XZ.c)
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x180580F80 (-DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_WalkElements(
        struct DirectUI::Element *a1,
        int (*a2)(struct DirectUI::Element *, void *),
        DirectUI::Value *a3)
{
  unsigned int v5; // esi
  _DWORD *Children; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // edi
  _DWORD *v9; // rax
  DirectUI::Value *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = 0;
  if ( ((unsigned int (__fastcall *)(struct DirectUI::Element *, _QWORD))a2)(a1, 0LL) )
  {
    v10 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v10);
    v7 = Children;
    if ( Children )
    {
      v8 = *Children & 0xFFFFFFF;
      if ( v8 )
      {
        do
        {
          if ( (*v7 & 0x10000000) != 0 )
            v9 = (_DWORD *)*((_QWORD *)v7 + 1);
          else
            v9 = v7 + 2;
          DUI_WalkElements(*(struct DirectUI::Element **)&v9[2 * v5++], a2, 0LL);
        }
        while ( v5 < v8 );
      }
    }
    CValuePtr::~CValuePtr(&v10);
  }
}
