/*
 * XREFs of ?QueryCachedObject@CCachedSTAObject@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180028258
 * Callers:
 *     CachedSTAObject_QueryInterface @ 0x18002ABFC (CachedSTAObject_QueryInterface.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCachedSTAObject::QueryCachedObject(CCachedSTAObject *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *, void **); // rdi

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 4);
  if ( v3 )
    return (**v3)(*((_QWORD *)this + 4), a2, a3);
  else
    return 1LL;
}
