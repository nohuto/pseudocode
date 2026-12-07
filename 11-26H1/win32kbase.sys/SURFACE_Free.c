/*
 * XREFs of SURFACE_Free
 * Callers:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 * Callees:
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     GreDeleteFastMutex
 *     memset
 */

void __fastcall SURFACE_Free(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  __int64 v3; // rdi
  char *v4; // rcx

  v1 = a1[85];
  if ( v1 )
  {
    ReleaseReferenceCountedObjectHandle(3u, v1);
  }
  if ( *((_BYTE *)a1 + 688) )
  {
    v4 = (char *)a1[9];
    if ( v4 )
    {
      GreDeleteFastMutex(v4);
      a1[9] = 0LL;
    }
  }
  v3 = **(_QWORD **)(*(_QWORD *)(W32GetSessionState() + 88) + 4384LL);
  if ( v3 )
  {
    memset(a1, 0, 0x2C0uLL);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v3 + 48), a1);
  }
}
