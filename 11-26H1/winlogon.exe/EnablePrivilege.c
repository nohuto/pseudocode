/*
 * XREFs of EnablePrivilege
 * Callers:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 * Callees:
 *     WPP_SF_d
 */

__int64 __fastcall EnablePrivilege(__int64 a1, int a2)
{
  NTSTATUS v2; // ebx
  int OldValue; // [rsp+38h] [rbp+10h] BYREF

  OldValue = a2;
  LOBYTE(OldValue) = 0;
  v2 = RtlAdjustPrivilege(7u, 1u, 1u, (PBOOLEAN)&OldValue);
  if ( v2 == STATUS_NO_TOKEN )
  {
    v2 = RtlAdjustPrivilege(7u, 1u, 0, (PBOOLEAN)&OldValue);
  }
  if ( v2 < 0
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids, v2);
  }
  return (unsigned int)v2;
}
