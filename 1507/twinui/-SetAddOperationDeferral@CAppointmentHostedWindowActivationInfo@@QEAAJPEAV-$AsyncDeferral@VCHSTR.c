/*
 * XREFs of ?SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801D74E4
 * Callers:
 *     _lambda_660fa29ce8d114f5ebc77ceb99aeb07c_::operator() @ 0x1801D2AEC (_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_--operator().c)
 *     _lambda_fce4564f98db0079c4e15ad2d20d3736_::operator() @ 0x1801D2F18 (_lambda_fce4564f98db0079c4e15ad2d20d3736_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationDeferral(__int64 a1, _QWORD *a2)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  if ( *(_DWORD *)(a1 + 168) )
    return 2147549183LL;
  *(_DWORD *)(a1 + 168) = 1;
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *v5 = *a2;
    v5[1] = a2[1];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v5 + 1);
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)(a1 + 176) = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
