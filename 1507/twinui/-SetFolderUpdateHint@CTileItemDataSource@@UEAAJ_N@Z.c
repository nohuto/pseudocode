/*
 * XREFs of ?SetFolderUpdateHint@CTileItemDataSource@@UEAAJ_N@Z @ 0x180124F70
 * Callers:
 *     ?SetFolderUpdateHint@CTileModel@@UEAAJ_N@Z @ 0x180113300 (-SetFolderUpdateHint@CTileModel@@UEAAJ_N@Z.c)
 * Callees:
 *     ?SetFolderUpdateHint@CItemCollectionEventDispatcher@@UEAAJ_N@Z @ 0x1801268B0 (-SetFolderUpdateHint@CItemCollectionEventDispatcher@@UEAAJ_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::SetFolderUpdateHint(CTileItemDataSource *this, _BOOL8 a2)
{
  __int64 result; // rax
  bool v3; // bl
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(CItemCollectionEventDispatcher *__hidden, bool); // rbp

  result = 0LL;
  v3 = a2;
  if ( a2 != *((_BYTE *)this + 108) )
  {
    v5 = *((_QWORD *)this + 7);
    if ( v5 )
    {
      v6 = *(__int64 (__fastcall **)(CItemCollectionEventDispatcher *__hidden, bool))(*(_QWORD *)v5 + 88LL);
      if ( v6 == CItemCollectionEventDispatcher::SetFolderUpdateHint )
        result = CItemCollectionEventDispatcher::SetFolderUpdateHint(*((CItemCollectionEventDispatcher **)this + 7), a2);
      else
        result = v6(*((CItemCollectionEventDispatcher **)this + 7), a2);
      if ( (int)result >= 0 )
        *((_BYTE *)this + 108) = v3;
    }
  }
  return result;
}
