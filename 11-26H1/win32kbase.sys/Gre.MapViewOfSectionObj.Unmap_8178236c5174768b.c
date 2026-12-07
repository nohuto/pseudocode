/*
 * XREFs of ?Unmap@MapViewOfSectionObj@Gre@@SA_NKPEAX@Z
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?bUnMapImmediate@SURFACE@@QEAAHXZ
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@XZ
 *     ?Unmap@MapViewOfSectionObj@Gre@@QEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall Gre::MapViewOfSectionObj::Unmap(int a1, void *a2)
{
  int v3; // ebx
  PEPROCESS Process; // [rsp+40h] [rbp+18h] BYREF

  Process = 0LL;
  v3 = PsLookupProcessByProcessId((HANDLE)a1, &Process);
  if ( v3 >= 0 )
  {
    v3 = MmUnmapViewOfSection((__int64)Process, a2);
    ObfDereferenceObject(Process);
  }
  return v3 >= 0;
}
