/*
 * XREFs of ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180135340
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z @ 0x180561874 (--0CAccessible@@QEAA@PEAUIMenuBand@@@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180561BD0 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x1805620B0 (-Release@CAccessible@@UEAAKXZ.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x180566AD0 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuStaticToolbar::_DefWindowProc(
        CMenuStaticToolbar *this,
        HWND a2,
        unsigned int a3,
        WPARAM a4,
        __int64 a5)
{
  LONG_PTR v9; // rbx
  __int64 (__fastcall *v10)(HWND, _QWORD, WPARAM, __int64); // rax
  CAccessible *v12; // rax
  CAccessible *v13; // rax
  IUnknown *v14; // rdi
  int inited; // eax

  v9 = 0LL;
  if ( a3 == 61 )
  {
    if ( (_DWORD)a5 == -4 )
    {
      v12 = (CAccessible *)operator new(0x88uLL);
      if ( v12 )
      {
        v13 = CAccessible::CAccessible(
                v12,
                (struct IMenuBand *)((*((_QWORD *)this - 29) + 104LL) & -(__int64)(*((_QWORD *)this - 29) != 0LL)));
        v14 = (IUnknown *)v13;
        if ( v13 )
        {
          inited = CAccessible::InitAcc(v13);
          if ( inited < 0 )
            v9 = inited;
          else
            v9 = LresultFromObject(&IID_IAccessible, a4, v14);
          CAccessible::Release((CAccessible *)v14);
        }
      }
    }
    return v9;
  }
  if ( a3 != 275 || !CMenuToolbarBase::_OnTimer((CMenuStaticToolbar *)((char *)this - 272), a4) )
  {
    v10 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, __int64))qword_1807242F8;
    if ( qword_1807242F8 == -1 )
    {
      GetProcFromComCtl32(&qword_1807242F8, 413LL);
      v10 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, __int64))qword_1807242F8;
    }
    if ( v10 )
      return v10(a2, a3, a4, a5);
    return v9;
  }
  return 1LL;
}
