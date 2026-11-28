/*
 * XREFs of ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180437860
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180094DFC (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1800BACD0 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     SetWindowSubclass @ 0x1800BD81C (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     ?_PopulateComboBox@CDropListControlBase@@AEAAJXZ @ 0x180436818 (-_PopulateComboBox@CDropListControlBase@@AEAAJXZ.c)
 *     ?_UpdateSelection@CDropListControlBase@@AEAAJXZ @ 0x180436F40 (-_UpdateSelection@CDropListControlBase@@AEAAJXZ.c)
 */

HWND __fastcall CDropListControlBase::v_CreateActiveWindow(
        CDropListControlBase *this,
        HWND hWnd,
        const struct tagRECT *a3)
{
  HWND v3; // r14
  LONG top; // r15d
  LONG left; // ebp
  int v7; // esi
  HINSTANCE v8; // rdi
  int v9; // ebx
  __int16 WindowLongW; // ax
  HWND Window; // rax
  HFONT v12; // rdx
  HWND *v13; // rbx
  HFONT Font; // rax

  v3 = (HWND)*((_QWORD *)this + 14);
  top = a3->top;
  left = a3->left;
  v7 = a3->bottom - top;
  v8 = g_hinst;
  v9 = a3->right - a3->left;
  WindowLongW = GetWindowLongW(hWnd, -20);
  Window = SHFusionCreateWindowEx(
             WindowLongW & 0x2000,
             L"ComboBox",
             0LL,
             0x44200003u,
             left,
             top,
             v9,
             v7,
             v3,
             (HMENU)0x100,
             v8,
             this);
  v13 = (HWND *)((char *)this + 328);
  *((_QWORD *)this + 41) = Window;
  if ( Window )
  {
    Font = CPropertyControlBase::GetFont(this, v12);
    SendMessageW(*v13, 0x30u, (WPARAM)Font, 0LL);
    if ( (int)CDropListControlBase::_PopulateComboBox((HWND *)this) < 0
      || (int)CDropListControlBase::_UpdateSelection(this) < 0
      || (ShowWindow(*v13, 5),
          !SetWindowSubclass(*v13, (SUBCLASSPROC)CDropListControlBase::s_subclassProc, 0x100uLL, (DWORD_PTR)this))
      || !SetWindowSubclass(
            *((HWND *)this + 14),
            (SUBCLASSPROC)CDropListControlBase::s_subclassBaseProc,
            0x100uLL,
            (DWORD_PTR)this) )
    {
      SafeDestroyWindow((HWND *)this + 41);
    }
  }
  return *v13;
}
