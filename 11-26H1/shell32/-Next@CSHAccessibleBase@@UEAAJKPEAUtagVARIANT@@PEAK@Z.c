/*
 * XREFs of ?Next@CSHAccessibleBase@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x18053D3C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CSHAccessibleBase::Next(
        CSHAccessibleBase *this,
        signed int a2,
        struct tagVARIANT *a3,
        unsigned int *a4)
{
  LONG v8; // eax
  LONG v9; // ecx
  signed int i; // r9d

  v8 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 2) + 240LL))((char *)this - 16);
  v9 = *((_DWORD *)this + 2);
  for ( i = 0; i < a2; ++a3 )
  {
    if ( v9 >= v8 )
      break;
    ++v9;
    a3->vt = 3;
    a3->lVal = v9;
    ++i;
  }
  *((_DWORD *)this + 2) = v9;
  if ( a4 )
    *a4 = i;
  return i < a2;
}
