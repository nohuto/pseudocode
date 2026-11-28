/*
 * XREFs of CleanupPartition @ 0x1401BEDF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF__guid_ @ 0x1401BDF74 (WPP_SF__guid_.c)
 */

void __fastcall CleanupPartition(__int64 a1)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x10u,
      (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
      a1 - 64);
  ExFreePoolWithTag((PVOID)(a1 - 88), 0x64507346u);
}
