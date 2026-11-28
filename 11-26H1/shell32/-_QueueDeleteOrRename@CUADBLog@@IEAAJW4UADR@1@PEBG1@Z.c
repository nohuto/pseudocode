/*
 * XREFs of ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x180517500
 * Callers:
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180516B4C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x180516E9C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1805170D0 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CUADBLog::_QueueDeleteOrRename(__int64 a1, int a2, unsigned __int16 *a3, unsigned __int16 *a4)
{
  int v8; // edi
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rbx
  unsigned int v11; // r10d
  struct _DPA *v12; // rax

  v8 = -2147024882;
  v9 = (unsigned __int16 *)operator new(0x414uLL);
  v10 = v9;
  if ( v9 )
  {
    memset_0(v9 + 2, 0, 0x410uLL);
    *(_DWORD *)v10 = a2;
    v8 = StringCchCopyW(v10 + 2, 0x104uLL, a3);
    if ( v8 < 0 )
      goto LABEL_11;
    if ( a2 == 1 )
    {
      v8 = StringCchCopyW(v10 + 262, v11, a4);
      if ( v8 < 0 )
        goto LABEL_11;
    }
    if ( ((EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48)), (v12 = *(struct _DPA **)(a1 + 1192)) != 0LL)
       || (v12 = DPA_Create(1), (*(_QWORD *)(a1 + 1192) = v12) != 0LL))
      && DPA_InsertPtr(v12, 0x7FFFFFFF, v10) != -1 )
    {
      v8 = 0;
      v10 = 0LL;
    }
    else
    {
      v8 = -2147024882;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    if ( v10 )
LABEL_11:
      operator delete(v10, (const struct std::nothrow_t *)0x414);
  }
  return (unsigned int)v8;
}
