/*
 * XREFs of ?Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z
 * Callers:
 *     SHEnumClassesOfCategories
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     memcpy_0
 */

__int64 __fastcall CSHEnumClassesOfCategories::Initialize(
        CSHEnumClassesOfCategories *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        const struct _GUID *Src)
{
  unsigned __int64 v6; // rdi
  __int64 v8; // rsi
  void *v9; // rax
  void *v11; // rax

  v6 = a4;
  v8 = a2;
  if ( *((_QWORD *)this + 2) || *((_QWORD *)this + 4) || *((_QWORD *)this + 5) )
  {
    return 1LL;
  }
  if ( a2 )
  {
    if ( a3 )
    {
      if ( !a4 )
      {
LABEL_7:
        v9 = operator new(saturated_mul(a2, 0x10uLL));
        *((_QWORD *)this + 4) = v9;
        if ( !v9 )
        {
          return 2147942414LL;
        }
        memcpy_0(v9, a3, 16 * v8);
LABEL_9:
        *((_DWORD *)this + 6) = v8;
        if ( !(_DWORD)v6 )
        {
LABEL_10:
          *((_DWORD *)this + 7) = v6;
          return 0LL;
        }
        v11 = operator new(saturated_mul(v6, 0x10uLL));
        *((_QWORD *)this + 5) = v11;
        if ( v11 )
        {
          memcpy_0(v11, Src, 16 * v6);
          goto LABEL_10;
        }
        return 2147942414LL;
      }
      goto LABEL_16;
    }
  }
  else if ( a4 )
  {
LABEL_16:
    if ( Src )
    {
      if ( !a2 )
      {
        goto LABEL_9;
      }
      goto LABEL_7;
    }
  }
  return 2147942487LL;
}
