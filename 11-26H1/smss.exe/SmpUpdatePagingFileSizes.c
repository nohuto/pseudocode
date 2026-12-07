/*
 * XREFs of SmpUpdatePagingFileSizes
 * Callers:
 *     SmpCreateWorkingSetSwapPagingFile
 * Callees:
 *     <none>
 */

bool __fastcall SmpUpdatePagingFileSizes(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r9
  __int64 v3; // rax
  bool v4; // r8

  v2 = *a1;
  v3 = 0xFFFFFFFF000LL;
  if ( (unsigned __int64)*a1 > 0xFFFFFFFF000LL )
  {
    v2 = 0xFFFFFFFF000LL;
  }
  v4 = (unsigned __int64)*a1 > 0xFFFFFFFF000LL;
  if ( (unsigned __int64)*a2 > 0xFFFFFFFF000LL )
  {
    v4 = 1;
LABEL_7:
    *a1 = v2;
    *a2 = v3;
    return v4;
  }
  if ( (unsigned __int64)*a1 > 0xFFFFFFFF000LL )
  {
    v3 = *a2;
    goto LABEL_7;
  }
  return v4;
}
