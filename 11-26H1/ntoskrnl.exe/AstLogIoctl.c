/*
 * XREFs of AstLogIoctl
 * Callers:
 *     IopXxxControlFile
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     memcpy_s
 *     memset_0
 */

void __fastcall AstLogIoctl(unsigned __int64 a1, unsigned int a2)
{
  __int64 v4; // rsi
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r10
  unsigned int v7; // r8d
  unsigned int v8; // eax
  _BYTE *v9; // r8
  rsize_t v10; // r9
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // r10
  unsigned __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h]
  __int64 v21; // [rsp+70h] [rbp-98h]
  __int64 v22; // [rsp+78h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-88h]
  unsigned __int64 v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  __int64 v26; // [rsp+98h] [rbp-70h]
  unsigned __int64 v27; // [rsp+A0h] [rbp-68h]
  __int64 v28; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v29; // [rsp+B0h] [rbp-58h]
  __int64 v30; // [rsp+B8h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v32; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v33; // [rsp+D0h] [rbp-38h]
  __int64 v34; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v35; // [rsp+E0h] [rbp-28h]
  unsigned __int64 v36; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v37; // [rsp+F0h] [rbp-18h]
  __int64 v38; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v39; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v40; // [rsp+110h] [rbp+8h]
  unsigned __int64 v41; // [rsp+118h] [rbp+10h]
  __int64 v42; // [rsp+120h] [rbp+18h]
  __int64 v43; // [rsp+128h] [rbp+20h]
  __int64 v44; // [rsp+130h] [rbp+28h]
  __int64 v45; // [rsp+138h] [rbp+30h]
  __int64 v46; // [rsp+140h] [rbp+38h]
  struct _EVENT_DATA_DESCRIPTOR v47; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v48; // [rsp+168h] [rbp+60h]
  __int64 v49; // [rsp+170h] [rbp+68h]
  __int64 *v50; // [rsp+178h] [rbp+70h]
  __int64 v51; // [rsp+180h] [rbp+78h]
  __int64 *v52; // [rsp+188h] [rbp+80h]
  __int64 v53; // [rsp+190h] [rbp+88h]
  _QWORD *v54; // [rsp+198h] [rbp+90h]
  __int64 v55; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 *v56; // [rsp+1A8h] [rbp+A0h]
  __int64 v57; // [rsp+1B0h] [rbp+A8h]

  if ( dword_140E06DF0 )
  {
    if ( AstIsActive )
    {
      if ( (*(_BYTE *)(a1 - 22) & 2) != 0 )
      {
        v4 = a1 - 48 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 - 22) & 3];
        v38 = v4;
        if ( v4 )
        {
          v5 = (unsigned int)AstIoctlBloomFilter;
          v6 = (a1 >> 4) ^ ((unsigned __int64)a2 << 32);
          v17[1] = v6;
          v7 = HIBYTE(v6)
             + 37
             * (BYTE6(v6)
              + 37
              * (BYTE5(v6)
               + 37
               * (BYTE4(v6)
                + 37
                * (BYTE3(v6) + 37 * (BYTE2(v6) + 37 * (BYTE1(v6) + 37 * ((unsigned __int8)v6 + 37 * dword_140F862B0)))))));
          if ( ((*(char *)(((unsigned __int64)(v7 % AstIoctlBloomFilter) >> 3) + qword_140F862A8) >> ((v7 % AstIoctlBloomFilter) & 7)) & 1) == 0
            || ((*(char *)(((unsigned __int64)(HIWORD(v7) % (unsigned int)AstIoctlBloomFilter) >> 3) + qword_140F862A8) >> ((HIWORD(v7) % (unsigned int)AstIoctlBloomFilter) & 7)) & 1) == 0
            || ((*(char *)(((v6 % (unsigned int)AstIoctlBloomFilter) >> 3) + qword_140F862A8) >> ((v6
                                                                                                 % (unsigned int)AstIoctlBloomFilter) & 7)) & 1) == 0 )
          {
            v15 = (a1 >> 4) ^ ((unsigned __int64)a2 << 32);
            v8 = HIBYTE(v6)
               + 37
               * (BYTE6(v6)
                + 37
                * (BYTE5(v6)
                 + 37
                 * (BYTE4(v6)
                  + 37
                  * (BYTE3(v6) + 37 * (BYTE2(v6) + 37 * (BYTE1(v6) + 37 * ((unsigned __int8)v6 + 37 * dword_140F862B0)))))));
            *(_BYTE *)(((unsigned __int64)(v8 % AstIoctlBloomFilter) >> 3) + qword_140F862A8) |= 1 << ((v8 % AstIoctlBloomFilter) & 7);
            *(_BYTE *)(qword_140F862A8 + ((unsigned __int64)(HIWORD(v8) % (unsigned int)v5) >> 3)) |= 1 << ((HIWORD(v8) % (unsigned int)v5) & 7);
            v9 = (_BYTE *)(qword_140F862A8 + ((unsigned __int64)(unsigned int)(v6 % v5) >> 3));
            *v9 |= 1 << ((v6 % v5) & 7);
            memset_0(&v39, 0, 0x40uLL);
            v10 = *(unsigned __int16 *)(v4 + 8);
            if ( *(unsigned __int16 *)(v4 + 8) >= 0x40u )
            {
              v10 = 64LL;
            }
            memcpy_s(&v39, 0x40uLL, *(const void **)(v4 + 16), v10);
            v11 = (v43 << 8) ^ v39;
            v12 = (v44 << 8) ^ v40;
            v39 = v11;
            v13 = (v45 << 8) ^ v41;
            v40 = v12;
            v14 = (v46 << 8) ^ v42;
            v15 = v13;
            v41 = v13;
            v17[0] = v14;
            v42 = v14;
            if ( (unsigned int)dword_140E06DF0 > 5
              && (qword_140E06E00 & 0x200000000000LL) != 0
              && (qword_140E06E08 & 0x200000000000LL) == qword_140E06E08 )
            {
              v49 = 8LL;
              v18 = 0x80000000LL;
              v19 = a1;
              v48 = &v18;
              v50 = (__int64 *)&v19;
              v52 = &v16;
              v51 = 8LL;
              v37 = 0xDC6C00E405D269C1uLL * HIBYTE(v12);
              LODWORD(v16) = a2;
              v36 = 0x8BA4A57B9C3D7391uLL * BYTE3(v11);
              v53 = 4LL;
              v35 = 0xBB24DD21FAFC26B1uLL * BYTE3(v12);
              v34 = 0x407AFAF12AFB592DLL * (unsigned __int8)v11;
              v33 = 0xECFE0C79B5739BCDuLL * (unsigned __int8)v12;
              v32 = 0xBD90C36322378919uLL * BYTE5(v12);
              v31 = 0x2ECBEADD94E1B3F5LL * BYTE2(v11);
              v30 = 0x288D4C21D6A4D26DLL * (unsigned __int8)v13;
              v29 = 0xDB9C20F4D76948E5uLL * BYTE6(v12);
              v28 = 0x4FE1DAF580C363FDLL * BYTE4(v11);
              v27 = 0x8B7970C2A4EFB2A9uLL * BYTE1(v13);
              v26 = 0x65EC3D53F206D09DLL * BYTE4(v12);
              v25 = 0x5A90B6DB573C2B45LL * BYTE6(v11);
              v24 = 0xC8228AB72E6AE889uLL * BYTE1(v12);
              v23 = 0x3433B6F080FF8F35LL * BYTE2(v13);
              v22 = 0x16EA6DB39BB240F9LL * BYTE5(v11);
              v21 = 0x40B7CD9739B584A1LL * HIBYTE(v11);
              v20 = 0xC53F5E946719795LL * BYTE2(v12);
              v55 = 8LL;
              v57 = 4LL;
              v54 = v17;
              v17[0] = v37
                     + v36
                     + v35
                     + v34
                     + v33
                     + v32
                     + v31
                     + v30
                     + v29
                     + v28
                     + v27
                     + v26
                     + v25
                     + v24
                     + v23
                     + v22
                     + v21
                     + v20
                     + 0xC378F206849F0269uLL * BYTE1(v11)
                     + 37
                     * (BYTE6(v14)
                      + 37
                      * (BYTE5(v14)
                       + 37
                       * (BYTE4(v14)
                        + 37
                        * (BYTE3(v14)
                         + 37
                         * (BYTE2(v14)
                          + 37
                          * (BYTE1(v14)
                           + 37
                           * ((unsigned __int8)v14
                            + 37
                            * (HIBYTE(v13)
                             + 37 * (BYTE6(v13) + 37 * (BYTE5(v15) + 37 * (BYTE4(v15) + 37LL * BYTE3(v15))))))))))))
                     + HIBYTE(v17[0])
                     + 0x4D9751421B9040BLL;
              LODWORD(v15) = *(unsigned __int16 *)(v38 + 8);
              v56 = &v15;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E06DF0,
                (unsigned __int8 *)byte_140049539,
                0LL,
                0LL,
                7u,
                &v47);
            }
          }
        }
      }
    }
  }
}
