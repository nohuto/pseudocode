/*
 * XREFs of _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$9 @ 0x1805D7B8C
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 168) = *(_QWORD *)(a2 + 40) + 328LL;
  *(_QWORD *)(a2 + 176) = **(_QWORD **)(a2 + 168);
  if ( *(_WORD *)(*(_QWORD *)(a2 + 176) + 10LL) )
  {
    *(_QWORD *)(a2 + 184) = *(_QWORD *)(a2 + 40) + 352LL;
    *(_QWORD *)(a2 + 192) = 960LL;
    **(_QWORD **)(a2 + 184) = *(_QWORD *)(a2 + 192);
    *(_QWORD *)(a2 + 224) = *(_QWORD *)(a2 + 40) + 336LL;
    *(_QWORD *)(a2 + 232) = *(_QWORD *)(a2 + 40) + 328LL;
    *(_QWORD *)(a2 + 176) = **(_QWORD **)(a2 + 232);
    *(_QWORD *)(a2 + 240) = *(_QWORD *)(a2 + 176);
    **(_QWORD **)(a2 + 224) = *(_QWORD *)(a2 + 240);
    *(_QWORD *)(a2 + 248) = *(_QWORD *)(a2 + 40) + 352LL;
    *(_QWORD *)(a2 + 256) = **(_QWORD **)(a2 + 248);
    *(_QWORD *)(a2 + 264) = *(_QWORD *)(a2 + 40) + 336LL;
    *(_QWORD *)(a2 + 272) = **(_QWORD **)(a2 + 264);
    operator delete(*(void **)(a2 + 272), *(const struct std::nothrow_t **)(a2 + 256));
  }
}
