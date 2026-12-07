/*
 * XREFs of ??$CreateAndInit@VConflictItemTile@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?s_CreateInstance@ConflictItemTile@@SAJAEBVCDUIResourceManager@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@PEAVElement@DirectUI@@PEAKPEAPEAV89@@Z
 * Callees:
 *     ??0InterruptButton@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<ConflictItemTile>(__int64 a1, __int64 a2, InterruptButton **a3)
{
  InterruptButton *v4; // rax
  InterruptButton *v5; // rbx
  int v6; // edi

  *a3 = 0LL;
  v4 = (InterruptButton *)wil::details::heap_allocator::allocate(0xF8uLL);
  v5 = v4;
  if ( v4 )
  {
    InterruptButton::InterruptButton(v4);
    *(_QWORD *)v5 = &ConflictItemTile::`vftable';
    *((_QWORD *)v5 + 27) = 0LL;
    *((_QWORD *)v5 + 28) = 0LL;
    v6 = DirectUI::AccessibleButton::Initialize((__int64)v5, 0LL, 0LL);
    if ( v6 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v5, 0LL);
    }
    else
    {
      *a3 = v5;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
