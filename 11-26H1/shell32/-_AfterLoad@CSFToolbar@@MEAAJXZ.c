/*
 * XREFs of ?_AfterLoad@CSFToolbar@@MEAAJXZ @ 0x180572840
 * Callers:
 *     ?_AfterLoad@CMenuSFToolbar@@MEAAJXZ @ 0x18056B080 (-_AfterLoad@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSFToolbar::_AfterLoad(CSFToolbar *this)
{
  const ITEMIDLIST *v1; // rdx
  unsigned int v2; // r8d
  int v3; // r9d

  v1 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  v2 = 0;
  if ( v1 )
  {
    v3 = *((_DWORD *)this + 92);
    *((_DWORD *)this + 92) = v3 | 0x20;
    if ( !*((_QWORD *)this + 27) )
    {
      *((_DWORD *)this + 92) = v3 | 0x20020;
      return (unsigned int)SHBindToObject(0LL, v1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)this + 27);
    }
  }
  return v2;
}
