/*
 * XREFs of StorExtAllocatePool
 * Callers:
 *     <none>
 * Callees:
 *     RaidAllocatePool
 */

PVOID __fastcall StorExtAllocatePool(ULONG Length, ULONG Tag, __int64 a3, _MDL **a4)
{
  PVOID result; // rax
  PVOID v8; // rbx
  _MDL *Mdl; // rax

  result = RaidAllocatePool(POOL_FLAG_NON_PAGED, Length, Tag, 0LL);
  v8 = result;
  if ( result )
  {
    if ( a4 )
    {
      Mdl = IoAllocateMdl(result, Length, 0, 0, 0LL);
      *a4 = Mdl;
      if ( Mdl )
      {
        MmBuildMdlForNonPagedPool(Mdl);
      }
      else
      {
        ExFreePoolWithTag(v8, Tag);
        return 0LL;
      }
    }
    return v8;
  }
  return result;
}
