/*
 * XREFs of ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z
 * Callers:
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z
 */

__int64 __fastcall CSprocketsAdorner::_EnsureWorkArea(CSprocketsAdorner *this, LONG a2, HDC a3)
{
  int v6; // esi
  HDC CompatibleDC; // rax
  void *v8; // rcx
  struct tagSIZE v10; // [rsp+50h] [rbp+8h] BYREF

  v6 = -2147024882;
  if ( !*((_QWORD *)this + 18) )
  {
    *((_QWORD *)this + 18) = CreateCompatibleDC(a3);
  }
  CompatibleDC = (HDC)*((_QWORD *)this + 19);
  if ( !CompatibleDC )
  {
    CompatibleDC = CreateCompatibleDC(a3);
    *((_QWORD *)this + 19) = CompatibleDC;
  }
  if ( *((_QWORD *)this + 18) && CompatibleDC )
  {
    v8 = (void *)*((_QWORD *)this + 16);
    if ( v8 )
    {
      v6 = 0;
      if ( a2 <= *((_DWORD *)this + 34) )
      {
        return (unsigned int)v6;
      }
      DeleteObject(v8);
      *((_QWORD *)this + 16) = 0LL;
      *((_DWORD *)this + 34) = 0;
    }
    v10.cx = a2;
    v10.cy = a2;
    v6 = Create32BitHBITMAP(0LL, &v10, 0LL, (HBITMAP *)this + 16);
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 34) = a2;
    }
  }
  return (unsigned int)v6;
}
