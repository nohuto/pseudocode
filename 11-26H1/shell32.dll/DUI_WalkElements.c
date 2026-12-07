/*
 * XREFs of ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z
 * Callers:
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DUI_WalkElements(struct DirectUI::Element *a1, int (*a2)(struct DirectUI::Element *, void *), void *a3)
{
  unsigned int v5; // esi
  _DWORD *Children; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // edi
  _DWORD *v9; // rax
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v5 = 0;
  if ( ((unsigned int (__fastcall *)(struct DirectUI::Element *, _QWORD))a2)(a1, 0LL) )
  {
    v10 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)a1, (__int64)&v10);
    v7 = Children;
    if ( Children )
    {
      v8 = *Children & 0xFFFFFFF;
      if ( v8 )
      {
        do
        {
          if ( (*v7 & 0x10000000) != 0 )
          {
            v9 = (_DWORD *)*((_QWORD *)v7 + 1);
          }
          else
          {
            v9 = v7 + 2;
          }
          DUI_WalkElements(*(struct DirectUI::Element **)&v9[2 * v5++], a2, 0LL);
        }
        while ( v5 < v8 );
      }
    }
    CValuePtr::~CValuePtr((CValuePtr *)&v10);
  }
}
