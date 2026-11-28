/*
 * XREFs of ?_UpdateScrollDirection@CDeferredImageLoader@@AEAAXXZ @ 0x1802C8FD4
 * Callers:
 *     ?_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ @ 0x1802C8A60 (-_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateVisibleItems@CDeferredImageLoader@@AEAAJXZ @ 0x1802C904C (-_UpdateVisibleItems@CDeferredImageLoader@@AEAAJXZ.c)
 */

void __fastcall CDeferredImageLoader::_UpdateScrollDirection(CDeferredImageLoader *this)
{
  bool v2; // sf
  bool v3; // of
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 4) + 144LL))(*((_QWORD *)this + 4), &v4);
  if ( *(_QWORD *)((char *)this + 52) != v4 )
  {
    v3 = __OFSUB__((_DWORD)v4, *((_DWORD *)this + 13));
    v2 = (int)v4 - *((_DWORD *)this + 13) < 0;
    *(_QWORD *)((char *)this + 52) = v4;
    *((_DWORD *)this + 12) = (v2 == v3) + 3;
    CDeferredImageLoader::_UpdateVisibleItems(this);
  }
}
