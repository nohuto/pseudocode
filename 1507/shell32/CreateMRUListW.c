/*
 * XREFs of CreateMRUListW @ 0x1800610D8
 * Callers:
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x180002494 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800FBB2C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x180104050 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x180257010 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CreateMRUListW(__int64 a1)
{
  LPWSTR v1; // rbx

  v1 = qword_1807127C0;
  if ( qword_1807127C0 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32(&qword_1807127C0, 400LL);
    v1 = qword_1807127C0;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(__int64))v1)(a1);
  else
    return 0LL;
}
