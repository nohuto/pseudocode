/*
 * XREFs of ?SubscribeToTileItemEvents@CTileItemDataSource@@UEAAJ_KPEBI@Z @ 0x180125140
 * Callers:
 *     ?EndHighChurnUpdates@CTileModel@@UEAAJXZ @ 0x180113530 (-EndHighChurnUpdates@CTileModel@@UEAAJXZ.c)
 * Callees:
 *     ?SubscribeToTileItemEvents@CTileCollection@@UEAAJ_KPEBI@Z @ 0x180126050 (-SubscribeToTileItemEvents@CTileCollection@@UEAAJ_KPEBI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::SubscribeToTileItemEvents(
        CTileItemDataSource *this,
        unsigned __int64 a2,
        const unsigned int *a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v5)(CTileCollection *__hidden, unsigned __int64, const unsigned int *); // rdi

  v3 = *((_QWORD *)this + 5);
  result = 0LL;
  if ( v3 )
  {
    v5 = *(__int64 (__fastcall **)(CTileCollection *__hidden, unsigned __int64, const unsigned int *))(*(_QWORD *)v3 + 120LL);
    if ( v5 == CTileCollection::SubscribeToTileItemEvents )
      return CTileCollection::SubscribeToTileItemEvents(*((CTileCollection **)this + 5), a2, a3);
    else
      return v5(*((CTileCollection **)this + 5), a2, a3);
  }
  return result;
}
