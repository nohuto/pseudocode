/*
 * XREFs of ?SetGroupSubsetCount@CDefView@@UEAAJI@Z @ 0x1803445B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::SetGroupSubsetCount(CDefView *this, unsigned int a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 172) + 320LL))(*((_QWORD *)this + 172));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 172) + 96LL))(*((_QWORD *)this + 172), a2);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 172) + 72LL))(
    *((_QWORD *)this + 172),
    0x20000000LL,
    0x20000000LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 172) + 328LL))(*((_QWORD *)this + 172));
  return 0LL;
}
