/*
 * XREFs of ?GetContentSize@CAppControlHost@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1801D0A50
 * Callers:
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ @ 0x1803BCF64 (-UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct tagSIZE __fastcall CAppControlHost::GetContentSize(
        CAppControlHost *this,
        __int64 a2,
        int a3,
        struct DirectUI::Surface *a4)
{
  __int64 v5; // rcx
  _DWORD *v6; // rdx
  int v7; // edi
  _DWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v10[0] = a3;
  *(_QWORD *)a2 = 0LL;
  v5 = *((_QWORD *)this + 42);
  v6 = v10;
  v10[1] = 0;
  v7 = (int)a4;
  if ( a3 == -1 )
    v6 = 0LL;
  (*(void (__fastcall **)(__int64, _DWORD *, __int64))(*(_QWORD *)v5 + 48LL))(v5, v6, a2);
  if ( a3 != -1 && *(_DWORD *)a2 > a3 )
    *(_DWORD *)a2 = a3;
  if ( v7 != -1 && *(_DWORD *)(a2 + 4) > v7 )
    *(_DWORD *)(a2 + 4) = v7;
  return (struct tagSIZE)a2;
}
