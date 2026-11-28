/*
 * XREFs of ?UnadviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJK@Z @ 0x18038CE10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::UnadviseImeComposition(
        CLinguisticAlternativeGenerator *this,
        int a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  unsigned __int64 v6; // rax
  _QWORD *v7; // rax

  if ( a2
    && a2 - 1 < *((_DWORD *)this + 50)
    && (v2 = *((_QWORD *)this + 24), v3 = a2, (v4 = *(_QWORD *)(v2 + 8LL * a2 - 8)) != 0) )
  {
    v5 = 0;
    v6 = v3 - 1;
    if ( v6 < *((_QWORD *)this + 25) )
    {
      v7 = (_QWORD *)(v2 + 8 * v6);
      if ( v7 )
        *v7 = 0LL;
    }
    --*((_DWORD *)this + 56);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v5;
}
