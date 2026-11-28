/*
 * XREFs of __anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1_::_1_::dtor$9 @ 0x1805DA0B4
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__ResumeCoro_1_::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a2 + 48) + 112LL;
  *(_QWORD *)(a2 + 40) = **(_QWORD **)(a2 + 112);
  if ( *(_WORD *)(*(_QWORD *)(a2 + 40) + 10LL) )
  {
    *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 48) + 144LL;
    *(_QWORD *)(a2 + 128) = 384LL;
    **(_QWORD **)(a2 + 120) = *(_QWORD *)(a2 + 128);
    *(_QWORD *)(a2 + 160) = *(_QWORD *)(a2 + 48) + 112LL;
    *(_QWORD *)(a2 + 40) = **(_QWORD **)(a2 + 160);
    v2 = *(_QWORD *)(a2 + 40) - 112LL;
    *(_QWORD *)(a2 + 168) = *(_QWORD *)(a2 + 48) + 128LL;
    *(_QWORD *)(a2 + 176) = v2;
    **(_QWORD **)(a2 + 168) = *(_QWORD *)(a2 + 176);
    *(_QWORD *)(a2 + 184) = *(_QWORD *)(a2 + 48) + 144LL;
    *(_QWORD *)(a2 + 192) = **(_QWORD **)(a2 + 184);
    *(_QWORD *)(a2 + 200) = *(_QWORD *)(a2 + 48) + 128LL;
    *(_QWORD *)(a2 + 208) = **(_QWORD **)(a2 + 200);
    operator delete(*(void **)(a2 + 208), *(const struct std::nothrow_t **)(a2 + 192));
  }
}
