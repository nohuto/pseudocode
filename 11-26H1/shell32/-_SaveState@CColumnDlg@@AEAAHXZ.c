/*
 * XREFs of ?_SaveState@CColumnDlg@@AEAAHXZ @ 0x180484188
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x180483344 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CColumnDlg::_SaveState(HWND *this)
{
  int v2; // eax
  unsigned __int64 v3; // rdi
  int v4; // r14d
  void *v5; // rcx
  int v6; // eax
  void *v7; // rcx
  _DWORD *v8; // r12
  unsigned int v9; // esi
  struct HWND__ *v10; // r13
  unsigned int v11; // edi
  HWND v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  HWND v15; // rax
  unsigned int i; // edi
  int v17; // r14d
  HWND v18; // rcx
  unsigned __int64 v20; // [rsp+20h] [rbp-E0h] BYREF
  HLOCAL v21; // [rsp+28h] [rbp-D8h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD lParam[10]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h]
  _DWORD v25[48]; // [rsp+A0h] [rbp-60h] BYREF

  if ( *((_DWORD *)this + 9) )
  {
    v2 = SendMessageW(this[2], 0x1004u, 0LL, 0LL);
    v21 = 0LL;
    v3 = v2;
    v20 = 0LL;
    v4 = v2;
    if ( (int)ULongLongMult(v2, 0x14uLL, &v20) >= 0 && (int)CTLocalAllocPolicy::Alloc(v5, 64, v20, &v21) >= 0 )
    {
      hMem = 0LL;
      v20 = 0LL;
      v6 = ULongLongMult(v3, 4uLL, &v20);
      v8 = v21;
      if ( v6 >= 0 && (int)CTLocalAllocPolicy::Alloc(v7, 64, v20, &hMem) >= 0 )
      {
        v9 = 0;
        memset_0(lParam, 0, 0x58uLL);
        v10 = (struct HWND__ *)hMem;
        v11 = 0;
        lParam[4] = 61440;
        for ( lParam[0] = 12; (int)v11 < v4; ++v11 )
        {
          v12 = this[2];
          lParam[1] = v11;
          if ( (unsigned int)SendMessageW(v12, 0x104Bu, 0LL, (LPARAM)lParam)
            && (unsigned int)SendMessageW(this[2], 0x102Cu, v11, 61440LL) >> 12 != 1 )
          {
            *((_DWORD *)v10 + (int)v9) = *((_DWORD *)this[3] + 7 * v24 + 5);
            v13 = 5LL * (int)v9;
            v14 = 28 * v24;
            v15 = this[3];
            ++v9;
            *(_OWORD *)&v8[v13] = *(_OWORD *)(v15 + 7 * v24);
            v8[v13 + 4] = *(_DWORD *)((char *)v15 + v14 + 16);
          }
        }
        (*(void (__fastcall **)(HWND, _DWORD *, _QWORD))(*(_QWORD *)*this + 56LL))(*this, v8, v9);
        for ( i = 0; (int)i < (int)v9; ++i )
        {
          v17 = *((_DWORD *)v10 + i);
          if ( v17 < 0 )
          {
            memset_0(v25, 0, 0xB8uLL);
            v18 = *this;
            v25[0] = 184;
            v25[1] = 1;
            v25[3] = -v17;
            (*(void (__fastcall **)(HWND, _DWORD *, _DWORD *))(*(_QWORD *)v18 + 24LL))(v18, &v8[5 * i], v25);
          }
        }
        *((_DWORD *)this + 9) = 0;
        LocalFree(v10);
      }
      LocalFree(v8);
    }
  }
  return *((_DWORD *)this + 9) == 0;
}
