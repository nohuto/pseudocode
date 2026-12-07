/*
 * XREFs of ?s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnCommand@CManageLibraryDialog@@MEAA_J_K_J@Z
 *     ?OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z
 */

__int64 __fastcall CManageLibraryDialog::s_DialogProc(HWND hWnd, int a2, __int64 a3, LONG_PTR a4)
{
  __int64 v5; // rdi
  CManageLibraryDialog *WindowLongPtrW; // rbp
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  __int64 v13; // rdx

  v5 = 0LL;
  WindowLongPtrW = (CManageLibraryDialog *)GetWindowLongPtrW(hWnd, 16);
  if ( a2 == 272 )
  {
    *(_QWORD *)(a4 + 648) = hWnd;
    WindowLongPtrW = (CManageLibraryDialog *)a4;
    SetWindowLongPtrW(hWnd, 16, a4);
  }
  if ( WindowLongPtrW )
  {
    v10 = a2 - 2;
    if ( !v10 )
    {
      return CManageLibraryDialog::OnDestroy(WindowLongPtrW);
    }
    v11 = v10 - 270;
    if ( !v11 )
    {
      return CManageLibraryDialog::OnInitDialog(WindowLongPtrW, a3, a4);
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v13 = a3;
      return CManageLibraryDialog::OnCommand(WindowLongPtrW, v13, a4);
    }
    if ( v12 == 1 )
    {
      v13 = (unsigned __int16)a3 & 0xFFF0;
      return CManageLibraryDialog::OnCommand(WindowLongPtrW, v13, a4);
    }
  }
  return v5;
}
