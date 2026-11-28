/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180043F50
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800402D0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180040AA0 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18000959C (CreateBitmapFromIcon.c)
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x180044050 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x180500918 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON hicon, unsigned int a2, HBITMAP *a3)
{
  __int64 v6; // r8
  HBITMAP hbmColor; // rcx
  char v8; // al
  int HaveAlpha; // eax
  int Error; // ebx
  int v11; // eax
  int v12; // ecx
  HBITMAP v13; // rax
  int BitmapFromIcon; // eax
  ICONINFO piconinfo; // [rsp+30h] [rbp-40h] BYREF
  _BYTE pv[4]; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+54h] [rbp-1Ch]
  int v19; // [rsp+58h] [rbp-18h]
  unsigned int v20; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v21; // [rsp+A4h] [rbp+34h]

  *a3 = 0LL;
  if ( GetIconInfo(hicon, &piconinfo) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    v8 = 0;
    LOBYTE(v20) = 0;
    if ( piconinfo.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(piconinfo.hbmColor, (bool *)&v20);
      hbmColor = piconinfo.hbmColor;
      Error = HaveAlpha;
      v8 = v20;
    }
    else
    {
      Error = 0;
    }
    if ( Error < 0 )
      goto LABEL_18;
    if ( !v8 )
    {
      v20 = a2;
      v21 = a2;
      BitmapFromIcon = CreateBitmapFromIcon(hicon, 0, v6, (int *)&v20, a3);
      goto LABEL_16;
    }
    if ( GetObjectW(hbmColor, 32, pv) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        v11 = 0;
        v12 = 0;
        goto LABEL_9;
      }
    }
    v11 = v18;
    v12 = v19;
LABEL_9:
    if ( Error < 0 )
    {
LABEL_17:
      hbmColor = piconinfo.hbmColor;
LABEL_18:
      if ( hbmColor )
        DeleteObject(hbmColor);
      goto LABEL_13;
    }
    if ( v11 == v12 && a2 == v11 )
    {
      v13 = piconinfo.hbmColor;
      piconinfo.hbmColor = 0LL;
      *a3 = v13;
LABEL_13:
      DeleteObject(piconinfo.hbmMask);
      return (unsigned int)Error;
    }
    BitmapFromIcon = _ScaleBitmap(piconinfo.hbmColor, a2, a3);
LABEL_16:
    Error = BitmapFromIcon;
    goto LABEL_17;
  }
  return (unsigned int)Error;
}
