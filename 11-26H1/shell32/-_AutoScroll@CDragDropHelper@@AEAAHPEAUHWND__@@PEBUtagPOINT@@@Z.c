/*
 * XREFs of ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x180131474
 * Callers:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x180130E50 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ?_CurrentVelocity@CDragDropHelper@@AEAAHXZ @ 0x1801315BC (-_CurrentVelocity@CDragDropHelper@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDragDropHelper::_AutoScroll(CDragDropHelper *this, HWND a2, const struct tagPOINT *a3)
{
  __int64 result; // rax
  __int64 v5; // rcx
  DWORD TickCount; // edi
  int v8; // eax
  bool v9; // zf
  __int64 v10; // rdx
  unsigned int v11; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v5 = *((_QWORD *)this + 4);
  v11 = 0;
  if ( v5 )
  {
    if ( (*(int (__fastcall **)(__int64, const struct tagPOINT *, unsigned int *))(*(_QWORD *)v5 + 32LL))(v5, a3, &v11) < 0 )
      return v11;
    TickCount = GetTickCount();
    *(struct tagPOINT *)((char *)this + 8 * *((int *)this + 316) + 1276) = *a3;
    *((_DWORD *)this + *((int *)this + 316) + 325) = TickCount;
    v8 = *((_DWORD *)this + 316);
    if ( v8 == 2 )
      *((_DWORD *)this + 318) = 1;
    v9 = *((_DWORD *)this + 318) == 0;
    *((_DWORD *)this + 316) = (v8 + 1) % 3uLL;
    if ( v9 || (int)CDragDropHelper::_CurrentVelocity(this) > 20 )
    {
      return v11;
    }
    else
    {
      if ( TickCount - *((_DWORD *)this + 317) >= GetDoubleClickTime() >> 1 )
      {
        v10 = v11;
      }
      else
      {
        v10 = 0LL;
        v11 = 0;
      }
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 4) + 24LL))(
        *((_QWORD *)this + 4),
        v10,
        1LL);
      result = v11;
      if ( v11 )
        *((_DWORD *)this + 317) = TickCount;
    }
  }
  return result;
}
