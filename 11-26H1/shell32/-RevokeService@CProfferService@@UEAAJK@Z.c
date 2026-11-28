/*
 * XREFs of ?RevokeService@CProfferService@@UEAAJK@Z @ 0x1801CB7B0
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProfferService::RevokeService(CProfferService *this, int a2)
{
  __int64 result; // rax
  unsigned __int64 i; // rbx
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int64 v7; // r8

  result = 2147942487LL;
  for ( i = 0LL; i < *((_QWORD *)this + 2); ++i )
  {
    v5 = *((_QWORD *)this + 1);
    v6 = 32 * i;
    if ( *(_DWORD *)(32 * i + v5 + 24) == a2 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + v5) + 16LL))(*(_QWORD *)(v6 + v5));
      v7 = *((_QWORD *)this + 2);
      if ( i < v7 )
      {
        if ( i != v7 - 1 )
          memmove_0(
            (void *)(v6 + *((_QWORD *)this + 1)),
            (const void *)(v6 + *((_QWORD *)this + 1) + 32),
            32 * (v7 - i) - 32);
        --*((_QWORD *)this + 2);
      }
      return 0LL;
    }
  }
  return result;
}
