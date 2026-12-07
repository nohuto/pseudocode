/*
 * XREFs of ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z
 * Callers:
 *     ?LookupAndRemoveFromCache@CDefView@@UEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z
 * Callees:
 *     ?s_DataDestroy@CCopyItemCachedData@@CAHPEAUCOPY_CACHE_ITEM@@PEAX@Z
 *     ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z
 *     __security_check_cookie
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

__int64 __fastcall CCopyItemCachedData::LookupAndRemoveFromCache(
        CCopyItemCachedData *this,
        struct IShellItem *a2,
        struct IFileOperation **a3)
{
  unsigned int v6; // esi
  int v7; // eax
  int v8; // ebx
  _QWORD *ItemPtr; // rax
  _QWORD v11[2]; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v11[0] = a2;
  v11[1] = 0LL;
  v6 = -2147467259;
  v7 = CDSA_Base<COPY_CACHE_ITEM>::Search((HDSA *)this + 1, (const struct COPY_CACHE_ITEM *)v11);
  v8 = v7;
  if ( v7 != -1 )
  {
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 1), v7);
    if ( ItemPtr )
    {
      *a3 = (struct IFileOperation *)ItemPtr[1];
      CCopyItemCachedData::s_DataDestroy((_QWORD **)ItemPtr, 0LL);
      DSA_DeleteItem(*((HDSA *)this + 1), v8);
      v6 = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v6;
}
