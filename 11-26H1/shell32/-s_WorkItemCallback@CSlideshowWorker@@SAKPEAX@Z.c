/*
 * XREFs of ?s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z @ 0x18015ED90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18015EF24 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSlideshowWorker::s_WorkItemCallback(int *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64, unsigned int *, __int64, __int64); // r14
  __int64 v3; // rsi
  int v4; // edi
  __int64 v5; // rbp
  __int64 v6; // r8
  signed int Error; // edi
  UINT v8; // r8d
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 3);
  v2 = *(__int64 (__fastcall **)(__int64, unsigned int *, __int64, __int64))a1;
  v3 = a1[2];
  v4 = a1[8];
  v5 = *((_QWORD *)a1 + 5);
  CZeroInitNew::operator delete(a1);
  v10 = 0;
  if ( *(_BYTE *)(v1 + 592) )
  {
    Error = 0;
  }
  else
  {
    LOBYTE(v6) = v4 & 1;
    Error = v2(v1 + v3, &v10, v6, v5);
    if ( Error >= 0 && !*(_BYTE *)(v1 + 592) )
    {
      v8 = v10;
      if ( v10 )
      {
        if ( v10 > 0x7FFFFFFF )
        {
          v8 = 0x7FFFFFFF;
          v10 = 0x7FFFFFFF;
        }
        if ( !SetTimer(*(HWND *)(v1 + 56), *(_QWORD *)(v1 + 64), v8, 0LL) )
          Error = ResultFromKnownLastError();
      }
    }
  }
  CSlideshowWorker::Release((CSlideshowWorker *)v1);
  return (unsigned int)Error;
}
