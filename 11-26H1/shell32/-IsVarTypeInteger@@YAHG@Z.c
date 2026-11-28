/*
 * XREFs of ?IsVarTypeInteger@@YAHG@Z @ 0x180435644
 * Callers:
 *     ?v_Commit@CTextPropertyControl@@EEAAXXZ @ 0x1800928C0 (-v_Commit@CTextPropertyControl@@EEAAXXZ.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180437AD0 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsVarTypeInteger(unsigned __int16 a1)
{
  int v1; // edx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  _BOOL8 result; // rax

  v1 = a1;
  v2 = a1 - 2;
  result = 1;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 13;
      if ( v4 )
      {
        if ( v4 != 4 )
        {
          v5 = v1 - 17;
          if ( v5 )
          {
            v6 = v5 - 1;
            if ( v6 )
            {
              v7 = v6 - 1;
              if ( v7 )
              {
                if ( v7 != 2 )
                  return 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
