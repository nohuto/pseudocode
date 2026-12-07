/*
 * XREFs of LdrpLoadResourceFromAlternativeModule
 * Callers:
 *     LdrpSearchResourceSection_U
 * Callees:
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpSearchResourceSection_U
 */

int __fastcall LdrpLoadResourceFromAlternativeModule(void *a1, __int64 a2, int a3, ULONG Flags, ULONG **a5)
{
  char v5; // di
  LANGID v7; // bx
  int result; // eax
  PVOID v9; // rcx
  unsigned int v10; // ebx
  int v11; // ecx
  unsigned int *v12; // rax
  PVOID BaseAddress; // [rsp+30h] [rbp-38h] BYREF
  SIZE_T Size[6]; // [rsp+38h] [rbp-30h] BYREF

  BaseAddress = 0LL;
  v5 = Flags;
  if ( (unsigned int)(a3 - 3) > 1 )
  {
    return -1073741583;
  }
  if ( (Flags & 0x1000000) != 0 )
  {
    v7 = -3346;
  }
  else
  {
    v7 = *(_WORD *)(a2 + 16);
  }
  Size[0] = 0LL;
  result = LdrLoadAlternateResourceModuleEx(a1, v7, &BaseAddress, Size, Flags);
  if ( result < 0 )
  {
    if ( result == -1073741772 || result == -1073741766 )
    {
      return -1073020927;
    }
  }
  else
  {
    v9 = BaseAddress;
    *(_QWORD *)(a2 + 16) = v7;
    result = LdrpSearchResourceSection_U(v9, (__int64)a5);
    if ( (v5 & 0x40) != 0 && result >= 0 )
    {
      Size[0] = 0LL;
      if ( BaseAddress && *a5 )
      {
        v10 = *(_DWORD *)(a2 + 24);
        result = LdrpAccessResourceDataNoMultipleLanguage(BaseAddress, *a5, Size, 0LL);
        if ( result >= 0 )
        {
          v11 = *(_DWORD *)Size[0];
          v12 = (unsigned int *)(Size[0] + 4);
          while ( v11 )
          {
            if ( v10 >= *v12 && v10 <= v12[1] )
            {
              return 0;
            }
            --v11;
            v12 += 3;
          }
          result = -1073741559;
        }
      }
      else
      {
        result = -1073741811;
      }
      *a5 = 0LL;
    }
  }
  return result;
}
