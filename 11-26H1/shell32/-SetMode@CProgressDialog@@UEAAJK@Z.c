/*
 * XREFs of ?SetMode@CProgressDialog@@UEAAJK@Z @ 0x1803C3FA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialog::SetMode(CProgressDialog *this, unsigned int a2)
{
  unsigned int v4; // ebp
  int v5; // eax
  int v6; // r14d
  __int64 v7; // rax
  void (*v8)(void); // rax
  LPARAM v9; // rsi
  __int64 v10; // rcx
  __int64 *v11; // r9
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h] BYREF

  v4 = -2147418113;
  if ( !*((_DWORD *)this + 44) )
    return v4;
  v5 = *((_DWORD *)this + 42);
  v6 = 0;
  v4 = 0;
  if ( a2 == v5 )
  {
    v9 = 0LL;
LABEL_19:
    PostMessageW(*((HWND *)this + 13), 0x8003u, 0LL, v9);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 80LL))(*((_QWORD *)this + 10));
      SendMessageW(*((HWND *)this + 13), 0x800Bu, 0LL, 0LL);
    }
    return v4;
  }
  if ( (((unsigned __int8)a2 ^ (unsigned __int8)v5) & 8) != 0 )
  {
    PostMessageW(*((HWND *)this + 13), 0x8006u, a2, 0LL);
    v7 = **((_QWORD **)this + 10);
    if ( (a2 & 8) != 0 )
      v8 = *(void (**)(void))(v7 + 88);
    else
      v8 = *(void (**)(void))(v7 + 96);
    v8();
  }
  if ( ((*((_BYTE *)this + 168) ^ (unsigned __int8)a2) & 2) != 0 )
  {
    v6 = 1;
    v9 = ((unsigned __int64)(unsigned __int8)~(_BYTE)a2 >> 1) & 1;
  }
  else
  {
    v9 = 0LL;
  }
  if ( ((*((_BYTE *)this + 168) ^ (unsigned __int8)a2) & 4) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      v10 = *((_QWORD *)this + 10);
      v14 = 0LL;
      v13 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v14, &v13);
      v11 = &v13;
    }
    else
    {
      v11 = 0LL;
    }
    SendMessageW(*((HWND *)this + 13), 0x800Cu, 0LL, (LPARAM)v11);
    v6 = 1;
    SendMessageW(*((HWND *)this + 13), 0x800Du, 0LL, 0LL);
  }
  *((_DWORD *)this + 42) = a2;
  if ( (v4 & 0x80000000) == 0 )
    goto LABEL_19;
  return v4;
}
