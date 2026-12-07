/*
 * XREFs of AuthzBasepSetTypeListAccessReasons
 * Callers:
 *     SepAccessCheckEx
 * Callees:
 *     <none>
 */

void __fastcall AuthzBasepSetTypeListAccessReasons(int a1, int a2, int a3, __int64 a4, unsigned int a5, char a6)
{
  __int64 v7; // r10
  int v8; // r11d
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ecx

  if ( a5 )
  {
    v7 = 0LL;
    v8 = a3 | a2;
    do
    {
      v9 = 0LL;
      v10 = *(_QWORD *)(a4 + 48 * v7 + 40);
      v11 = 1;
      if ( v10 )
      {
        while ( v11 )
        {
          if ( (v11 & a1) != 0 && (a6 || !*(_DWORD *)(v10 + 4 * v9)) )
          {
            *(_DWORD *)(v10 + 4 * v9) = v8;
          }
          v9 = (unsigned int)(v9 + 1);
          v11 *= 2;
        }
      }
      v7 = (unsigned int)(v7 + 1);
    }
    while ( (unsigned int)v7 < a5 );
  }
}
