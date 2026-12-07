/*
 * XREFs of ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 * Callers:
 *     ?xxxBMPtoDIBV5@@YAPEAUBITMAPV5HEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _SelectPalette
 *     Feature_3331296569__private_IsEnabledDeviceUsageNoInline
 *     GreExtGetObjectW
 *     GreGetDIBitsInternal
 *     xxxRealizePalette
 */

struct tagBITMAPINFOHEADER *__fastcall xxxBMPtoDIB(Gre::Base *a1, __int64 a2, unsigned int *a3)
{
  unsigned __int16 v5; // bx
  unsigned __int16 v6; // di
  __int64 v7; // rsi
  __int64 v8; // r12
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r15
  unsigned int v11; // edi
  unsigned int v12; // esi
  __int64 v13; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  unsigned int *v17; // rbx
  __int128 v18; // xmm1
  __int64 v19; // xmm0_8
  __int64 UserSessionState; // rax
  Gre::Base *CompatibleDC; // rsi
  __int64 v22; // r14
  struct tagTHREADINFO *v23; // rax
  int DIBitsInternal; // edi
  int v26; // [rsp+38h] [rbp-39h]
  _QWORD v27[5]; // [rsp+58h] [rbp-19h] BYREF
  int v28[4]; // [rsp+80h] [rbp+Fh] BYREF
  __int128 v29; // [rsp+90h] [rbp+1Fh]

  *(_OWORD *)v28 = 0LL;
  v29 = 0LL;
  if ( (unsigned int)GreExtGetObjectW(a1, 32, (__int64)v28) )
  {
    v5 = 1;
    v6 = v29 * WORD1(v29);
    if ( (unsigned __int16)(v29 * WORD1(v29)) > 1u )
    {
      v5 = 4;
      if ( v6 > 4u )
      {
        if ( v6 > 8u )
        {
          if ( *((_WORD *)PtiCurrent() + 332) < 0x400u )
          {
            v5 = 24;
          }
          else if ( v6 > 0x10u )
          {
            v5 = 24;
            if ( v6 > 0x18u )
            {
              v5 = 32;
            }
          }
          else
          {
            v5 = 16;
          }
        }
        else
        {
          v5 = 8;
        }
      }
    }
    v7 = (unsigned int)v28[1];
    v8 = (unsigned int)v28[2];
    *(_QWORD *)((char *)v27 + 4) = *(_QWORD *)&v28[1];
    WORD2(v27[1]) = 1;
    LODWORD(v27[0]) = 40;
    HIWORD(v27[1]) = v5;
    memset(&v27[2], 0, 24);
    if ( !(unsigned int)Feature_3331296569__private_IsEnabledDeviceUsageNoInline()
      || (v9 = v5 * (unsigned __int64)(unsigned int)v7, v9 <= 0xFFFFFFFF) && (unsigned int)v9 <= 0xFFFFFFE0 )
    {
      if ( (unsigned __int64)v5 * v7 <= 0xFFFFFFFF )
      {
        v10 = v8 * (((v5 * (unsigned int)v7 + 31) >> 3) & 0x1FFFFFFC);
        if ( v10 <= 0xFFFFFFFF )
        {
          v11 = 0;
          if ( v5 > 8u )
          {
            if ( ((v5 - 16) & 0xFFEF) == 0 )
            {
              v11 = 12;
              LODWORD(v27[2]) = 3;
            }
          }
          else
          {
            v11 = 4 * (1 << v5);
          }
          v12 = v11 + 40 + v10;
          if ( v12 >= v11 + 40 )
          {
            v13 = Win32AllocPoolZInit(v12, 1650684757LL);
            v17 = (unsigned int *)v13;
            if ( v13 )
            {
              if ( a3 )
              {
                *a3 = v12;
              }
              v18 = *(_OWORD *)&v27[2];
              *(_OWORD *)v13 = *(_OWORD *)v27;
              v19 = v27[4];
              *(_OWORD *)(v13 + 16) = v18;
              *(_QWORD *)(v13 + 32) = v19;
              UserSessionState = W32GetUserSessionState(v15, v14, v16);
              CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL));
              if ( CompatibleDC )
              {
                v22 = 0LL;
                v23 = PtiCurrent();
                v27[0] = *((_QWORD *)v23 + 47);
                *((_QWORD *)v23 + 47) = v27;
                v27[2] = Win32FreePool;
                v27[1] = v17;
                if ( a2 )
                {
                  v22 = SelectPalette((__int64)CompatibleDC, a2, 0LL);
                  xxxRealizePalette(CompatibleDC);
                }
                DIBitsInternal = GreGetDIBitsInternal(
                                   CompatibleDC,
                                   (__int64)a1,
                                   (__int64)v17 + *v17 + v11,
                                   v8,
                                   (__int64)v17 + *v17 + v11,
                                   v17,
                                   v26,
                                   v10,
                                   *v17 + v11);
                if ( v22 )
                {
                  SelectPalette((__int64)CompatibleDC, v22, 0LL);
                  xxxRealizePalette(CompatibleDC);
                }
                GreDeleteDC((__int64)CompatibleDC);
                *((_QWORD *)PtiCurrent() + 47) = v27[0];
                if ( DIBitsInternal )
                {
                  return (struct tagBITMAPINFOHEADER *)v17;
                }
              }
              Win32FreePool(v17);
            }
          }
        }
      }
    }
  }
  return 0LL;
}
