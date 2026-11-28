/*
 * XREFs of ??$SafeRelease@UIQueryAssociations@@@@YAXPEAPEAUIQueryAssociations@@@Z @ 0x180024424
 * Callers:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800240C4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x18052B8A8 (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SafeRelease<IQueryAssociations>(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
