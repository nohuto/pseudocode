/*
 * XREFs of ?LogoffFlagsToShutdownFlags@@YAKK@Z
 * Callers:
 *     ?IsHiberboot@@YAHK@Z
 *     ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

int __fastcall LogoffFlagsToShutdownFlags(int a1)
{
  int v2; // ecx
  int v3; // edx
  int v4; // r9d
  int v5; // ecx
  int v6; // eax
  int v7; // r9d
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // edx
  int result; // eax

  v2 = a1 & 0x14;
  v3 = v2 != 0 ? 2 : 0;
  if ( (a1 & 0x200000) != 0 )
  {
    v3 = 258;
    if ( !v2 )
    {
      v3 = 256;
    }
  }
  v4 = v3 | 0x40;
  if ( (a1 & 0x100000) == 0 )
  {
    v4 = v3;
  }
  if ( (a1 & 2) != 0 )
  {
    v5 = 4;
    v6 = 1028;
  }
  else if ( (a1 & 8) != 0 )
  {
    v5 = 8;
    v6 = 1032;
  }
  else
  {
    v5 = 16;
    v6 = 1040;
  }
  if ( (a1 & 0x1000000) == 0 )
  {
    v6 = v5;
  }
  v7 = v6 | v4;
  v8 = v7 | 0x80;
  if ( (a1 & 0x40) == 0 )
  {
    v8 = v7;
  }
  v9 = v8 | 0x800;
  if ( (a1 & 0x2000000) == 0 )
  {
    v9 = v8;
  }
  v10 = v9 | 0x200;
  if ( (a1 & 0x400000) == 0 )
  {
    v10 = v9;
  }
  v11 = v10 | 0x10000;
  if ( (a1 & 0x10000000) == 0 )
  {
    v11 = v10;
  }
  result = v11 | 0x20000;
  if ( (a1 & 0x20000000) == 0 )
  {
    return v11;
  }
  return result;
}
