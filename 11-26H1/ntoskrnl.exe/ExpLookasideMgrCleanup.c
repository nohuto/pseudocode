/*
 * XREFs of ?ExpLookasideMgrCleanup@@YAXPEAU_EXP_LOOKASIDE_MGR@@@Z
 * Callers:
 *     ExLookasideMgrsStart
 * Callees:
 *     ExDeleteTimer
 *     ExFreePoolWithTag
 *     IoFreeWorkItem
 */

void __fastcall ExpLookasideMgrCleanup(PEX_TIMER *a1)
{
  unsigned __int16 i; // si
  unsigned int j; // r14d
  PEX_TIMER v4; // r15
  __int64 v5; // rbp
  _IO_WORKITEM *v6; // rcx
  void *v7; // rcx

  ExDeleteTimer(*a1, 1u, 1u, 0LL);
  *a1 = 0LL;
  while ( *((_DWORD *)a1 + 18) )
  {
    _mm_pause();
  }
  for ( i = 0; i < *((_WORD *)a1 + 298); ++i )
  {
    if ( a1[2 * i + 76] )
    {
      for ( j = 0; j < LODWORD(a1[2 * i + 75]); ++j )
      {
        v4 = a1[2 * i + 76];
        v5 = 32LL * j;
        v6 = *(_IO_WORKITEM **)((char *)v4 + v5 + 8);
        if ( v6 )
        {
          IoFreeWorkItem(v6);
          *(_QWORD *)((char *)v4 + v5 + 8) = 0LL;
        }
        v7 = *(void **)((char *)v4 + v5 + 16);
        if ( v7 )
        {
          ExFreePoolWithTag(v7, 0);
          *(_QWORD *)((char *)v4 + v5 + 16) = 0LL;
        }
      }
      ExFreePoolWithTag(a1[2 * i + 76], 0);
      a1[2 * i + 76] = 0LL;
    }
  }
}
