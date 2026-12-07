/*
 * XREFs of ?MoveNext@VisualCollectionIterator@@QEAA_NXZ
 * Callers:
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJPEAVCContainerVisual@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall VisualCollectionIterator::MoveNext(VisualCollectionIterator *this)
{
  char v1; // r8

  v1 = *((_BYTE *)this + 17);
  if ( *((_BYTE *)this + 16) )
  {
    if ( !v1 )
    {
      ++*((_DWORD *)this + 3);
    }
  }
  else
  {
    *((_BYTE *)this + 16) = 1;
    *((_DWORD *)this + 3) = 0;
  }
  if ( *((_DWORD *)this + 3) >= *(_DWORD *)(*(_QWORD *)this + 32LL) )
  {
    *((_BYTE *)this + 17) = 1;
    v1 = 1;
  }
  return v1 == 0;
}
