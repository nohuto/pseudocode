/*
 * XREFs of ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800F7418
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800F71C8 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1800F79EC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180500348 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(struct _DPA **this)
{
  int i; // ebx
  struct _DPA *v3; // rcx
  int v4; // edx
  char result; // al
  _QWORD *Ptr; // rax

  for ( i = 0; ; ++i )
  {
    v3 = *this;
    v4 = *this ? *(_DWORD *)v3 : 0;
    result = 0;
    if ( i >= v4 )
      break;
    Ptr = DPA_GetPtr(v3, i);
    if ( Ptr[341] && *((_WORD *)Ptr + 20) && !*((_BYTE *)Ptr + 572) )
      return 1;
  }
  return result;
}
