/*
 * XREFs of ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x180044050
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180043F50 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _DoesBitmapHaveAlpha(HBITMAP hbm, bool *a2)
{
  unsigned int v4; // r12d
  __int64 result; // rax
  unsigned __int64 v6; // rsi
  char *lpvBits; // r15
  size_t v8; // rbp
  HDC DC; // rbx
  bool v10; // dl
  int v11; // ecx
  _BYTE *v12; // rax
  _BYTE pv[4]; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-94h]
  UINT cLines; // [rsp+48h] [rbp-90h]
  __int16 v16; // [rsp+50h] [rbp-88h]
  __int16 v17; // [rsp+52h] [rbp-86h]
  LPMALLOC ppMalloc; // [rsp+60h] [rbp-78h] BYREF
  tagBITMAPINFO bmi; // [rsp+68h] [rbp-70h] BYREF

  *a2 = 0;
  v4 = 0;
  if ( GetObjectW(hbm, 32, pv) )
  {
    result = 0LL;
  }
  else
  {
    result = ResultFromKnownLastError();
    if ( (int)result < 0 )
      return result;
  }
  if ( v16 == 1 && v17 == 32 )
  {
    v6 = cLines * (unsigned __int64)v14;
    if ( v6 <= 0xFFFFFFFF && is_mul_ok((unsigned int)v6, 4uLL) )
    {
      lpvBits = (char *)CoTaskMemAlloc(4LL * (unsigned int)v6);
      if ( lpvBits )
      {
        v8 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, lpvBits);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(lpvBits, 0, v8);
        DC = GetDC(0LL);
        if ( DC )
        {
          memset_0(&bmi, 0, sizeof(bmi));
          bmi.bmiHeader.biWidth = v14;
          bmi.bmiHeader.biSize = 40;
          bmi.bmiHeader.biHeight = cLines;
          *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
          if ( GetDIBits(DC, hbm, 0, cLines, lpvBits, &bmi, 0) )
          {
            v10 = 0;
            v11 = 0;
            if ( (int)v6 > 0 )
            {
              v12 = lpvBits + 3;
              do
              {
                if ( v10 )
                  break;
                v10 = *v12 != 0;
                ++v11;
                v12 += 4;
              }
              while ( v11 < (int)v6 );
            }
            *a2 = v10;
          }
          else
          {
            v4 = -2147467259;
          }
          ReleaseDC(0LL, DC);
        }
        else
        {
          v4 = -2147467259;
        }
        CoTaskMemFree(lpvBits);
        return v4;
      }
      else
      {
        return 2147942414LL;
      }
    }
    else
    {
      return 2147942934LL;
    }
  }
  return result;
}
