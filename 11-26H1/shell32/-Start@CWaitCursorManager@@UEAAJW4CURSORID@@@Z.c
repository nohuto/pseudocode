/*
 * XREFs of ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x18014E3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z @ 0x18014C364 (-SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z.c)
 *     ??0CWaitTask@@AEAA@W4CURSORID@@@Z @ 0x18014E490 (--0CWaitTask@@AEAA@W4CURSORID@@@Z.c)
 *     ?_Init@CWaitTask@@AEAAJXZ @ 0x18014E4FC (-_Init@CWaitTask@@AEAAJXZ.c)
 *     ?Release@CWaitTask@@QEAAKXZ @ 0x18014E62C (-Release@CWaitTask@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWaitCursorManager::Start(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  int v5; // esi
  void *v6; // rax
  CWaitTask *v7; // rax
  CWaitTask *v8; // rdi

  if ( a2 )
    ++*(_DWORD *)(a1 + 28);
  else
    ++*(_DWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    v5 = 0;
    CWaitTask::SetCursor(v4, *(_DWORD *)(a1 + 24) == 0);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v5 = -2147024882;
    v6 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = (CWaitTask *)CWaitTask::CWaitTask(v6, a2);
      v8 = v7;
      if ( v7 )
      {
        v5 = CWaitTask::_Init(v7);
        if ( v5 < 0 )
          CWaitTask::Release(v8);
        else
          *(_QWORD *)(a1 + 16) = v8;
      }
    }
  }
  return (unsigned int)v5;
}
