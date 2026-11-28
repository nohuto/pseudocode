/*
 * XREFs of ?AddFromArray@CEnumerableObjectCollection@@UEAAJPEAUIObjectArray@@@Z @ 0x1802C1D60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumerableObjectCollection::AddFromArray(
        CEnumerableObjectCollection *this,
        struct IObjectArray *a2)
{
  struct IObjectArrayVtbl *lpVtbl; // rax
  unsigned int v5; // edi
  int i; // ebx
  struct IObjectArrayVtbl *v7; // rax
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-30h] BYREF

  lpVtbl = a2->lpVtbl;
  v10 = 0;
  v5 = 0;
  for ( i = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))lpVtbl->GetCount)(a2, &v10); i >= 0; ++v5 )
  {
    if ( v5 >= v10 )
      break;
    v7 = a2->lpVtbl;
    v9 = 0LL;
    i = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v7->GetAt)(
          a2,
          v5,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v9);
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, __int64))(*(_QWORD *)this + 40LL))(this, v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)i;
}
