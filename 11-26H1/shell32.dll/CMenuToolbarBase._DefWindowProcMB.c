/*
 * XREFs of ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?InitAcc@CAccessible@@QEAAJXZ
 *     ?Release@CAccessible@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
LONG_PTR __fastcall CMenuToolbarBase::_DefWindowProcMB(CMenuToolbarBase *this, HWND a2, int a3, WPARAM a4, __int64 a5)
{
  LONG_PTR v7; // rbx
  CAccessible *v8; // r8
  CAccessible *v9; // rax
  IUnknown *v10; // rdi
  int inited; // eax

  if ( a3 != 61 || (_DWORD)a5 != -4 )
  {
    return 0LL;
  }
  v7 = 0LL;
  v8 = (CAccessible *)operator new(0x88uLL);
  if ( v8 )
  {
    v9 = CAccessible::CAccessible(
           v8,
           (struct IMenuBand *)((*((_QWORD *)this + 5) + 104LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                 + 5) >> 64)));
    v10 = (IUnknown *)v9;
    if ( v9 )
    {
      inited = CAccessible::InitAcc(v9);
      if ( inited < 0 )
      {
        v7 = inited;
      }
      else
      {
        v7 = LresultFromObject(&IID_IAccessible, a4, v10);
      }
      CAccessible::Release((CAccessible *)v10);
    }
  }
  return v7;
}
