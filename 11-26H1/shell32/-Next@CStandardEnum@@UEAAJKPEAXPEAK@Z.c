/*
 * XREFs of ?Next@CStandardEnum@@UEAAJKPEAXPEAK@Z @ 0x1805405E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CStandardEnum::Next(CStandardEnum *this, unsigned int a2, char *a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // r14

  v4 = 0;
  if ( a2 )
  {
    v9 = *((_DWORD *)this + 9);
    LODWORD(v10) = *((_DWORD *)this + 8);
    v11 = *((_QWORD *)this + 6) + (int)v10 * v9;
    do
    {
      if ( v9 >= *((_DWORD *)this + 7) )
        break;
      (*((void (__fastcall **)(char *, __int64, _QWORD))this + 8))(a3, v11, (unsigned int)v10);
      v10 = *((int *)this + 8);
      ++v4;
      ++*((_DWORD *)this + 9);
      a3 += v10;
      v9 = *((_DWORD *)this + 9);
      v11 += v10;
    }
    while ( v4 < a2 );
  }
  if ( a4 )
    *a4 = v4;
  return v4 < a2;
}
