/*
 * XREFs of ?_ClearControls@CScopeDialog@@AEAAJXZ @ 0x180450DF4
 * Callers:
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x18027F938 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x1804537A8 (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_ClearControls(CScopeDialog *this)
{
  int updated; // ebx
  __int64 v3; // rcx
  unsigned int i; // edi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v7; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF

  updated = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 56LL))(*((_QWORD *)this + 15));
  if ( updated >= 0 )
  {
    v3 = *((_QWORD *)this + 8);
    v6 = 0LL;
    updated = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 80LL))(v3, &v6);
    if ( updated >= 0 )
    {
      v8 = 0;
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 56LL))(v6, &v8);
      for ( i = 0; i < v8; ++i )
      {
        v7 = 0LL;
        updated = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v6 + 64LL))(v6, i, &v7);
        if ( updated >= 0 )
        {
          updated = CScopeDialog::_UpdateChildren(this, v7, 1);
          ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)updated;
}
