/*
 * XREFs of ?NextFrame@CImageData@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ
 */

__int64 __fastcall CImageData::NextFrame(CImageData *this)
{
  unsigned int v1; // r8d
  int v2; // edx
  int v3; // eax
  int v4; // eax

  if ( !*((_DWORD *)this + 32) )
  {
    return 1LL;
  }
  v1 = *((_DWORD *)this + 40);
  v2 = *((_DWORD *)this + 41);
  if ( v2 == v1 - 1 && !*((_DWORD *)this + 33) )
  {
    v3 = *((_DWORD *)this + 34);
    if ( !v3 )
    {
      return 1LL;
    }
    v4 = v3 - 1;
    *((_DWORD *)this + 34) = v4;
    if ( !v4 )
    {
      return 1LL;
    }
  }
  *((_DWORD *)this + 41) = (v2 + 1) % v1;
  return CImageData::_GetDisplayedImage(this);
}
