/*
 * XREFs of HalpInterruptFindBestRouting
 * Callers:
 *     HalpInterruptRemap
 *     HalpInterruptSetDestinationInternal
 *     HalpInterruptSetLineState
 * Callees:
 *     HalpInterruptLookupController
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptFindBestRouting(int *a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // r11
  ULONG_PTR v7; // rcx
  int v8; // r10d
  __int64 *v9; // r8
  __int64 *v10; // rax
  int v11; // edi
  int v13; // [rsp+4Ch] [rbp+14h]

  v13 = HIDWORD(a2);
  v3 = HalpInterruptLookupController(*a1, a2, a3, a3);
  v6 = v3;
  if ( !v3 )
  {
    return 3221225485LL;
  }
  v7 = v3 + 280;
  v8 = 0;
  v9 = *(__int64 **)(v3 + 280);
  v10 = v9;
  if ( v9 != (__int64 *)v7 )
  {
    do
    {
      v11 = v8;
      if ( *((_DWORD *)v10 + 4) == (_DWORD)v4 && *((_DWORD *)v10 + 5) <= v13 && *((_DWORD *)v10 + 6) > v13 )
      {
        break;
      }
      v10 = (__int64 *)*v10;
      ++v8;
    }
    while ( v10 != (__int64 *)v7 );
    if ( v10 != (__int64 *)v7 )
    {
      *(_QWORD *)v5 = v4;
      return 0LL;
    }
    if ( !v11 )
    {
      *(_DWORD *)v5 = *((_DWORD *)v9 + 4);
      *(_DWORD *)(v5 + 4) = *((_DWORD *)v9 + 5);
      return 0LL;
    }
  }
  HalpInterruptSetProblemEx(v6, 23, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xDF5u);
  return 3221225473LL;
}
