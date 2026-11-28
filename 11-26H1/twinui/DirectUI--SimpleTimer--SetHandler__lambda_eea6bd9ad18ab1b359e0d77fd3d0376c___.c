/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___ @ 0x18024F2B8
 * Callers:
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18024FF50 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, 1LL);
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    *v5 = off_1803F2B98;
    v5[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
