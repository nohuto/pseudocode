/*
 * XREFs of ?GetLabelNoFancy@CMtPtLocal@@UEAAJPEAGK@Z @ 0x1805A3FE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetLabelNoFancy(CMtPtLocal *this, unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 576LL))(this) )
  {
    *a2 = 0;
    return (unsigned int)-2147467259;
  }
  return v3;
}
