/*
 * XREFs of ?_Destroy@?$_Ref_count@VCHttpRequest@@@std@@EEAAXXZ @ 0x180027830
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x1800C5E40 (--1CHttpRequest@@QEAA@XZ.c)
 */

void __fastcall std::_Ref_count<CHttpRequest>::_Destroy(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 16);
  if ( v1 )
  {
    CHttpRequest::~CHttpRequest(*(CHttpRequest **)(a1 + 16));
    operator delete(v1);
  }
}
