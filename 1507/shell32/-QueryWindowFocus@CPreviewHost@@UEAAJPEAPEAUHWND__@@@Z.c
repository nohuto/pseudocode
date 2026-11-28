/*
 * XREFs of ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x180477820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x1803908D8 (-CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x180390B30 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x180485EE4 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::QueryWindowFocus(CRichPreviewThreadData **this, HWND *a2)
{
  HRESULT v2; // ebx
  struct CQueryFocusParams *v5; // rdi
  struct CQueryFocusParams *v7; // [rsp+30h] [rbp-38h] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v2 = 0;
  if ( this[5] )
  {
    v7 = 0LL;
    v2 = CQueryFocusParams::CreateInstance(&v7);
    if ( v2 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v7 + 8);
      v5 = v7;
      v2 = CRichPreviewThreadData::_PostMessageToBGThread(this[5], 0x407u, 0LL, (__int64)v7);
      if ( v2 < 0 )
      {
        CQueryFocusParams::Release(v5);
      }
      else
      {
        v2 = CoWaitForMultipleHandles(0, 0x1388u, 1u, (LPHANDLE)v5 + 3, &dwindex);
        if ( v2 >= 0 )
        {
          v2 = *((_DWORD *)v5 + 4);
          *a2 = (HWND)*((_QWORD *)v5 + 1);
        }
      }
      CQueryFocusParams::Release(v5);
    }
  }
  return (unsigned int)v2;
}
