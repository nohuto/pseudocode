/*
 * XREFs of NtGdiSetDIBitsToDeviceInternal
 * Callers:
 *     <none>
 * Callees:
 *     ?GreGetBitmapSizeInternal@@YAKPEBUtagBITMAPINFO@@KI@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?init_probe@?$umptr_r@E@@SA?AV1@PEAE_K1@Z
 */

__int64 __fastcall NtGdiSetDIBitsToDeviceInternal(
        __int64 a1,
        LONG a2,
        LONG a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        int a8,
        unsigned int a9,
        volatile void *a10,
        __int64 a11,
        char a12,
        unsigned int a13,
        unsigned int a14,
        int a15,
        __int64 a16)
{
  unsigned int v18; // esi
  struct tagBITMAPINFO *v19; // rbx
  int v20; // r15d
  __int64 v21; // rax
  unsigned int biSize; // r8d
  __int64 inited; // rax
  __int64 v25; // [rsp+90h] [rbp-78h] BYREF
  __int64 v26; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A0h] [rbp-68h]
  __int16 v28; // [rsp+A8h] [rbp-60h]
  _BYTE v29[88]; // [rsp+B0h] [rbp-58h] BYREF

  v18 = 1;
  v19 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0;
  v20 = a12 & 3;
  if ( a14 < 4 )
  {
    goto LABEL_9;
  }
  if ( !a11 )
  {
    goto LABEL_9;
  }
  if ( a14 > 0x2710000 )
  {
    goto LABEL_9;
  }
  v21 = AllocThreadBufferWithTag(a14, 1886221383LL, 0LL);
  v19 = (struct tagBITMAPINFO *)v21;
  if ( !v21 )
  {
    goto LABEL_9;
  }
  GreProbeAndReadFromUntrustedVa(v21, a14, a11, a14, 1LL);
  biSize = v19->bmiHeader.biSize;
  if ( a14 < v19->bmiHeader.biSize || biSize < 0x28 || a14 != (unsigned int)GreGetBitmapSizeInternal(v19, v20, biSize) )
  {
    FreeThreadBufferWithTag((__int64)v19);
    v19 = 0LL;
LABEL_9:
    v18 = 0;
  }
  if ( v18 == 1 )
  {
    if ( a10 )
    {
      inited = umptr_r<unsigned char>::init_probe((__int64)v29, a10, a13, 4u);
      v25 = *(_QWORD *)inited;
      v26 = *(_QWORD *)(inited + 8);
      v27 = *(_QWORD *)(inited + 16);
      v28 = *(_WORD *)(inited + 24);
      v18 = v25 != 0;
    }
    if ( v18 == 1 )
    {
      v18 = GreSetDIBitsToDeviceInternalImpl(
              a1,
              a2,
              a3,
              a4,
              a5,
              a6,
              a7,
              a8,
              a9,
              &v25,
              &v19->bmiHeader.biSize,
              v20,
              a14,
              a15,
              a16);
    }
  }
  if ( v19 )
  {
    FreeThreadBufferWithTag((__int64)v19);
  }
  return v18;
}
