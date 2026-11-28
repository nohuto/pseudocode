/*
 * XREFs of ??1?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18005FB60
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCRingBuffer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18005FBF0 (--_GCRingBuffer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::~unique_ptr<Microsoft::Diagnostics::CRingBuffer>(
        Microsoft::Diagnostics::CRingBuffer **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::CRingBuffer *v2; // rcx

  v2 = *a1;
  if ( v2 )
    Microsoft::Diagnostics::CRingBuffer::`scalar deleting destructor'(v2, a2);
}
