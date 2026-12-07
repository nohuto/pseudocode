/*
 * XREFs of ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z
 * Callers:
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     StringCopyWorkerW
 */

__int64 __fastcall CRecycleBinBase::_GetRecycleDataPath(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  LPWSTR FileNameW; // rbp
  HRESULT v6; // ebx
  size_t *v7; // r8
  size_t bIgnoreCase; // [rsp+20h] [rbp-38h]

  FileNameW = PathFindFileNameW(a2);
  v6 = -2147024809;
  if ( CompareStringOrdinal(FileNameW, 2, L"$R", -1, 1) == 2 )
  {
    v6 = StringCopyWorkerW(a3, 0x104uLL, v7, a2, bIgnoreCase);
    if ( v6 >= 0 )
    {
      if ( PathRemoveFileSpecW(a3) )
      {
        v6 = PathCchAppend(a3, 0x104uLL, L"$I");
        if ( v6 >= 0 )
        {
          return (unsigned int)StringCchCatW(a3, 260LL, FileNameW + 2);
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v6;
}
