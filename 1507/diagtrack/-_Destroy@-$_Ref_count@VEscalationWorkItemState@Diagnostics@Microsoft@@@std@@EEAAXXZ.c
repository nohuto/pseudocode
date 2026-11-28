/*
 * XREFs of ?_Destroy@?$_Ref_count@VEscalationWorkItemState@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18005B6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count<Microsoft::Diagnostics::EscalationWorkItemState>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    if ( *(_QWORD *)(v1 + 32) >= 8uLL )
      operator delete(*(void **)(v1 + 8));
    *(_QWORD *)(v1 + 32) = 7LL;
    *(_QWORD *)(v1 + 24) = 0LL;
    *(_WORD *)(v1 + 8) = 0;
    if ( (unsigned __int64)(*(_QWORD *)v1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*(HANDLE *)v1);
    operator delete((void *)v1);
  }
}
