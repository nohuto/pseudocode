/*
 * XREFs of VfBindDifCallbackWrappers
 * Callers:
 *     DifRegisterPlugin
 * Callees:
 *     <none>
 */

char __fastcall VfBindDifCallbackWrappers(int a1, __int64 a2, __int64 a3)
{
  char **v3; // r9
  char *v4; // rax
  char v5; // dl
  int v7; // ecx

  v3 = &VfDifIoCallbackThunks;
  while ( 1 )
  {
    if ( *((_DWORD *)v3 + 6) == a1 )
    {
      v4 = v3[2];
      if ( v4 )
      {
        break;
      }
    }
    v3 += 4;
    if ( !*v3 )
    {
      return 0;
    }
  }
  *(_QWORD *)v4 = a2;
  v5 = 1;
  v7 = *((_DWORD *)v3 + 2) | 1;
  *((_DWORD *)v3 + 2) = v7;
  *(_DWORD *)(a3 + 12) |= v7;
  return v5;
}
