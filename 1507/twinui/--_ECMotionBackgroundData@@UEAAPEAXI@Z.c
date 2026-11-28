/*
 * XREFs of ??_ECMotionBackgroundData@@UEAAPEAXI@Z @ 0x1805612B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CMotionBackgroundData *__fastcall CMotionBackgroundData::`vector deleting destructor'(
        CMotionBackgroundData *this,
        char a2)
{
  void *v4; // rcx
  const void *v5; // rcx

  *(_QWORD *)this = &CMotionBackgroundData::`vftable';
  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
    CloseHandle(v4);
  if ( *((_QWORD *)this + 3) )
  {
    v5 = (const void *)*((_QWORD *)this + 6);
    if ( v5 )
      UnmapViewOfFile(v5);
    CloseHandle(*((HANDLE *)this + 3));
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
