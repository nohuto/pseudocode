/*
 * XREFs of ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ?PreProcessDIB@GDIHelpers@@YAXHHPEAUtagRGBQUAD@@H@Z
 */

HANDLE __fastcall GDIHelpers::PremultiplyAlphaChannel(GDIHelpers *this, HBITMAP a2)
{
  HANDLE v2; // rax
  HANDLE v3; // rbx
  __int64 v4; // r9
  unsigned __int64 v5; // r10
  unsigned int v6; // r11d
  _BYTE *v7; // rax
  __int128 pv; // [rsp+30h] [rbp-28h] BYREF
  int v10[4]; // [rsp+40h] [rbp-18h]

  v2 = CopyImage(this, 0, 0, 0, 0x2000u);
  v3 = v2;
  if ( v2 )
  {
    pv = 0LL;
    *(_OWORD *)v10 = 0LL;
    if ( GetObjectW(v2, 32, &pv) )
    {
      if ( *(_QWORD *)&v10[2] )
      {
        if ( HIWORD(v10[0]) == 32 )
        {
          v4 = 0LL;
          v5 = DWORD2(pv) * (unsigned __int64)DWORD1(pv);
          if ( v5 <= 0xFFFFFFFF )
          {
            v6 = 0;
            if ( (_DWORD)v5 )
            {
              v7 = (_BYTE *)(*(_QWORD *)&v10[2] + 3LL);
              while ( !(_DWORD)v4 )
              {
                if ( *v7 )
                {
                  v4 = 1LL;
                }
                ++v6;
                v7 += 4;
                if ( v6 >= (unsigned int)v5 )
                {
                  if ( !(_DWORD)v4 )
                  {
                    return v3;
                  }
                  break;
                }
              }
              GDIHelpers::PreProcessDIB(
                (GDIHelpers *)DWORD1(pv),
                SDWORD2(pv),
                *(__int64 *)&v10[2],
                (struct tagRGBQUAD *)v4);
            }
          }
        }
      }
    }
  }
  return v3;
}
