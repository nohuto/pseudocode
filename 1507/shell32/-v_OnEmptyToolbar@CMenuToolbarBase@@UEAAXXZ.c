/*
 * XREFs of ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ @ 0x18005F0D0
 * Callers:
 *     ?v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ @ 0x18005FA70 (-v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ @ 0x18054FD50 (-v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     ?v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z @ 0x18005FB40 (-v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CMenuToolbarBase::v_OnEmptyToolbar(HWND *this)
{
  int v2; // ebx
  WPARAM v3; // rsi
  HWND v4; // rcx
  void *v5; // rbp
  HWND v6; // rcx
  void (*v7)(CMenuStaticToolbar *__hidden, void *); // r14
  LPARAM lParam[3]; // [rsp+20h] [rbp-58h] BYREF
  void *v9; // [rsp+38h] [rbp-40h]

  v2 = SendMessageW(this[2], 0x418u, 0LL, 0LL) - 1;
  if ( v2 >= 0 )
  {
    v3 = v2;
    do
    {
      memset_0((char *)lParam + 4, 0, 0x2CuLL);
      v4 = this[2];
      lParam[0] = 0x8000001000000030uLL;
      SendMessageW(v4, 0x43Fu, v3, (LPARAM)lParam);
      v5 = v9;
      v6 = this[2];
      v9 = 0LL;
      SendMessageW(v6, 0x440u, v3, (LPARAM)lParam);
      SendMessageW(this[2], 0x416u, v3, 0LL);
      v7 = (void (*)(CMenuStaticToolbar *__hidden, void *))*((_QWORD *)*this + 19);
      if ( v7 == CMenuStaticToolbar::v_OnDeleteButton )
        CMenuStaticToolbar::v_OnDeleteButton((CMenuStaticToolbar *)this, v5);
      else
        ((void (__fastcall *)(HWND *, void *))v7)(this, v5);
      --v3;
      --v2;
    }
    while ( v2 >= 0 );
  }
}
