/*
 * XREFs of ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180546C60
 * Callers:
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005FD40 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18054C320 (-_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z @ 0x180543088 (--0CAccessible@@QEAA@PEAUIMenuBand@@@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x18054353C (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x180543A80 (-Release@CAccessible@@UEAAKXZ.c)
 */

LONG_PTR __fastcall CMenuToolbarBase::_DefWindowProcMB(CMenuToolbarBase *this, HWND a2, int a3, WPARAM a4, __int64 a5)
{
  LONG_PTR v7; // rdi
  CAccessible *v8; // rcx
  struct IMenuBand *v9; // rax
  struct IMenuBand *v10; // rdx
  CAccessible *v11; // rbx
  int inited; // eax

  if ( a3 != 61 || (_DWORD)a5 != -4 )
    return 0LL;
  v7 = 0LL;
  v8 = (CAccessible *)DirectUI::HAllocAndZero((DirectUI *)0x88);
  if ( v8 )
  {
    v9 = (struct IMenuBand *)*((_QWORD *)this + 5);
    if ( v9 )
      v10 = v9 + 13;
    else
      v10 = 0LL;
    v11 = CAccessible::CAccessible(v8, v10);
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    inited = CAccessible::InitAcc(v11);
    v7 = inited;
    if ( inited >= 0 )
      v7 = LresultFromObject(&IID_IAccessible, a4, (LPUNKNOWN)v11);
    CAccessible::Release(v11);
  }
  return v7;
}
