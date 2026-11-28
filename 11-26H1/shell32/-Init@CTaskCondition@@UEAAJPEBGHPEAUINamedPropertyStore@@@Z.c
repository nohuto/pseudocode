/*
 * XREFs of ?Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z @ 0x1801A8E20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskCondition::Init(
        CTaskCondition *this,
        const unsigned __int16 *a2,
        int a3,
        struct INamedPropertyStore *a4)
{
  int v8; // ebx
  unsigned int i; // esi
  struct INamedPropertyStoreVtbl *lpVtbl; // rax
  unsigned int v12; // [rsp+30h] [rbp-48h] BYREF

  v8 = -2147467259;
  for ( i = 0; i < 0x1D; ++i )
  {
    if ( *((_QWORD *)this + 1) )
      break;
    if ( CompareStringW(0x7Fu, 1u, (&off_1805F34B0)[3 * (int)i], -1, a2, -1) == 2 )
    {
      v8 = 0;
      *((_QWORD *)this + 1) = (&off_1805F34B0)[3 * (int)i + 1];
      *((_DWORD *)this - 1) = a3;
      *((_DWORD *)this + 6) = i;
      if ( *((_DWORD *)&off_1805F34B0 + 6 * (int)i + 2) )
      {
        if ( a4 )
        {
          lpVtbl = a4->lpVtbl;
          v12 = 0;
          v8 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))lpVtbl->GetNameCount)(a4, &v12);
          if ( v8 >= 0 )
          {
            if ( *((_DWORD *)&off_1805F34B0 + 6 * (int)i + 2) > v12 )
            {
              v8 = -2147024809;
            }
            else
            {
              ((void (__fastcall *)(struct INamedPropertyStore *))a4->lpVtbl->AddRef)(a4);
              *((_QWORD *)this + 2) = a4;
            }
          }
        }
        else
        {
          v8 = -2147024809;
        }
      }
    }
  }
  return (unsigned int)v8;
}
