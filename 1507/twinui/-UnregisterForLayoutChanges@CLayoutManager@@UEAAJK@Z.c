/*
 * XREFs of ?UnregisterForLayoutChanges@CLayoutManager@@UEAAJK@Z @ 0x180106350
 * Callers:
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180105B30 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?RemoveListener@CBandWorkArea@@UEAAJK@Z @ 0x180106670 (-RemoveListener@CBandWorkArea@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLayoutManager::UnregisterForLayoutChanges(RTL_SRWLOCK *this, unsigned int a2)
{
  unsigned int v4; // edi
  char *v5; // rbx
  __int64 (__fastcall *v6)(CBandWorkArea *__hidden, unsigned int); // r14
  int v7; // eax

  v4 = -2147467259;
  AcquireSRWLockShared(this + 5);
  v5 = 0LL;
  do
  {
    if ( v5 >= this[7].Ptr )
      break;
    v6 = *(__int64 (__fastcall **)(CBandWorkArea *__hidden, unsigned int))(**((_QWORD **)this[6].Ptr + (_QWORD)v5)
                                                                         + 128LL);
    v7 = v6 == CBandWorkArea::RemoveListener
       ? CBandWorkArea::RemoveListener(*((CBandWorkArea **)this[6].Ptr + (_QWORD)v5), a2)
       : v6(*((CBandWorkArea **)this[6].Ptr + (_QWORD)v5), a2);
    ++v5;
    v4 = v7;
  }
  while ( v7 < 0 );
  ReleaseSRWLockShared(this + 5);
  return v4;
}
