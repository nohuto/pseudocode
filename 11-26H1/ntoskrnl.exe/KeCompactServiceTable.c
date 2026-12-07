/*
 * XREFs of KeCompactServiceTable
 * Callers:
 *     KiInitializeKernel
 *     MiCompactServiceTable
 * Callees:
 *     KiLockServiceTable
 */

void __fastcall KeCompactServiceTable(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5)
{
  unsigned __int8 *v6; // rbx
  _DWORD *v7; // r11
  unsigned int v8; // r9d
  unsigned int v9; // eax

  v6 = (unsigned __int8 *)a2;
  v7 = (_DWORD *)a1;
  if ( a3 )
  {
    v8 = a3;
    do
    {
      v9 = *v6++;
      *v7 = (v9 >> 2) | (16 * (a5 + *v7 - a1));
      ++v7;
      --v8;
    }
    while ( v8 );
  }
  KiLockServiceTable(a1, a2, a3, a4);
}
