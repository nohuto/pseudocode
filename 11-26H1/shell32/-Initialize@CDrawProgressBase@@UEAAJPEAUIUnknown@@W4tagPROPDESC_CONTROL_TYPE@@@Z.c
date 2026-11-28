/*
 * XREFs of ?Initialize@CDrawProgressBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180435420
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDrawProgressBase::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  void *v5; // rcx
  int v7; // ebx
  __int64 (__fastcall **v8)(_QWORD, GUID *, __int64 *); // rax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(void **)(a1 + 48);
  if ( v5 )
    CloseThemeData(v5);
  *(_QWORD *)(a1 + 48) = OpenThemeData(0LL, L"PROGRESS");
  if ( a3 )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    v8 = *a2;
    v10 = 0LL;
    v7 = (*v8)(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, a1 + 12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v7;
}
