/*
 * XREFs of ?Initialize@CCommandStateBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18013EF10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CCommandStateBase::Initialize(IUnknown **this, const unsigned __int16 *a2, struct IPropertyBag *a3)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  IUnknown *v7; // rax
  IUnknown *v8; // rdx
  unsigned int v9; // ebx
  const WCHAR *v10; // r10
  __int64 v11; // r8
  unsigned __int64 v12; // rax
  IUnknown *v13; // rcx
  __int64 v14; // r9
  unsigned __int64 v15; // rdi

  IUnknown_Set(this + 2, a3);
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = v5 + 1;
  this[3] = 0LL;
  if ( v5 + 1 >= v5 && is_mul_ok(v6, 2uLL) )
  {
    v7 = (IUnknown *)CoTaskMemAlloc(2 * v6);
    this[3] = v7;
    v8 = v7;
    v9 = v7 == 0LL ? 0x8007000E : 0;
    if ( v7 )
    {
      if ( v6 > 0x7FFFFFFF || v5 >= 0x7FFFFFFF )
      {
        LOWORD(v7->lpVtbl) = 0;
      }
      else
      {
        v10 = &pszStart;
        if ( a2 )
          v10 = a2;
        v11 = v5 & -(__int64)(a2 != 0LL);
        v12 = v5 + 1;
        v13 = v8;
        v14 = 0LL;
        while ( v11 )
        {
          if ( *v10 )
          {
            LOWORD(v13->lpVtbl) = *v10++;
            v13 = (IUnknown *)((char *)v13 + 2);
            --v11;
            ++v14;
            if ( --v12 )
              continue;
          }
          if ( !v12 )
          {
            HIWORD(v13[-1].lpVtbl) = 0;
            return v9;
          }
          break;
        }
        v15 = v6 - v14;
        LOWORD(v13->lpVtbl) = 0;
        if ( v15 > 1 && 2 * v15 > 2 )
          memset_0((char *)&v8->lpVtbl + 2 * v14 + 2, 0, 2 * v15 - 2);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v9;
}
