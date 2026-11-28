/*
 * XREFs of ?GetStringsFromFormat@@YAJPEBGPEAPEBG1PEAPEAG@Z @ 0x180207800
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180231548 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     SHLocalStrDupW @ 0x180062918 (SHLocalStrDupW.c)
 */

__int64 __fastcall GetStringsFromFormat(
        const unsigned __int16 *a1,
        unsigned __int16 **a2,
        const unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v7; // ebx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rdx
  unsigned __int16 *v10; // rcx
  const unsigned __int16 *v11; // r9
  unsigned __int16 v12; // r8
  int v13; // r8d
  HLOCAL hMem; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v7 = SHLocalStrDupW(a1, (PWSTR *)&hMem);
  if ( v7 >= 0 )
  {
    v8 = (unsigned __int16 *)hMem;
    v9 = (unsigned __int16 *)hMem;
    v10 = (unsigned __int16 *)hMem;
    v11 = 0LL;
    while ( 1 )
    {
      v12 = *v9;
      if ( !*v9 )
        break;
      if ( v12 == 37 )
      {
        v13 = v9[1];
        v9 += 2;
        if ( v13 == 37 )
        {
          *v10++ = 37;
        }
        else
        {
          if ( v13 != 49 )
          {
            v7 = -2147467259;
            break;
          }
          *v10++ = 0;
          v11 = v10;
        }
      }
      else
      {
        *v10++ = v12;
        ++v9;
      }
    }
    if ( !v11 )
      v7 = -2147467259;
    if ( v7 >= 0 )
    {
      *a2 = v8;
      *a4 = v8;
      v8 = 0LL;
      *v10 = 0;
      *a3 = v11;
    }
    LocalFree(v8);
  }
  return (unsigned int)v7;
}
