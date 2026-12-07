/*
 * XREFs of ?Unmap@MapViewOfSectionObj@Gre@@QEAA_NXZ
 * Callers:
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@XZ
 *     ?vFreeKernelSection@@YAXPEAX@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?Unmap@MapViewOfSectionObj@Gre@@SA_NKPEAX@Z
 *     _guard_dispatch_icall
 *     UmfdHostLifeTimeManager_MmUnmapViewOfSection
 *     UMPDGetThreadClientPID
 */

bool __fastcall Gre::MapViewOfSectionObj::Unmap(Gre::MapViewOfSectionObj *this)
{
  int v1; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // eax
  bool result; // al
  int v8; // edx
  int (*v9)(void); // rax
  __int64 v10; // rbx
  __int64 CurrentProcess; // rax
  struct _GRETHREAD *CurrentThread; // rax
  void *v13; // rbx
  int v14; // eax

  v1 = *((_DWORD *)this + 8);
  if ( v1 && (v3 = v1 - 1) != 0 )
  {
    v4 = v3 - 1;
    if ( !v4 )
    {
      CurrentThread = GreGetCurrentThread();
      v13 = (void *)*((_QWORD *)this + 2);
      v14 = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread);
      Gre::MapViewOfSectionObj::Unmap(v14, v13);
      return 0;
    }
    v5 = v4 - 1;
    if ( v5 && (v8 = v5 - 1) != 0 )
    {
      if ( v8 != 1 )
      {
        return 0;
      }
      v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1424LL);
      if ( !v9 || v9() < 0 )
      {
        return 0;
      }
      v6 = UmfdHostLifeTimeManager_MmUnmapViewOfSection(*((_QWORD *)this + 2), *(_QWORD *)this);
    }
    else
    {
      v6 = MmUnmapViewInSessionSpace(*((PVOID *)this + 2));
    }
  }
  else
  {
    v10 = *((_QWORD *)this + 2);
    CurrentProcess = PsGetCurrentProcess();
    v6 = MmUnmapViewOfSection(CurrentProcess, v10);
  }
  if ( v6 >= 0 )
  {
    *((_QWORD *)this + 2) = 0LL;
    result = 1;
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_DWORD *)this + 8) = 6;
    return result;
  }
  return 0;
}
