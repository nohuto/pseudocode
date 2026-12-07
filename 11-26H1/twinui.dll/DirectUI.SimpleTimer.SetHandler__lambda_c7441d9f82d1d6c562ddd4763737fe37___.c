/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_c7441d9f82d1d6c562ddd4763737fe37___(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, 1LL);
  }
  v5 = operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    *v5 = off_180402DA0;
    v5[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
