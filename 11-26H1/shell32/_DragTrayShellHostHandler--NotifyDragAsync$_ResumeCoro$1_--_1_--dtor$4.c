/*
 * XREFs of _DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x1805D76A3
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 48) + 48LL;
  *(_QWORD *)(a2 + 32) = **(_QWORD **)(a2 + 56);
  if ( *(_WORD *)(*(_QWORD *)(a2 + 32) + 10LL) )
  {
    *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 48) + 80LL;
    *(_QWORD *)(a2 + 72) = 1456LL;
    **(_QWORD **)(a2 + 64) = *(_QWORD *)(a2 + 72);
    *(_QWORD *)(a2 + 104) = *(_QWORD *)(a2 + 48) + 48LL;
    *(_QWORD *)(a2 + 32) = **(_QWORD **)(a2 + 104);
    v2 = *(_QWORD *)(a2 + 32) - 112LL;
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a2 + 48) + 64LL;
    *(_QWORD *)(a2 + 120) = v2;
    **(_QWORD **)(a2 + 112) = *(_QWORD *)(a2 + 120);
    *(_QWORD *)(a2 + 128) = *(_QWORD *)(a2 + 48) + 80LL;
    *(_QWORD *)(a2 + 136) = **(_QWORD **)(a2 + 128);
    *(_QWORD *)(a2 + 144) = *(_QWORD *)(a2 + 48) + 64LL;
    *(_QWORD *)(a2 + 152) = **(_QWORD **)(a2 + 144);
    operator delete(*(void **)(a2 + 152), *(const struct std::nothrow_t **)(a2 + 136));
  }
}
