/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@UtagLVWORKAREAWITHDPI@@U?$default_delete@$$BY0A@UtagLVWORKAREAWITHDPI@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18012D684
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4___ @ 0x180487C8C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5f728cafc66dc9ebdb8f4d47a3f22003___ @ 0x180487E40 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_5f728cafc66dc9ebdb8f4d47a3f22003__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7___ @ 0x180488024 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___ @ 0x180488224 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e4c425418bec8938a306ac74c26f35f5___ @ 0x180488428 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e4c425418bec8938a306ac74c26f35f5__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ecbfdf39f333f35ae79f65576b80e815___ @ 0x180488628 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ecbfdf39f333f35ae79f65576b80e815__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318___ @ 0x1804887F4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318__.c)
 *     _lambda_b1205720dc5c2f4bc8700dc9aeab9239_::operator() @ 0x180489A00 (_lambda_b1205720dc5c2f4bc8700dc9aeab9239_--operator().c)
 *     _CListViewHost::UpdateIconSpacing_::_1_::dtor$1 @ 0x1805CDF74 (_CListViewHost--UpdateIconSpacing_--_1_--dtor$1.c)
 *     _CListViewHost::PrepareImageManagersPerWorkArea_::_1_::dtor$1 @ 0x1805CDF98 (_CListViewHost--PrepareImageManagersPerWorkArea_--_1_--dtor$1.c)
 *     _CListViewHost::IsSameAsPreviousWorkAreas_::_1_::dtor$1 @ 0x1805CDFAA (_CListViewHost--IsSameAsPreviousWorkAreas_--_1_--dtor$1.c)
 *     _CListViewHost::GetDPIForPoint_::_1_::dtor$1 @ 0x1805CE6CD (_CListViewHost--GetDPIForPoint_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>::~out_param_t<wistd::unique_ptr<tagLVWORKAREAWITHDPI [0],wistd::default_delete<tagLVWORKAREAWITHDPI [0]>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      CZeroInitNew::operator delete(v1);
  }
}
