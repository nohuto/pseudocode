/*
 * XREFs of ?FindCommonRenderStrategy@CSurfaceBrush@@KAPEBVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 * Callers:
 *     ?FindRenderStrategy@CSurfaceBrush@@SAPEBVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void **__fastcall CSurfaceBrush::FindCommonRenderStrategy(const struct CResource *a1)
{
  if ( !a1 )
  {
    return off_1802E33E8;
  }
  if ( (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 31LL) )
  {
    return off_1802E3400;
  }
  if ( (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 31LL)
    || (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 12LL) )
  {
    return &off_1802E3408;
  }
  if ( (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 160LL) )
  {
    return off_1802E33F0;
  }
  return (void **)((unsigned __int64)off_1802E33F8 & -(__int64)((*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 64LL))(
                                                                  a1,
                                                                  93LL) != 0));
}
