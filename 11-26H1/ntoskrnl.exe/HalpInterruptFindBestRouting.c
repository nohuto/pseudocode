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

__int64 __fastcall HalpInterruptFindBestRouting(int *a1, __int64 a2)
{
  ULONG_PTR v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r11
  ULONG_PTR v6; // rcx
  int v7; // r10d
  __int64 *v8; // r8
  __int64 *v9; // rax
  int v10; // edi
  int v12; // [rsp+4Ch] [rbp+14h]

  v12 = HIDWORD(a2);
  v2 = HalpInterruptLookupController(*a1);
  v5 = v2;
  if ( !v2 )
  {
    return 3221225485LL;
  }
  v6 = v2 + 280;
  v7 = 0;
  v8 = *(__int64 **)(v2 + 280);
  v9 = v8;
  if ( v8 != (__int64 *)v6 )
  {
    do
    {
      v10 = v7;
      if ( *((_DWORD *)v9 + 4) == (_DWORD)v3 && *((_DWORD *)v9 + 5) <= v12 && *((_DWORD *)v9 + 6) > v12 )
      {
        break;
      }
      v9 = (__int64 *)*v9;
      ++v7;
    }
    while ( v9 != (__int64 *)v6 );
    if ( v9 != (__int64 *)v6 )
    {
      *(_QWORD *)v4 = v3;
      return 0LL;
    }
    if ( !v10 )
    {
      *(_DWORD *)v4 = *((_DWORD *)v8 + 4);
      *(_DWORD *)(v4 + 4) = *((_DWORD *)v8 + 5);
      return 0LL;
    }
  }
  HalpInterruptSetProblemEx(v5, 23, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xDF5u);
  return 3221225473LL;
}
