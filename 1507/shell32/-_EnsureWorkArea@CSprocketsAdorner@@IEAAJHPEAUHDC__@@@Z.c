/*
 * XREFs of ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z @ 0x1800EC83C
 * Callers:
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800ECB20 (-Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     Create32BitHBITMAP @ 0x18006A334 (Create32BitHBITMAP.c)
 */

__int64 __fastcall CSprocketsAdorner::_EnsureWorkArea(CSprocketsAdorner *this, LONG a2, HDC a3)
{
  int v6; // edi
  void *v7; // rcx
  LONG v9; // [rsp+30h] [rbp+8h] BYREF
  LONG v10; // [rsp+34h] [rbp+Ch]

  v6 = -2147024882;
  if ( !*((_QWORD *)this + 18) )
    *((_QWORD *)this + 18) = CreateCompatibleDC(a3);
  if ( !*((_QWORD *)this + 19) )
    *((_QWORD *)this + 19) = CreateCompatibleDC(a3);
  if ( *((_QWORD *)this + 18) && *((_QWORD *)this + 19) )
  {
    v6 = 0;
    v7 = (void *)*((_QWORD *)this + 16);
    if ( v7 )
    {
      if ( a2 <= *((_DWORD *)this + 34) )
        return (unsigned int)v6;
      DeleteObject(v7);
      *((_QWORD *)this + 16) = 0LL;
      *((_DWORD *)this + 34) = 0;
    }
    v9 = a2;
    v10 = a2;
    v6 = Create32BitHBITMAP(0LL, &v9, 0LL, (HBITMAP *)this + 16);
    if ( v6 >= 0 )
      *((_DWORD *)this + 34) = a2;
  }
  return (unsigned int)v6;
}
