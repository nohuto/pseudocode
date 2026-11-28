/*
 * XREFs of ?_OnValidate@CInputLimiterNetAddr@@IEAAJPEAUtagNC_ADDRESS@@@Z @ 0x180320274
 * Callers:
 *     ?_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180320384 (-_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputLimiterNetAddr::_OnValidate(HWND *this, struct tagNC_ADDRESS *a2)
{
  int Error; // edi
  int WindowTextLengthW; // eax
  int v6; // ebp
  __int64 v7; // rcx
  LPWSTR v8; // rbx
  int v9; // eax
  LPWSTR lpString; // [rsp+78h] [rbp+10h] BYREF

  Error = -2147024809;
  if ( a2 && a2->pAddrInfo )
  {
    WindowTextLengthW = GetWindowTextLengthW(this[1]);
    if ( WindowTextLengthW )
    {
      v6 = WindowTextLengthW + 1;
      lpString = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1, v6, (void **)&lpString);
      v8 = lpString;
      if ( Error >= 0 )
      {
        if ( GetWindowTextW(this[1], lpString, v6) )
        {
          *(_DWORD *)a2->pAddrInfo = 0;
          if ( *v8 )
          {
            v9 = ParseNetworkString(v8, *((unsigned int *)this + 1), a2->pAddrInfo, &a2->PortNumber, &a2->PrefixLength);
            Error = v9;
            *(_DWORD *)this = v9;
            if ( v9 > 0 )
              Error = (unsigned __int16)v9 | 0x80070000;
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
      CoTaskMemFree(v8);
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)Error;
}
