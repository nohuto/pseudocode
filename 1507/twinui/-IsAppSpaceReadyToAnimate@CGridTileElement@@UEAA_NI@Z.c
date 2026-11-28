/*
 * XREFs of ?IsAppSpaceReadyToAnimate@CGridTileElement@@UEAA_NI@Z @ 0x180346C00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CGridTileElement::IsAppSpaceReadyToAnimate(CGridTileElement *this, __int64 a2)
{
  __int64 v2; // r8
  char v3; // si
  int v4; // edx
  unsigned int v5; // eax

  v2 = *((unsigned int *)this + 80);
  v3 = 0;
  if ( (_DWORD)v2 )
  {
    v4 = a2 - *((_DWORD *)this + 81);
    v5 = v4;
    if ( !v4 )
      v5 = 1;
    if ( (unsigned int)v2 >= v5 )
    {
      if ( !v4 )
        v4 = 1;
    }
    else
    {
      v4 = *((_DWORD *)this + 80);
    }
    *((_DWORD *)this + 80) = v2 - v4;
  }
  else if ( !*((_DWORD *)this + 78) )
  {
    return (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64, CGridTileElement *))(**((_QWORD **)this + 36)
                                                                                           + 120LL))(
             *((_QWORD *)this + 36),
             a2,
             v2,
             this) != 0;
  }
  return v3;
}
