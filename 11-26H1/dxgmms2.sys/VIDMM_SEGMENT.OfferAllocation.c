/*
 * XREFs of ?OfferAllocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     OfferResources
 * Callees:
 *     ?MarkGlobalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 */

void __fastcall VIDMM_SEGMENT::OfferAllocation(VIDMM_GLOBAL **this, struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  __int64 v3; // rdx
  char *v4; // rcx
  char **v5; // rdx
  char *v6; // rax

  v3 = *(_QWORD *)a2;
  if ( *(_DWORD *)(v3 + 304) == 1 )
  {
    if ( *(_WORD *)(*(_QWORD *)(v3 + 392) + 8LL) == 2 )
    {
      *(_DWORD *)(v3 + 24) |= 0x8000000u;
      VIDMM_GLOBAL::MarkGlobalAllocation(this[1], (struct VIDMM_GLOBAL_ALLOC *)v3);
    }
  }
  else
  {
    if ( *(_DWORD *)(v3 + 304) == 2 )
    {
      v4 = (char *)(this + 40);
    }
    else
    {
      if ( *(_DWORD *)(v3 + 304) != 3 )
      {
        return;
      }
      v4 = (char *)(this + 42);
    }
    v5 = (char **)*((_QWORD *)v4 + 1);
    v6 = (char *)a2 + 104;
    if ( *v5 != v4 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v6 = v4;
    *((_QWORD *)a2 + 14) = v5;
    *v5 = v6;
    *((_QWORD *)v4 + 1) = v6;
  }
}
