/*
 * XREFs of CachedSTAObject_QueryInterface @ 0x18002ABFC
 * Callers:
 *     GetThreadThumbnailCache @ 0x18002AB00 (GetThreadThumbnailCache.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805A978C (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryCachedObject@CCachedSTAObject@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180028258 (-QueryCachedObject@CCachedSTAObject@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18002AC78 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 */

__int64 __fastcall CachedSTAObject_QueryInterface(unsigned int a1, int *a2, const struct _GUID *a3, void **a4)
{
  unsigned int CachedObject; // ebx
  int CachedSTAObject; // eax
  CCachedSTAObject *v8; // rdi
  CCachedSTAObject *v10; // [rsp+48h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
    *a2 = 0;
  CachedObject = 1;
  if ( a1 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(a1, a2, &v10);
    CachedObject = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v8 = v10;
      if ( !CachedSTAObject )
        CachedObject = CCachedSTAObject::QueryCachedObject(v10, a3, a4);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 2, 0xFFFFFFFF) == 1 )
        operator delete(v10);
    }
  }
  return CachedObject;
}
