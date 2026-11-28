/*
 * XREFs of ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x1803908D8
 * Callers:
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x180477820 (-QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x1803905E8 (--_GCQueryFocusParams@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CQueryFocusParams::CreateInstance(struct CQueryFocusParams **a1)
{
  unsigned int Error; // edi
  _DWORD *v3; // rbx
  HANDLE EventW; // rax

  Error = -2147024809;
  if ( a1 && !*a1 )
  {
    v3 = DirectUI::HAllocAndZero((DirectUI *)0x28);
    if ( v3 )
    {
      v3[8] = 1;
      *(_QWORD *)v3 = &CQueryFocusParams::`vftable';
    }
    else
    {
      v3 = 0LL;
    }
    if ( v3 )
    {
      v3[4] = 0;
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      *((_QWORD *)v3 + 3) = EventW;
      if ( EventW )
      {
        *a1 = (struct CQueryFocusParams *)v3;
        return 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        CQueryFocusParams::`scalar deleting destructor'((CQueryFocusParams *)v3);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return Error;
}
