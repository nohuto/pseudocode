/*
 * XREFs of ?GetSizeMax@CTileText@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180315840
 * Callers:
 *     <none>
 * Callees:
 *     ?ULongLongSizeTAdd@@YAJ_K0PEA_K@Z @ 0x1803154A8 (-ULongLongSizeTAdd@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CTileText::GetSizeMax(CTileText *this, union _ULARGE_INTEGER *a2)
{
  int v3; // r8d
  __int64 v4; // r10
  char v5; // r11
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // r10
  char v9; // r11
  unsigned __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  a2->QuadPart = 0LL;
  v11 = 0LL;
  v3 = ULongLongSizeTAdd(0LL, 4uLL, &v11);
  if ( v3 >= 0 )
  {
    v3 = ULongLongSizeTAdd(v11, 1uLL, &v11);
    if ( v3 >= 0 )
    {
      if ( v5 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( *(_WORD *)(v4 + 2 * v6) );
        if ( !is_mul_ok(v6, 2uLL) )
          return (unsigned int)-2147024362;
        v3 = ULongLongSizeTAdd(v11, 2 * v6, &v11);
      }
      if ( v3 >= 0 )
      {
        v3 = ULongLongSizeTAdd(v11, 1uLL, &v11);
        if ( v3 >= 0 )
        {
          if ( v9 )
          {
            do
              ++v7;
            while ( *(_WORD *)(v8 + 2 * v7) );
            if ( !is_mul_ok(v7, 2uLL) )
              return (unsigned int)-2147024362;
            v3 = ULongLongSizeTAdd(v11, 2 * v7, &v11);
          }
          if ( v3 >= 0 )
            a2->QuadPart = v11;
        }
      }
    }
  }
  return (unsigned int)v3;
}
