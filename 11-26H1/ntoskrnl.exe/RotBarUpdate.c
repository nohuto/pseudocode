/*
 * XREFs of RotBarUpdate
 * Callers:
 *     InbvRotateGuiBootDisplay
 * Callees:
 *     InbvGetDisplayState
 */

void RotBarUpdate()
{
  __int64 v0; // rcx
  void *v1; // rcx
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v7; // r10d
  __int64 i; // r9
  _BYTE *v9; // r8
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-18h]
  __int64 v12; // [rsp+20h] [rbp-18h]
  __int64 v13; // [rsp+20h] [rbp-18h]
  __int64 v14; // [rsp+28h] [rbp-10h]
  __int64 v15; // [rsp+28h] [rbp-10h]
  __int64 v16; // [rsp+28h] [rbp-10h]

  if ( PltRotBarStatus )
  {
    if ( PltRotBarStatus == 1 )
    {
      v7 = (unsigned __int8)PaletteNum;
      for ( i = 0LL; i != 16; ++i )
      {
        v9 = PalettePtr;
        *((_BYTE *)PalettePtr + 4 * i) = v7 * (unsigned int)MainPalette[4 * i] / 0x14;
        v9[4 * i + 1] = v7 * (unsigned int)MainPalette[4 * i + 1] / 0x14;
        v0 = v7 * (unsigned int)MainPalette[4 * i + 2];
        v9[4 * i + 3] = 0;
        v9[4 * i + 2] = (unsigned int)v0 / 0x14;
      }
      v10 = PaletteNum + 1;
      *((_DWORD *)v9 + 1) = 0;
      PaletteNum = v10;
      if ( v10 >= 20 )
      {
        PltRotBarStatus = 2;
        PaletteNum = 1;
      }
      goto LABEL_27;
    }
    v0 = (unsigned int)(PltRotBarStatus - 2);
    if ( PltRotBarStatus != 2 )
    {
      if ( PltRotBarStatus == 3 )
      {
        return;
      }
      goto LABEL_27;
    }
    if ( !AnimBarPos )
    {
      v4 = 371LL;
      v3 = 376LL;
      goto LABEL_20;
    }
    if ( AnimBarPos == 1 )
    {
      v6 = 259LL;
    }
    else
    {
      LODWORD(v14) = 4;
      LODWORD(v11) = 9;
      if ( AnimBarPos != 2 )
      {
        if ( AnimBarPos == 16 )
        {
          VidBufferToScreenBlt((__int64)&Square1, 363LL, 354LL, 6LL, v11, v14);
          v1 = &Square2;
          LODWORD(v14) = 4;
          LODWORD(v11) = 9;
          v5 = (unsigned int)(8 * AnimBarPos + 243);
        }
        else
        {
          v1 = &Square1;
          if ( AnimBarPos != 17 )
          {
            VidBufferToScreenBlt((__int64)&Square1, (unsigned int)(8 * AnimBarPos + 235), 354LL, 6LL, v11, v14);
            LODWORD(v15) = 4;
            LODWORD(v12) = 9;
            VidBufferToScreenBlt((__int64)&Square2, (unsigned int)(8 * AnimBarPos + 243), 354LL, 6LL, v12, v15);
            LODWORD(v16) = 4;
            LODWORD(v13) = 9;
            VidBufferToScreenBlt((__int64)&Square3, (unsigned int)(8 * AnimBarPos + 251), 354LL, 6LL, v13, v16);
            v0 = (unsigned int)AnimBarPos;
            if ( AnimBarPos <= 3 )
            {
              goto LABEL_21;
            }
            goto LABEL_12;
          }
          v5 = 371LL;
        }
        VidBufferToScreenBlt((__int64)v1, v5, 354LL, 6LL, v11, v14);
        LODWORD(v0) = AnimBarPos;
LABEL_12:
        v2 = ((int)v0 + 16) % 18;
        v3 = (unsigned int)(8 * v2 + 248);
        v4 = (unsigned int)(8 * v2 + 243);
LABEL_20:
        LODWORD(v11) = 0;
        VidSolidColorFill(v4, 354LL, v3, 362LL, v11);
LABEL_21:
        if ( ++AnimBarPos > 17 )
        {
          AnimBarPos = 0;
        }
LABEL_27:
        if ( !(unsigned int)InbvGetDisplayState(v0) )
        {
          VidBitBlt((__int64)&PaletteBmp, 0LL, 480LL);
        }
        return;
      }
      VidBufferToScreenBlt((__int64)&Square2, 259LL, 354LL, 6LL, v11, v14);
      v6 = (unsigned int)(8 * AnimBarPos + 251);
    }
    LODWORD(v14) = 4;
    LODWORD(v11) = 9;
    VidBufferToScreenBlt((__int64)&Square3, v6, 354LL, 6LL, v11, v14);
    goto LABEL_21;
  }
}
