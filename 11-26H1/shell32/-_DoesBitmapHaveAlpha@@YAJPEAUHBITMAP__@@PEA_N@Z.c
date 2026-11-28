/*
 * XREFs of ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x18005A680
 * Callers:
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180075A28 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180076300 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18005A8EC (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

signed int __fastcall _DoesBitmapHaveAlpha(HBITMAP hbm, bool *a2)
{
  signed int result; // eax
  unsigned __int64 v5; // rbx
  void *v6; // rax
  void *lpvBits; // rdi
  size_t v8; // rax
  HDC DC; // rbp
  bool v10; // al
  int v11; // esi
  int i; // edx
  __int128 pv; // [rsp+40h] [rbp-98h] BYREF
  __int128 v14; // [rsp+50h] [rbp-88h]
  tagBITMAPINFO bmi; // [rsp+60h] [rbp-78h] BYREF

  *a2 = 0;
  pv = 0LL;
  v14 = 0LL;
  if ( GetObjectW(hbm, 32, &pv) )
  {
    result = 0;
    if ( (_DWORD)v14 == 2097153 )
    {
      v5 = DWORD2(pv) * (unsigned __int64)DWORD1(pv);
      if ( v5 > 0xFFFFFFFF )
      {
        return -2147024362;
      }
      else if ( is_mul_ok((unsigned int)v5, 4uLL) )
      {
        v6 = CoTaskMemAlloc(4LL * (unsigned int)v5);
        lpvBits = v6;
        if ( v6 )
        {
          v8 = CTCoAllocPolicy::_CoTaskMemSize(v6);
          memset_0(lpvBits, 0, v8);
          result = 0;
        }
        else
        {
          result = -2147024882;
        }
        if ( result >= 0 )
        {
          DC = GetDC(0LL);
          if ( DC )
          {
            *(_QWORD *)&bmi.bmiHeader.biWidth = *(_QWORD *)((char *)&pv + 4);
            memset(&bmi.bmiHeader.biSizeImage, 0, 24);
            bmi.bmiHeader.biSize = 40;
            *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
            if ( GetDIBits(DC, hbm, 0, DWORD2(pv), lpvBits, &bmi, 0) )
            {
              v10 = 0;
              v11 = 0;
              for ( i = 0; i < (int)v5; v10 = *((_BYTE *)lpvBits + 4 * (unsigned int)i++ + 3) != 0 )
              {
                if ( v10 )
                  break;
              }
              *a2 = v10;
            }
            else
            {
              v11 = -2147467259;
            }
            ReleaseDC(0LL, DC);
          }
          else
          {
            v11 = -2147467259;
          }
          CoTaskMemFree(lpvBits);
          return v11;
        }
      }
      else
      {
        return -2147024362;
      }
    }
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result >= 0 )
      return -2147467259;
  }
  return result;
}
