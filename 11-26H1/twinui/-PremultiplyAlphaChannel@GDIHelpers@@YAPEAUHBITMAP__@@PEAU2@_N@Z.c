/*
 * XREFs of ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z @ 0x18037F974
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x18037D1B0 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

HANDLE __fastcall GDIHelpers::PremultiplyAlphaChannel(GDIHelpers *this, HBITMAP a2)
{
  HANDLE v2; // rax
  HANDLE v3; // rbx
  BOOL v4; // ecx
  unsigned __int64 v5; // rdx
  unsigned int v6; // eax
  _BYTE *v7; // r10
  __int64 v8; // r10
  unsigned __int8 *v9; // r9
  int v10; // eax
  int v11; // ecx
  unsigned int v12; // kr04_4
  int v13; // ecx
  __int128 pv; // [rsp+30h] [rbp-28h] BYREF
  __int128 v16; // [rsp+40h] [rbp-18h]

  v2 = CopyImage(this, 0, 0, 0, 0x2000u);
  v3 = v2;
  if ( v2 )
  {
    pv = 0LL;
    v16 = 0LL;
    if ( GetObjectW(v2, 32, &pv) )
    {
      if ( *((_QWORD *)&v16 + 1) )
      {
        if ( WORD1(v16) == 32 )
        {
          v4 = 0;
          v5 = DWORD2(pv) * (unsigned __int64)DWORD1(pv);
          if ( v5 <= 0xFFFFFFFF )
          {
            v6 = 0;
            if ( (_DWORD)v5 )
            {
              v7 = (_BYTE *)(*((_QWORD *)&v16 + 1) + 3LL);
              while ( !v4 )
              {
                v4 = *v7 != 0;
                ++v6;
                v7 += 4;
                if ( v6 >= (unsigned int)v5 )
                {
                  if ( !v4 )
                    return v3;
                  break;
                }
              }
              v8 = DWORD2(pv) * DWORD1(pv);
              if ( DWORD2(pv) * DWORD1(pv) > 0 )
              {
                v9 = (unsigned __int8 *)(*((_QWORD *)&v16 + 1) + 2LL);
                do
                {
                  v10 = v9[1];
                  if ( (_BYTE)v10 )
                  {
                    v11 = v10 * *(v9 - 1);
                    *v9 = (v10 * (unsigned int)*v9 + 128) / 0xFF;
                    v12 = v11 + 128;
                    v13 = v10 * *(v9 - 2);
                    *(v9 - 1) = v12 / 0xFF;
                    *(v9 - 2) = (v13 + 128) / 0xFFu;
                  }
                  else
                  {
                    *(_DWORD *)(v9 - 2) = 0;
                  }
                  v9 += 4;
                  --v8;
                }
                while ( v8 );
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
