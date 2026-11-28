/*
 * XREFs of ?Shutdown@CTileItemDataSource@@UEAAJXZ @ 0x1801250F0
 * Callers:
 *     ?Shutdown@CTileModel@@UEAAJXZ @ 0x180113BD0 (-Shutdown@CTileModel@@UEAAJXZ.c)
 * Callees:
 *     ?Shutdown@CTileCollection@@UEAAJXZ @ 0x180126390 (-Shutdown@CTileCollection@@UEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::Shutdown(CTileItemDataSource *this)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(CTileCollection *__hidden); // rdi

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CTileCollection *__hidden))(*(_QWORD *)v1 + 24LL);
    if ( v2 == CTileCollection::Shutdown )
      CTileCollection::Shutdown(*((CTileCollection **)this + 5));
    else
      v2(*((CTileCollection **)this + 5));
  }
  return 0LL;
}
