/*
 * XREFs of crc32_avx512_simd_
 * Callers:
 *     crc32_z
 * Callees:
 *     <none>
 */

__int64 __fastcall crc32_avx512_simd_(__int64 _RCX, unsigned __int64 a2, int _R8D)
{
  __int64 result; // rax

  __asm { vmovdqu32 zmm1, zmmword ptr [rcx] }
  __asm { vmovdqu32 zmm6, zmmword ptr [rcx+80h] }
  __asm { vmovdqu32 zmm7, zmmword ptr [rcx+40h] }
  __asm { vmovdqu32 zmm8, zmmword ptr [rcx+0C0h] }
  __asm { vmovd   xmm0, r8d }
  __asm
  {
    vmovdqu32 zmm11, zmmword ptr cs:byte_180185FC0
    vmovdqu xmm2, xmm0
  }
  __asm { vpxord  zmm12, zmm1, zmm2 }
  while ( 1 )
  {
    _RCX += 256LL;
    a2 -= 256LL;
    if ( a2 < 0x100 )
    {
      break;
    }
    __asm
    {
      vmovdqu32 zmm5, zmmword ptr [rcx+0C0h]
      vpclmulqdq zmm0, zmm7, zmm11, 11h
      vpclmulqdq zmm1, zmm6, zmm11, 11h
      vpclmulqdq zmm2, zmm7, zmm11, 0
      vmovdqu32 zmm7, zmmword ptr [rcx+40h]
      vpclmulqdq zmm3, zmm6, zmm11, 0
      vmovdqu32 zmm6, zmmword ptr [rcx+80h]
      vpclmulqdq zmm9, zmm8, zmm11, 0
      vpclmulqdq zmm4, zmm8, zmm11, 11h
      vmovdqu32 zmm8, zmmword ptr [rcx]
      vpxord  zmm2, zmm0, zmm2
      vpclmulqdq zmm0, zmm12, zmm11, 11h
      vpclmulqdq zmm10, zmm12, zmm11, 0
      vpxord  zmm3, zmm1, zmm3
      vpxord  zmm1, zmm0, zmm10
      vpxord  zmm4, zmm4, zmm9
      vpxord  zmm12, zmm1, zmm8
      vpxord  zmm8, zmm4, zmm5
      vpxord  zmm7, zmm2, zmm7
      vpxord  zmm6, zmm3, zmm6
    }
  }
  __asm
  {
    vmovdqu32 zmm5, zmmword ptr cs:byte_180185F40
    vpclmulqdq zmm0, zmm12, zmm5, 11h
    vpxord  zmm1, zmm0, zmm7
    vpclmulqdq zmm2, zmm12, zmm5, 0
    vpxord  zmm3, zmm1, zmm2
    vpclmulqdq zmm0, zmm3, zmm5, 11h
    vpxord  zmm1, zmm0, zmm6
    vpclmulqdq zmm4, zmm3, zmm5, 0
    vpxord  zmm2, zmm1, zmm4
    vpclmulqdq zmm0, zmm2, zmm5, 11h
    vpxord  zmm1, zmm0, zmm8
    vpclmulqdq zmm3, zmm2, zmm5, 0
    vpxord  zmm6, zmm1, zmm3
  }
  while ( a2 >= 0x40 )
  {
    __asm
    {
      vmovdqu32 zmm1, zmmword ptr [rcx]
      vpclmulqdq zmm0, zmm6, zmm5, 11h
      vpxord  zmm1, zmm0, zmm1
      vpclmulqdq zmm2, zmm6, zmm5, 0
      vpxord  zmm6, zmm1, zmm2
    }
    _RCX += 64LL;
    a2 -= 64LL;
  }
  __asm
  {
    vmovdqa xmm4, cs:xmmword_180185F90
    vmovdqa xmm2, xmm6
    vmovdqa xmm3, cs:__xmm@00000000ffffffff00000000ffffffff
    vmovdqa xmm0, xmm6
    vpclmulqdq xmm2, xmm2, xmm4, 11h
    vpclmulqdq xmm0, xmm0, xmm4, 0
    vxorps  xmm2, xmm2, xmm0
    vextracti32x4 xmm0, zmm6, 1
    vxorps  xmm2, xmm2, xmm0
    vmovdqa xmm1, xmm2
    vpclmulqdq xmm1, xmm1, xmm4, 11h
    vpclmulqdq xmm2, xmm2, xmm4, 0
    vxorps  xmm1, xmm1, xmm2
    vextracti32x4 xmm0, zmm6, 2
    vxorps  xmm1, xmm1, xmm0
    vmovdqa xmm2, xmm1
    vpclmulqdq xmm1, xmm1, xmm4, 0
    vpclmulqdq xmm2, xmm2, xmm4, 11h
    vxorps  xmm2, xmm2, xmm1
    vextracti32x4 xmm0, zmm6, 3
    vxorps  xmm2, xmm2, xmm0
    vmovq   xmm0, cs:qword_180185F20
    vmovdqa xmm1, xmm2
    vpsrldq xmm2, xmm2, 8
    vpclmulqdq xmm1, xmm1, xmm4, 10h
    vxorps  xmm1, xmm1, xmm2
    vmovdqa xmm2, xmm1
    vpsrldq xmm1, xmm1, 4
    vandps  xmm2, xmm2, xmm3
    vpclmulqdq xmm2, xmm2, xmm0, 0
    vmovdqa xmm0, cs:xmmword_180185F80
    vxorps  xmm2, xmm2, xmm1
    vmovdqa xmm1, xmm2
    vandps  xmm1, xmm1, xmm3
    vpclmulqdq xmm1, xmm1, xmm0, 10h
    vandps  xmm1, xmm1, xmm3
    vpclmulqdq xmm1, xmm1, xmm0, 0
    vxorps  xmm1, xmm1, xmm2
    vpextrd rax, xmm1, 1
    vzeroupper
  }
  return result;
}
