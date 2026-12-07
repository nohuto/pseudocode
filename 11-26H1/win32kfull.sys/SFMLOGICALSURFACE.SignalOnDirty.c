/*
 * XREFs of ?SignalOnDirty@SFMLOGICALSURFACE@@QEAAJH@Z
 * Callers:
 *     GreSfmRegisterLogicalSurfaceForSignaling
 * Callees:
 *     ?uiCookie@SFMLOGICALSURFACE@@QEBA_KXZ
 */

__int64 __fastcall SFMLOGICALSURFACE::SignalOnDirty(SFMLOGICALSURFACE *this, int a2)
{
  int v2; // esi
  char *v4; // rdi
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v6; // rax

  v2 = 0;
  *((_DWORD *)this + 61) = *((_DWORD *)this + 61) & 0xFFFFFFFD | (a2 != 0 ? 2 : 0);
  if ( a2 )
  {
    v4 = (char *)this + 216;
    if ( *((_DWORD *)this + 57) )
    {
      v5 = Gre::Base::Globals(this);
      v2 = SfmTokenArray::TransferTokens(*((_QWORD *)v5 + 543) + 8LL, (__int64)v4);
      if ( v2 >= 0 )
      {
        SfmSignalTokenEvent();
      }
    }
  }
  v6 = SFMLOGICALSURFACE::uiCookie(this);
  EtwLogicalSurfEnableDirtyNotificationEvent(*(_QWORD *)this, v6);
  return (unsigned int)v2;
}
