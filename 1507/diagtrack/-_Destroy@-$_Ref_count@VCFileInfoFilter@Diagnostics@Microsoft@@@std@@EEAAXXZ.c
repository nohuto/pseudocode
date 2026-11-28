/*
 * XREFs of ?_Destroy@?$_Ref_count@VCFileInfoFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180088730
 * Callers:
 *     <none>
 * Callees:
 *     ??1IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007DD8 (--1IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Ref_count<Microsoft::Diagnostics::CFileInfoFilter>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    if ( *(_QWORD *)(v1 + 112) >= 8uLL )
      operator delete(*(void **)(v1 + 88));
    *(_QWORD *)(v1 + 112) = 7LL;
    *(_QWORD *)(v1 + 104) = 0LL;
    *(_WORD *)(v1 + 88) = 0;
    if ( *(_QWORD *)(v1 + 80) >= 8uLL )
      operator delete(*(void **)(v1 + 56));
    *(_QWORD *)(v1 + 80) = 7LL;
    *(_QWORD *)(v1 + 72) = 0LL;
    *(_WORD *)(v1 + 56) = 0;
    Microsoft::Diagnostics::IFilter::~IFilter((void **)v1);
    operator delete((void *)v1);
  }
}
