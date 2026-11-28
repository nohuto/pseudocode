/*
 * XREFs of ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x180435EBC
 * Callers:
 *     ?v_HasTooltip@CIconListControl@@EEAAHXZ @ 0x180438810 (-v_HasTooltip@CIconListControl@@EEAAHXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180094DFC (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CIconListControl::_AddToolTips(HWND *this)
{
  HWND *v1; // rsi
  HWND Window; // rax
  struct _DPA *v4; // r14
  int v5; // edi
  PVOID Ptr; // rax
  HWND v7; // rcx
  unsigned int i; // r14d
  int v9; // r8d
  int v10; // ecx
  int v11; // eax
  struct _DPA *v12; // rcx
  PVOID v13; // rax
  HWND v14; // rcx
  LPARAM lParam; // [rsp+60h] [rbp-19h] BYREF
  HWND v17; // [rsp+68h] [rbp-11h]
  unsigned __int64 v18; // [rsp+70h] [rbp-9h]
  int v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+7Ch] [rbp+3h]
  int v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+84h] [rbp+Bh]
  PVOID v23; // [rsp+90h] [rbp+17h]

  v1 = this + 42;
  SafeDestroyWindow(this + 42);
  Window = SHFusionCreateWindowEx(
             0x80028u,
             L"tooltips_class32",
             0LL,
             0x80000003,
             0,
             0,
             0,
             0,
             this[14],
             0LL,
             g_hinst,
             0LL);
  *v1 = Window;
  if ( Window )
  {
    v4 = (struct _DPA *)this[44];
    if ( v4 )
      v5 = *(_DWORD *)v4;
    else
      v5 = 0;
    if ( v5 == 1 )
    {
      memset_0(&lParam, 0, 0x48uLL);
      v18 = (unsigned __int64)this[14];
      lParam = 0x11100000048LL;
      Ptr = DPA_GetPtr(v4, 0LL);
      v7 = *v1;
      v23 = Ptr;
      v17 = this[14];
      SendMessageW(v7, 0x432u, 0LL, (LPARAM)&lParam);
    }
    else
    {
      for ( i = 0; (int)i < v5; ++i )
      {
        memset_0(&lParam, 0, 0x48uLL);
        v9 = *((_DWORD *)this + 95);
        v10 = i * (v9 + *((_DWORD *)this + 97));
        v22 = *((_DWORD *)this + 96);
        lParam = 0x11000000048LL;
        v19 = v10;
        v18 = i;
        v20 = 0;
        v11 = v10 + v9;
        v12 = (struct _DPA *)this[44];
        v21 = v11;
        v13 = DPA_GetPtr(v12, i);
        v14 = *v1;
        v23 = v13;
        v17 = this[14];
        SendMessageW(v14, 0x432u, 0LL, (LPARAM)&lParam);
      }
    }
    SendMessageW(*v1, 0x401u, 1uLL, 0LL);
  }
  return 0LL;
}
