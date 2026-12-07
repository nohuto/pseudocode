/*
 * XREFs of UmfdHostLifeTimeManager_MmUnmapViewOfSection
 * Callers:
 *     ?Unmap@MapViewOfSectionObj@Gre@@QEAA_NXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall UmfdHostLifeTimeManager_MmUnmapViewOfSection(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64); // rax

  v4 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1432LL);
  if ( v4 )
  {
    return v4(a1, a2);
  }
  else
  {
    return 3221225659LL;
  }
}
