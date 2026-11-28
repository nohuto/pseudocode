/*
 * XREFs of ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x180562270
 * Callers:
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x1805625C0 (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x180562D20 (-accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z.c)
 *     ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x180563380 (-get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180561BD0 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x1805620B0 (-Release@CAccessible@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAccessible::_GetAccessibleItem(CAccessible *this, int a2, struct IDispatch **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx
  __int64 v9; // rcx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = operator new(0x88uLL);
  v8 = v7;
  if ( v7 )
  {
    v9 = *((_QWORD *)this + 12);
    *v7 = &CAccessible::`vftable'{for `IAccessible'};
    v7[1] = &CAccessible::`vftable'{for `IEnumVARIANT'};
    v7[2] = &CAccessible::`vftable'{for `IOleWindow'};
    *((_DWORD *)v7 + 6) = 1;
    v7[4] = 0LL;
    v7[5] = 0LL;
    v7[9] = 0LL;
    v7[10] = 0LL;
    v7[11] = 0LL;
    v7[13] = 0LL;
    *((_DWORD *)v7 + 32) &= 0xFFFFFFF9;
    *((_DWORD *)v7 + 32) |= 8u;
    *((_DWORD *)v7 + 28) = a2;
    v7[12] = v9;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    if ( v8 )
    {
      if ( (int)CAccessible::InitAcc((CAccessible *)v8) >= 0 )
        v6 = QISearch(v8, &stru_180627920, &GUID_00020400_0000_0000_c000_000000000046, (void **)a3);
      CAccessible::Release((CAccessible *)v8);
    }
  }
  return v6;
}
