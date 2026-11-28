/*
 * XREFs of ?Unadvise@CTypeAheadFramework@@UEAAJK@Z @ 0x18052CD10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTypeAheadFramework::Unadvise(CTypeAheadFramework *this, int a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  _QWORD *v6; // rax

  if ( a2 )
  {
    if ( a2 - 1 < *((_DWORD *)this + 18) )
    {
      v2 = *((_QWORD *)this + 8);
      v3 = a2;
      v4 = *(_QWORD *)(v2 + 8LL * a2 - 8);
      if ( v4 )
      {
        v5 = v3 - 1;
        if ( v5 < *((_QWORD *)this + 9) )
        {
          v6 = (_QWORD *)(v2 + 8 * v5);
          if ( v6 )
            *v6 = 0LL;
        }
        --*((_DWORD *)this + 24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
  }
  return 0LL;
}
