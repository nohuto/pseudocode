/*
 * XREFs of ?Create@CEvent@DirectComposition@@SAJPEAXHPEAPEAV12@@Z
 * Callers:
 *     ?Connect@CConnection@DirectComposition@@QEAAJ_NPEAX@Z
 *     ?SetCommitCompletionEvent@CApplicationChannel@DirectComposition@@QEAAJPEAX_N@Z
 *     ?SetHandleProperty@CBatchDeferralMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAXPEA_N@Z
 * Callees:
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ?Initialize@CEvent@DirectComposition@@AEAAJPEAX_N@Z
 *     DirectComposition::Memory::AllocateAndClear
 */

__int64 __fastcall DirectComposition::CEvent::Create(void *a1, __int64 a2, struct DirectComposition::CEvent **a3)
{
  DirectComposition::CEvent *v5; // rax
  DirectComposition::CEvent *v6; // rbx
  NTSTATUS v7; // edi

  v5 = (DirectComposition::CEvent *)DirectComposition::Memory::AllocateAndClear(0x10uLL, 0x76654344u, 1);
  v6 = v5;
  if ( v5 )
  {
    v7 = DirectComposition::CEvent::Initialize(v5, a1, 0);
    if ( v7 < 0 )
    {
      DirectComposition::CEvent::`scalar deleting destructor'(v6);
    }
    else
    {
      *a3 = v6;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v7;
}
