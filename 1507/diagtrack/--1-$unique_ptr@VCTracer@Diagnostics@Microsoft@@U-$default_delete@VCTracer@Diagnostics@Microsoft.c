/*
 * XREFs of ??1?$unique_ptr@VCTracer@Diagnostics@Microsoft@@U?$default_delete@VCTracer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180082E90
 * Callers:
 *     _Microsoft::Diagnostics::CTraceManager::CreateTracers_::_1_::dtor$6 @ 0x1800E87A2 (_Microsoft--Diagnostics--CTraceManager--CreateTracers_--_1_--dtor$6.c)
 * Callees:
 *     ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084208 (--1CTracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CTracer>::~unique_ptr<Microsoft::Diagnostics::CTracer>(
        Microsoft::Diagnostics::CTracer **a1)
{
  Microsoft::Diagnostics::CTracer *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::CTracer::~CTracer(*a1);
    operator delete(v1);
  }
}
