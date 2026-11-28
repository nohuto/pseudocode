/*
 * XREFs of ?_LoadDeferredImage@CDeferredImageLoader@@AEAAJIW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x1802C8F28
 * Callers:
 *     ?_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ @ 0x1802C8A60 (-_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ.c)
 *     ?_LoadPrefetchedTile@CDeferredImageLoader@@AEAAJI@Z @ 0x1802C8F9C (-_LoadPrefetchedTile@CDeferredImageLoader@@AEAAJI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDeferredImageLoader::_LoadDeferredImage(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 32) + 456LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             a3,
             a4);
  if ( (_DWORD)result == -2147319765 )
    return 0LL;
  return result;
}
