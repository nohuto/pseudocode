/*
 * XREFs of ?MultiUserGreCleanupDrivers@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     ?InitializeClientReferenceCount@PDEV@@QEAAXXZ
 *     ?MultiUserDrvReleaseRemoteAdapters@@YAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ldevUnloadImage
 */

void __fastcall MultiUserGreCleanupDrivers(__int64 a1)
{
  __int64 v1; // rcx
  __int64 i; // rbx
  __int64 v3; // rdi
  char *v4; // rcx
  PVOID Buffer; // [rsp+30h] [rbp+8h] BYREF

  for ( i = *(_QWORD *)(W32GetSessionState(a1) + 88);
        ;
        PDEVOBJ::vUnreferencePdev((HDEV *)&Buffer, (struct Gre::Base::SESSION_GLOBALS *)i) )
  {
    v3 = *(_QWORD *)(i + 3952);
    if ( !v3 )
    {
      break;
    }
    Buffer = *(PVOID *)(i + 3952);
    PDEV::InitializeClientReferenceCount((PDEV *)Buffer);
    *(_DWORD *)(v3 + 12) = 1;
  }
  MultiUserDrvReleaseRemoteAdapters(v1);
  DxDdCleanupDxGraphics();
  while ( 1 )
  {
    Buffer = *(PVOID *)(i + 1816);
    if ( !Buffer )
    {
      break;
    }
    v4 = (char *)Buffer;
    *((_DWORD *)Buffer + 9) = 1;
    ldevUnloadImage(v4);
  }
}
