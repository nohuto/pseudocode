/*
 * XREFs of ?get_InstanceStartDate@CReplaceAppointmentOperation@@UEAAJPEAPEAU?$IReference@UDateTime@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1801D9490
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CReplaceAppointmentOperation::get_InstanceStartDate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 96) )
  {
    v4 = *(_QWORD *)(a1 + 96);
    if ( v4 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*(_QWORD *)(a1 + 96));
    *a2 = *(_QWORD *)(a1 + 96);
  }
  return 0LL;
}
