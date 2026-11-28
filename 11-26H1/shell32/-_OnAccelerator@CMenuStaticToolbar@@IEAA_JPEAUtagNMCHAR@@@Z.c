/*
 * XREFs of ?_OnAccelerator@CMenuStaticToolbar@@IEAA_JPEAUtagNMCHAR@@@Z @ 0x18056F864
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800D1820 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuStaticToolbar::_OnAccelerator(CMenuStaticToolbar *this, struct tagNMCHAR *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BYTE v7[28]; // [rsp+30h] [rbp-B8h] BYREF
  int v8; // [rsp+4Ch] [rbp-9Ch]
  __int64 v9; // [rsp+58h] [rbp-90h]
  _BYTE v10[24]; // [rsp+80h] [rbp-68h] BYREF
  WPARAM wParam; // [rsp+98h] [rbp-50h]

  memset_0(v10, 0, 0x50uLL);
  memset_0(v7, 0, 0x50uLL);
  v4 = *((_QWORD *)this + 5);
  if ( v4 )
    v9 = v4 + 112;
  v8 = *(_DWORD *)(v4 + 240);
  v5 = *(_QWORD *)(v4 + 288);
  if ( !v5
    || (*(unsigned int (__fastcall **)(__int64, _BYTE *, __int64, _QWORD, _BYTE *))(*(_QWORD *)v5 + 24LL))(
         v5,
         v7,
         21LL,
         a2->ch,
         v10) == 1 )
  {
    return 0LL;
  }
  a2->dwItemNext = SendMessageW(*((HWND *)this + 2), 0x419u, (unsigned int)wParam, 0LL);
  return 1LL;
}
