/*
 * XREFs of ?_SaveState@CColumnDlg@@AEAAHXZ @ 0x18042ACD8
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18042A268 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CColumnDlg::_SaveState(HWND *this)
{
  unsigned int v1; // r14d
  void *v3; // rcx
  int v4; // r13d
  int v5; // edi
  void *v6; // rcx
  _DWORD *v7; // r12
  int v8; // ebx
  _DWORD *v9; // rsi
  WPARAM v10; // rdi
  int v11; // esi
  HWND v12; // rcx
  _DWORD *v13; // rdx
  __int64 v14; // rcx
  HWND v15; // rax
  __int64 v16; // rax
  int v17; // r13d
  __int64 i; // r12
  int v19; // ebx
  HWND v20; // rsi
  BOOL SecuritySet; // [rsp+20h] [rbp-E0h]
  HLOCAL v23; // [rsp+28h] [rbp-D8h] BYREF
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  _BOOL8 v25; // [rsp+38h] [rbp-C8h]
  _DWORD *v26; // [rsp+40h] [rbp-C0h]
  int lParam; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD lParam_4[9]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h]
  int v30; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v31[47]; // [rsp+B4h] [rbp-4Ch] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 9) )
  {
    SecuritySet = 0;
    v4 = SendMessageW(this[2], 0x1004u, 0LL, 0LL);
    v23 = 0LL;
    if ( is_mul_ok(v4, 0x14uLL)
      && (int)CTLocalAllocPolicy::Alloc(
                v3,
                (unsigned __int8)(((unsigned __int64)v4 * (unsigned __int128)0x14u) >> 64) + 64,
                20LL * v4,
                &v23) >= 0 )
    {
      hMem = 0LL;
      if ( is_mul_ok(v4, (unsigned int)(((unsigned __int64)v4 * (unsigned __int128)0x14u) >> 64) + 4) )
      {
        v5 = (((unsigned __int64)v4 * (unsigned __int128)0x14u) >> 64) + 64;
        if ( (int)CTLocalAllocPolicy::Alloc(v6, v5, v4 * (unsigned __int64)(unsigned int)(v5 - 60), &hMem) >= 0 )
        {
          memset_0(lParam_4, 0, 0x54uLL);
          v7 = v23;
          v8 = 0;
          v9 = hMem;
          lParam_4[3] = 61440;
          lParam = 12;
          if ( v4 > 0 )
          {
            v26 = hMem;
            v10 = 0LL;
            v11 = 0;
            do
            {
              v12 = this[2];
              lParam_4[0] = v8;
              if ( (unsigned int)SendMessageW(v12, 0x104Bu, 0LL, (LPARAM)&lParam)
                && (unsigned int)SendMessageW(this[2], 0x102Cu, v10, 61440LL) >> 12 != 1 )
              {
                ++v11;
                v13 = v26;
                *v26 = *((_DWORD *)this[3] + 7 * v29 + 5);
                v14 = 28 * v29;
                v15 = this[3];
                v26 = v13 + 1;
                *(_OWORD *)v7 = *(_OWORD *)(v15 + 7 * v29);
                v7[4] = *(_DWORD *)((char *)v15 + v14 + 16);
                v7 += 5;
              }
              ++v8;
              ++v10;
            }
            while ( v8 < v4 );
            v7 = v23;
            SecuritySet = v11;
            v9 = hMem;
          }
          (*(void (__fastcall **)(HWND, _DWORD *, BOOL))(*(_QWORD *)*this + 56LL))(*this, v7, SecuritySet);
          v16 = SecuritySet;
          v17 = 0;
          v25 = SecuritySet;
          for ( i = 0LL; i < v16; ++i )
          {
            v19 = v9[i];
            if ( v19 < 0 )
            {
              memset_0(v31, 0, 0xB4uLL);
              v20 = *this;
              v31[2] = -v19;
              v30 = 184;
              v31[0] = 1;
              (*(void (__fastcall **)(HWND, char *, int *))(*(_QWORD *)v20 + 24LL))(v20, (char *)v23 + 20 * v17, &v30);
              v16 = v25;
              v9 = hMem;
            }
            ++v17;
          }
          *((_DWORD *)this + 9) = 0;
          LocalFree(v9);
        }
      }
      LocalFree(v23);
    }
  }
  LOBYTE(v1) = *((_DWORD *)this + 9) == 0;
  return v1;
}
