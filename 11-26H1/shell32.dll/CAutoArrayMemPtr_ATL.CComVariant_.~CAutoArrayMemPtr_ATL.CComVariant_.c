/*
 * XREFs of ??1?$CAutoArrayMemPtr@VCComVariant@ATL@@@@QEAA@XZ
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z
 *     _CLocalMetadataResultsTask::_RowsetToObjectCollection_::_1_::dtor$3
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 */

void __fastcall CAutoArrayMemPtr<ATL::CComVariant>::~CAutoArrayMemPtr<ATL::CComVariant>(char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(
      v1,
      24LL,
      *((_QWORD *)v1 - 1),
      (void (__fastcall *)(char *))ATL::CComVariant::~CComVariant);
    operator delete(v2, (const struct std::nothrow_t *)(24LL * *(_QWORD *)v2 + 8));
  }
}
