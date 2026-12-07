/*
 * XREFs of CmpIsHiveAlreadyLoaded
 * Callers:
 *     CmpResolveHiveLoadConflict
 * Callees:
 *     CmpConstructName
 *     CmpGetNextActiveHive
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsThisSameFile
 *     CmpUnfreezeHive
 *     ExReleaseRundownProtection_0
 */

bool __fastcall CmpIsHiveAlreadyLoaded(__int64 a1, __int64 a2, char a3, __int64 *a4, __int64 *a5)
{
  char v5; // bl
  __int64 v9; // rax
  bool v10; // zf
  __int64 v11; // rdx
  __int64 v12; // rcx
  _EX_RUNDOWN_REF *i; // rcx
  _EX_RUNDOWN_REF *NextActiveHive; // rax
  _EX_RUNDOWN_REF *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 Count; // rcx
  __int64 v19; // rbx

  v5 = 0;
  if ( (a3 & 0x20) == 0 )
  {
    if ( a1 )
    {
      if ( !CmpIsKeyDeletedForKeyBody(a1, 0LL) )
      {
        v9 = *(_QWORD *)(a1 + 8);
        v10 = (*(_DWORD *)(v9 + 184) & 0x40000) == 0;
        v11 = *(_QWORD *)(v9 + 32);
        *a4 = v11;
        if ( !v10 && CmpIsThisSameFile(a2, *(void **)(v11 + 1544)) )
        {
          v12 = *a4;
          if ( (*(_DWORD *)(*a4 + 4120) & 0x40) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL) & 0x40000) == 0 )
          {
            v5 = 1;
            if ( *(_BYTE *)(v12 + 2952) == 1 )
            {
              CmpUnfreezeHive(v12);
              *(_BYTE *)(*a4 + 2952) = 0;
            }
          }
        }
      }
    }
    else if ( (a3 & 0x10) != 0 )
    {
      for ( i = 0LL; ; i = v15 )
      {
        NextActiveHive = CmpGetNextActiveHive(i);
        v15 = NextActiveHive;
        if ( !NextActiveHive )
        {
          break;
        }
        if ( (NextActiveHive[515].Count & 0x20) != 0
          && CmpIsThisSameFile(a2, NextActiveHive[193].Ptr)
          && (v15[515].Count & 0x40) == 0 )
        {
          Count = v15[368].Count;
          *a4 = (__int64)v15;
          v19 = CmpConstructName(Count, v16, v17);
          *a5 = v19;
          ExReleaseRundownProtection_0(v15 + 205);
          return v19 != 0;
        }
      }
    }
  }
  return v5;
}
