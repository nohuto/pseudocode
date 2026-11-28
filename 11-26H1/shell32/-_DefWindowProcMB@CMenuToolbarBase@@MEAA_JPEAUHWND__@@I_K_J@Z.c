/*
 * XREFs of ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801F30B0
 * Callers:
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18056B110 (-_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z @ 0x180561874 (--0CAccessible@@QEAA@PEAUIMenuBand@@@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180561BD0 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x1805620B0 (-Release@CAccessible@@UEAAKXZ.c)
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
    return 0LL;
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
        v7 = inited;
      else
        v7 = LresultFromObject(&IID_IAccessible, a4, v10);
      CAccessible::Release((CAccessible *)v10);
    }
  }
  return v7;
}
