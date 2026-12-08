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
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int *v16; // rbx
  __int128 v17; // xmm1
  __int64 v18; // xmm0_8
  __int64 UserSessionState; // rax
  Gre::Base *CompatibleDC; // rsi
  __int64 v21; // r14
  struct tagTHREADINFO *v22; // rax
  int DIBitsInternal; // edi
  int v25; // [rsp+38h] [rbp-39h]
  _QWORD v26[5]; // [rsp+58h] [rbp-19h] BYREF
  int v27[4]; // [rsp+80h] [rbp+Fh] BYREF
  __int128 v28; // [rsp+90h] [rbp+1Fh]

  *(_OWORD *)v27 = 0LL;
  v28 = 0LL;
  if ( (unsigned int)GreExtGetObjectW(a1, 32, (__int64)v27) )
  {
    v5 = 1;
    v6 = v28 * WORD1(v28);
    if ( (unsigned __int16)(v28 * WORD1(v28)) > 1u )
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
    v7 = (unsigned int)v27[1];
    v8 = (unsigned int)v27[2];
    *(_QWORD *)((char *)v26 + 4) = *(_QWORD *)&v27[1];
    WORD2(v26[1]) = 1;
    LODWORD(v26[0]) = 40;
    HIWORD(v26[1]) = v5;
    memset(&v26[2], 0, 24);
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
              LODWORD(v26[2]) = 3;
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
            v16 = (unsigned int *)v13;
            if ( v13 )
            {
              if ( a3 )
              {
                *a3 = v12;
              }
              v17 = *(_OWORD *)&v26[2];
              *(_OWORD *)v13 = *(_OWORD *)v26;
              v18 = v26[4];
              *(_OWORD *)(v13 + 16) = v17;
              *(_QWORD *)(v13 + 32) = v18;
              UserSessionState = W32GetUserSessionState(v15, v14);
              CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL));
              if ( CompatibleDC )
              {
                v21 = 0LL;
                v22 = PtiCurrent();
                v26[0] = *((_QWORD *)v22 + 47);
                *((_QWORD *)v22 + 47) = v26;
                v26[2] = Win32FreePool;
                v26[1] = v16;
                if ( a2 )
                {
                  v21 = SelectPalette((__int64)CompatibleDC, a2, 0);
                  xxxRealizePalette(CompatibleDC);
                }
                DIBitsInternal = GreGetDIBitsInternal(
                                   CompatibleDC,
                                   (__int64)a1,
                                   (__int64)v16 + *v16 + v11,
                                   v8,
                                   (__int64)v16 + *v16 + v11,
                                   v16,
                                   v25,
                                   v10,
                                   *v16 + v11);
                if ( v21 )
                {
                  SelectPalette((__int64)CompatibleDC, v21, 0);
                  xxxRealizePalette(CompatibleDC);
                }
                GreDeleteDC((__int64)CompatibleDC);
                *((_QWORD *)PtiCurrent() + 47) = v26[0];
                if ( DIBitsInternal )
                {
                  return (struct tagBITMAPINFOHEADER *)v16;
                }
              }
              Win32FreePool(v16);
            }
          }
        }
      }
    }
  }
  return 0LL;
}
