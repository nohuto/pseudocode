/*
 * XREFs of BasepBuildNameFromComponentsW @ 0x1800C16FC
 * Callers:
 *     FindFirstFileNameW @ 0x1800C19C0 (FindFirstFileNameW.c)
 *     FindNextFileNameW @ 0x1800C2140 (FindNextFileNameW.c)
 * Callees:
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall BasepBuildNameFromComponentsW(unsigned int *a1, __int64 a2, unsigned int *a3, char *a4)
{
  size_t v4; // rbx
  char v8; // bp
  int v9; // r10d
  int v10; // edi
  unsigned int v11; // ecx
  bool v12; // cc

  v4 = *a1;
  if ( (_DWORD)v4 == 2 )
  {
    v8 = 1;
    v9 = 0;
  }
  else
  {
    v8 = 0;
    v9 = 1;
  }
  v10 = 0;
  v11 = v9 + *(_DWORD *)(a2 + 16) + ((unsigned int)v4 >> 1) + 1;
  v12 = v11 <= *a3;
  *a3 = v11;
  if ( !v12 )
    v10 = -2147483643;
  if ( v10 >= 0 )
  {
    memcpy_0(a4, a1 + 1, v4);
    if ( !v8 )
    {
      *(_WORD *)&a4[v4] = 92;
      LODWORD(v4) = v4 + 2;
    }
    memcpy_0(&a4[(unsigned int)v4], (const void *)(a2 + 20), 2LL * *(unsigned int *)(a2 + 16));
    *(_WORD *)&a4[(unsigned int)(v4 + 2 * *(_DWORD *)(a2 + 16))] = 0;
  }
  return (unsigned int)v10;
}
