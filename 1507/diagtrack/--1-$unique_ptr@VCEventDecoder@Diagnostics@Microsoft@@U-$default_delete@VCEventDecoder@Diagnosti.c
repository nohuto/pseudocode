/*
 * XREFs of ??1?$unique_ptr@VCEventDecoder@Diagnostics@Microsoft@@U?$default_delete@VCEventDecoder@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18008CBA0
 * Callers:
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180088D30 (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$5 @ 0x1800E945C (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1BCryptProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA4E0 (--1BCryptProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CEventDecoder>::~unique_ptr<Microsoft::Diagnostics::CEventDecoder>(
        __int64 *a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi
  void *v4; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)(v1 + 112));
    v2 = *(_QWORD **)(v1 + 88);
    if ( v2 )
    {
      v3 = *(_QWORD **)(v1 + 96);
      while ( v2 != v3 )
      {
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v2);
        v2 += 2;
      }
      operator delete(*(void **)(v1 + 88));
      *(_QWORD *)(v1 + 88) = 0LL;
      *(_QWORD *)(v1 + 96) = 0LL;
      *(_QWORD *)(v1 + 104) = 0LL;
    }
    Microsoft::Diagnostics::BCryptProvider::~BCryptProvider((Microsoft::Diagnostics::BCryptProvider *)(v1 + 56));
    WSACleanup();
    v4 = *(void **)(v1 + 16);
    if ( v4 )
      free(v4);
    operator delete((void *)v1);
  }
}
