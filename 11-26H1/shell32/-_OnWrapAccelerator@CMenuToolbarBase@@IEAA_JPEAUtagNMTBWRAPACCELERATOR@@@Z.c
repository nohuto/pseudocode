/*
 * XREFs of ?_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z @ 0x180567028
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800D1B30 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801E92EC (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnWrapAccelerator(CMenuToolbarBase *this, struct tagNMTBWRAPACCELERATOR *a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rcx
  WPARAM v7; // r8
  HWND *v8; // rdi
  int v9; // eax
  LPARAM v10; // r9
  __int64 result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 5);
  lParam = 0xFFFFFFFFLL;
  v13 = 0;
  if ( (*(_DWORD *)(v2 + 336) & 0x100000) != 0 )
    return 0LL;
  if ( !*(_QWORD *)(v2 + 232) )
    return 0LL;
  v5 = *(_QWORD *)(v2 + 216);
  if ( v5 == *(_QWORD *)(v2 + 224) )
    return 0LL;
  SendMessageW(*(HWND *)(v5 + 16), 0x45Fu, *((unsigned int *)a2 + 6), (LPARAM)&lParam + 4);
  SendMessageW(
    *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 5) + 224LL) + 16LL),
    0x45Fu,
    *((unsigned int *)a2 + 6),
    (LPARAM)&v13);
  *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) |= 0x100000u;
  v6 = (_QWORD *)*((_QWORD *)this + 5);
  v7 = *((unsigned int *)a2 + 6);
  if ( (*(_DWORD *)(v6[29] + 48LL) & 0x10000000) != 0 )
  {
    SendMessageW(*(HWND *)(v6[28] + 16LL), 0x45Au, v7, (LPARAM)&lParam);
    v8 = *(HWND **)(*((_QWORD *)this + 5) + 224LL);
  }
  else
  {
    SendMessageW(*(HWND *)(v6[27] + 16LL), 0x45Au, v7, (LPARAM)&lParam);
    v8 = *(HWND **)(*((_QWORD *)this + 5) + 216LL);
  }
  *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) &= ~0x100000u;
  if ( (_DWORD)lParam == -1 )
    return 0LL;
  CMenuBand::SetTracked(*((CMenuBand **)this + 5), v8);
  v9 = SendMessageW(v8[2], 0x419u, (int)lParam, 0LL);
  v10 = 4LL;
  if ( v13 >= 1 != SHIDWORD(lParam) >= 1 && (HIDWORD(lParam) == 1 || v13 == 1) )
    v10 = 260LL;
  SendMessageW(v8[2], 0x45Eu, v9, v10);
  result = 1LL;
  *((_DWORD *)a2 + 7) = -1;
  return result;
}
