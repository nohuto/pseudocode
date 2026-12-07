/*
 * XREFs of AuthzBasepSetAppContainerAccessReasons
 * Callers:
 *     AuthzBasepAddAccessTypeList
 * Callees:
 *     <none>
 */

void __fastcall AuthzBasepSetAppContainerAccessReasons(int a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v5; // rdx
  int v6; // eax
  int v7; // r8d
  int v8; // ecx

  if ( a4 )
  {
    v5 = 0LL;
    v6 = 1;
    v7 = a3 | 0x70000;
    while ( v6 )
    {
      if ( (v6 & a1) != 0 )
      {
        v8 = *(_DWORD *)(a4 + 4 * v5);
        if ( v8 == 0x10000 || v8 == 196608 || v8 == 0x400000 )
        {
          *(_DWORD *)(a4 + 4 * v5) = v7;
        }
      }
      v5 = (unsigned int)(v5 + 1);
      v6 *= 2;
    }
  }
}
