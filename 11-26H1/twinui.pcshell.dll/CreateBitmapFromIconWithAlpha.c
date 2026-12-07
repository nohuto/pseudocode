/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     CreateBitmapFromIcon
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON a1, unsigned __int32 a2, HBITMAP *a3)
{
  __int64 v6; // rdx
  void **v7; // r8
  signed int HaveAlpha; // ebx
  HBITMAP hbmColor; // rcx
  char cx; // al
  signed int v11; // eax
  ICONINFO piconinfo; // [rsp+30h] [rbp-40h] BYREF
  _OWORD pv[2]; // [rsp+50h] [rbp-20h] BYREF
  struct tagSIZE v15; // [rsp+A0h] [rbp+30h] BYREF

  *a3 = 0LL;
  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( GetIconInfo(a1, &piconinfo) || (HaveAlpha = ResultFromKnownLastError(), HaveAlpha >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    cx = 0;
    LOBYTE(v15.cx) = 0;
    if ( piconinfo.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(piconinfo.hbmColor, (bool *)&v15);
      if ( HaveAlpha < 0 )
      {
        goto LABEL_15;
      }
      hbmColor = piconinfo.hbmColor;
      cx = v15.cx;
    }
    if ( cx )
    {
      memset(pv, 0, sizeof(pv));
      if ( GetObjectW(hbmColor, 32, pv) )
      {
        HaveAlpha = 0;
      }
      else
      {
        HaveAlpha = ResultFromKnownLastError();
        if ( HaveAlpha < 0 )
        {
          goto LABEL_15;
        }
      }
      if ( __PAIR64__(DWORD1(pv[0]), a2) == *(_QWORD *)((char *)pv + 4) )
      {
        *a3 = piconinfo.hbmColor;
        piconinfo.hbmColor = 0LL;
LABEL_17:
        DeleteObject(piconinfo.hbmMask);
        return (unsigned int)HaveAlpha;
      }
      v11 = _ScaleBitmap(piconinfo.hbmColor, a2, a3);
    }
    else
    {
      v15.cx = a2;
      v15.cy = a2;
      v11 = CreateBitmapFromIcon((HDC)a1, v6, v7, &v15, a3);
    }
    HaveAlpha = v11;
LABEL_15:
    if ( piconinfo.hbmColor )
    {
      DeleteObject(piconinfo.hbmColor);
    }
    goto LABEL_17;
  }
  return (unsigned int)HaveAlpha;
}
