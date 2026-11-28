/*
 * XREFs of ?_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z @ 0x1805488F8
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180547F20 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18005D42C (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnWrapAccelerator(CMenuToolbarBase *this, struct tagNMTBWRAPACCELERATOR *a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  WPARAM v8; // r8
  __int64 v9; // rax
  HWND *v10; // rbp
  int v11; // eax
  unsigned int v12; // edx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 5);
  v3 = 0;
  lParam = 0xFFFFFFFFLL;
  v15 = 0;
  if ( (*(_DWORD *)(v2 + 336) & 0x100000) != 0 )
    return 0LL;
  if ( !*(_QWORD *)(v2 + 232) )
    return 0LL;
  v6 = *(_QWORD *)(v2 + 216);
  if ( v6 == *(_QWORD *)(v2 + 224) )
    return 0LL;
  SendMessageW(*(HWND *)(v6 + 16), 0x45Fu, *((unsigned int *)a2 + 6), (LPARAM)&lParam + 4);
  SendMessageW(
    *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 5) + 224LL) + 16LL),
    0x45Fu,
    *((unsigned int *)a2 + 6),
    (LPARAM)&v15);
  *(_DWORD *)(*((_QWORD *)this + 5) + 336LL) |= 0x100000u;
  v7 = (_QWORD *)*((_QWORD *)this + 5);
  v8 = *((unsigned int *)a2 + 6);
  if ( (*(_DWORD *)(v7[29] + 48LL) & 0x10000000) != 0 )
  {
    SendMessageW(*(HWND *)(v7[28] + 16LL), 0x45Au, v8, (LPARAM)&lParam);
    v9 = *((_QWORD *)this + 5);
    v10 = *(HWND **)(v9 + 224);
  }
  else
  {
    SendMessageW(*(HWND *)(v7[27] + 16LL), 0x45Au, v8, (LPARAM)&lParam);
    v9 = *((_QWORD *)this + 5);
    v10 = *(HWND **)(v9 + 216);
  }
  *(_DWORD *)(v9 + 336) &= ~0x100000u;
  if ( (_DWORD)lParam == -1 )
    return 0LL;
  CMenuBand::SetTracked(*((CMenuBand **)this + 5), v10);
  v11 = SendMessageW(v10[2], 0x419u, (int)lParam, 0LL);
  v12 = 4;
  LOBYTE(v3) = v15 >= 1;
  if ( SHIDWORD(lParam) >= 1 != v3 && (HIDWORD(lParam) == 1 || v15 == 1) )
    v12 = 260;
  SendMessageW(v10[2], 0x45Eu, v11, v12);
  *((_DWORD *)a2 + 7) = -1;
  return 1LL;
}
