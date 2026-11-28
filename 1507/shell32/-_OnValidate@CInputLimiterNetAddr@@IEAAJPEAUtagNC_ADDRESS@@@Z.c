/*
 * XREFs of ?_OnValidate@CInputLimiterNetAddr@@IEAAJPEAUtagNC_ADDRESS@@@Z @ 0x18024AB60
 * Callers:
 *     ?_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18024AC68 (-_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18005252C (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CInputLimiterNetAddr::_OnValidate(HWND *this, struct tagNC_ADDRESS *a2)
{
  unsigned int Error; // edi
  int WindowTextLengthW; // ebp
  int v6; // ebp
  void *v7; // rcx
  int v8; // eax
  LPWSTR v9; // rbx
  int v10; // eax
  LPWSTR lpString; // [rsp+58h] [rbp+10h] BYREF

  Error = -2147024809;
  if ( a2 && a2->pAddrInfo )
  {
    WindowTextLengthW = GetWindowTextLengthW(this[1]);
    if ( WindowTextLengthW )
    {
      lpString = 0LL;
      v6 = WindowTextLengthW + 1;
      CoTaskMemFree(0LL);
      v8 = _AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1u, v6, (void **)&lpString);
      v9 = lpString;
      Error = v8;
      if ( v8 >= 0 )
      {
        if ( GetWindowTextW(this[1], lpString, v6) )
        {
          *(_DWORD *)a2->pAddrInfo = 0;
          if ( *v9 )
          {
            v10 = ParseNetworkString(v9, *((unsigned int *)this + 1), a2->pAddrInfo, &a2->PortNumber, &a2->PrefixLength);
            *(_DWORD *)this = v10;
            Error = v10;
            if ( v10 > 0 )
              Error = (unsigned __int16)v10 | 0x80070000;
          }
          else
          {
            Error = 1;
          }
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
      }
      CoTaskMemFree(v9);
    }
    else
    {
      return 1;
    }
  }
  return Error;
}
