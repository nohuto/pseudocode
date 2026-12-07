/*
 * XREFs of SymCryptParallelSha256AppendBlocks_ymm
 * Callers:
 *     SymCryptParallelSha256Append
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptParallelSha256AppendBlocks_ymm(__int64 *a1, __int64 *a2, unsigned __int64 a3, __int64 _R9)
{
  __int64 v49; // rcx
  int v150; // edi
  __int64 result; // rax
  __m256 v346; // [rsp+28h] [rbp+0h] BYREF

  _RBP = (unsigned __int64)&v346 & 0xFFFFFFFFFFFFFFE0uLL;
  _RAX = *a1;
  _XMM0 = 0LL;
  __asm
  {
    vmovdqu ymm14, cs:__ymm@0c0d0e0f08090a0b04050607000102030c0d0e0f08090a0b0405060700010203
    vmovups xmmword ptr [rbp+280h+var_280], xmm0
    vmovdqu ymm7, ymmword ptr [rax]
  }
  _RAX = a1[1];
  __asm
  {
    vmovups xmmword ptr [rbp+280h+var_280+10h], xmm0
    vmovdqu ymm0, ymmword ptr [rax]
  }
  _RAX = a1[2];
  __asm
  {
    vpunpckldq ymm5, ymm7, ymm0
    vpunpckhdq ymm7, ymm7, ymm0
    vmovdqu ymm6, ymmword ptr [rax]
  }
  _RAX = a1[3];
  __asm { vmovdqu ymm3, ymmword ptr [rax] }
  _RAX = a1[4];
  __asm
  {
    vpunpckldq ymm0, ymm6, ymm3
    vpunpckhdq ymm3, ymm6, ymm3
    vpunpcklqdq ymm10, ymm7, ymm3
    vmovdqu ymm8, ymmword ptr [rax]
  }
  _RAX = a1[5];
  __asm
  {
    vpunpcklqdq ymm9, ymm5, ymm0
    vpunpckhqdq ymm7, ymm7, ymm3
    vpunpckhqdq ymm5, ymm5, ymm0
    vmovdqu ymm1, ymmword ptr [rax]
  }
  _RAX = a1[6];
  __asm
  {
    vpunpckldq ymm6, ymm8, ymm1
    vpunpckhdq ymm8, ymm8, ymm1
    vmovdqu ymm4, ymmword ptr [rax]
  }
  _RAX = a1[7];
  __asm
  {
    vmovdqu ymm2, ymmword ptr [rax]
    vpunpckldq ymm1, ymm4, ymm2
    vpunpckhdq ymm4, ymm4, ymm2
    vpunpckhqdq ymm2, ymm6, ymm1
    vpunpcklqdq ymm3, ymm8, ymm4
    vperm2i128 ymm11, ymm10, ymm3, 20h ; ' '
    vmovdqu ymmword ptr [r9+120h], ymm11
    vpunpcklqdq ymm0, ymm6, ymm1
    vpunpckhqdq ymm1, ymm8, ymm4
    vperm2i128 ymm6, ymm9, ymm0, 20h ; ' '
    vmovdqu ymmword ptr [r9+160h], ymm6
    vperm2i128 ymm3, ymm10, ymm3, 31h ; '1'
    vmovdqu ymmword ptr [r9+0A0h], ymm3
    vperm2i128 ymm8, ymm5, ymm2, 20h ; ' '
    vmovdqu ymmword ptr [r9+140h], ymm8
    vperm2i128 ymm12, ymm7, ymm1, 20h ; ' '
    vmovdqu ymmword ptr [r9+100h], ymm12
    vperm2i128 ymm10, ymm7, ymm1, 31h ; '1'
    vmovdqu ymmword ptr [r9+80h], ymm10
    vperm2i128 ymm9, ymm9, ymm0, 31h ; '1'
    vmovdqu ymmword ptr [r9+0E0h], ymm9
    vperm2i128 ymm13, ymm5, ymm2, 31h ; '1'
    vmovdqu ymmword ptr [r9+0C0h], ymm13
    vmovdqu ymmword ptr [r9], ymm12
    vmovdqu ymmword ptr [r9+20h], ymm11
    vmovdqu ymmword ptr [r9+40h], ymm8
    vmovdqu ymmword ptr [r9+60h], ymm6
  }
  if ( a3 >= 0x40 )
  {
    _R14 = SymCryptSha256K;
    do
    {
      v49 = 0LL;
      do
      {
        _RAX = *a2;
        __asm { vmovdqu ymm0, ymmword ptr [rax] }
        *a2 += 32LL;
        _RAX = a2[1];
        __asm
        {
          vpshufb ymm9, ymm0, ymm14
          vmovdqu ymm0, ymmword ptr [rax]
        }
        a2[1] = _RAX + 32;
        _RAX = a2[2];
        __asm
        {
          vpshufb ymm6, ymm0, ymm14
          vpunpckldq ymm4, ymm9, ymm6
          vpunpckhdq ymm6, ymm9, ymm6
          vmovdqu ymm0, ymmword ptr [rax]
        }
        a2[2] = _RAX + 32;
        _RAX = a2[3];
        __asm
        {
          vpshufb ymm5, ymm0, ymm14
          vmovdqu ymm0, ymmword ptr [rax]
        }
        a2[3] = _RAX + 32;
        _RAX = a2[4];
        __asm
        {
          vpshufb ymm2, ymm0, ymm14
          vmovdqu ymm0, ymmword ptr [rax]
        }
        a2[4] = _RAX + 32;
        _RAX = a2[5];
        __asm
        {
          vpshufb ymm7, ymm0, ymm14
          vmovdqu ymm0, ymmword ptr [rax]
          vpshufb ymm1, ymm0, ymm14
        }
        a2[5] = _RAX + 32;
        _RAX = a2[6];
        __asm
        {
          vmovdqu ymm0, ymmword ptr [rax]
          vpshufb ymm8, ymm0, ymm14
        }
        a2[6] = _RAX + 32;
        _RAX = a2[7];
        __asm
        {
          vmovdqu ymm0, ymmword ptr [rax]
          vpshufb ymm3, ymm0, ymm14
          vpunpckldq ymm0, ymm5, ymm2
          vpunpckhqdq ymm9, ymm4, ymm0
          vpunpckhdq ymm2, ymm5, ymm2
          vpunpckldq ymm5, ymm7, ymm1
          vpunpckhdq ymm7, ymm7, ymm1
          vpunpckldq ymm1, ymm8, ymm3
        }
        a2[7] = _RAX + 32;
        _RAX = 32 * v49;
        v49 += 8LL;
        __asm
        {
          vpunpcklqdq ymm10, ymm6, ymm2
          vpunpckhdq ymm3, ymm8, ymm3
          vpunpcklqdq ymm8, ymm4, ymm0
          vpunpcklqdq ymm4, ymm5, ymm1
          vpunpckhqdq ymm6, ymm6, ymm2
          vpunpckhqdq ymm2, ymm5, ymm1
          vpunpcklqdq ymm5, ymm7, ymm3
          vperm2i128 ymm0, ymm8, ymm4, 20h ; ' '
          vmovdqu ymmword ptr [r9+rax+180h], ymm0
          vperm2i128 ymm1, ymm9, ymm2, 20h ; ' '
          vmovdqu ymmword ptr [r9+rax+1A0h], ymm1
          vpunpckhqdq ymm3, ymm7, ymm3
          vperm2i128 ymm0, ymm10, ymm5, 20h ; ' '
          vperm2i128 ymm1, ymm6, ymm3, 20h ; ' '
          vmovdqu ymmword ptr [r9+rax+1C0h], ymm0
          vmovdqu ymmword ptr [r9+rax+1E0h], ymm1
          vperm2i128 ymm0, ymm8, ymm4, 31h ; '1'
          vperm2i128 ymm1, ymm9, ymm2, 31h ; '1'
          vmovdqu ymmword ptr [r9+rax+200h], ymm0
          vmovdqu ymmword ptr [r9+rax+220h], ymm1
          vperm2i128 ymm0, ymm10, ymm5, 31h ; '1'
          vperm2i128 ymm1, ymm6, ymm3, 31h ; '1'
          vmovdqu ymmword ptr [r9+rax+240h], ymm0
          vmovdqu ymmword ptr [r9+rax+260h], ymm1
        }
      }
      while ( v49 != 16 );
      __asm
      {
        vmovdqu ymm9, ymmword ptr [r9+360h]
        vmovdqu ymm8, ymmword ptr [r9+340h]
        vmovdqu ymm10, ymmword ptr [r9+180h]
        vmovdqu [rbp+280h+var_280], ymm9
      }
      do
      {
        __asm { vpsrld  ymm5, ymm8, 0Ah }
        _RAX = v49;
        v49 += 2LL;
        _RAX *= 32LL;
        __asm
        {
          vmovdqu ymm7, ymmword ptr [r9+rax-60h]
          vpslld  ymm0, ymm7, 19h
          vpsrld  ymm4, ymm7, 3
          vpsrld  ymm1, ymm7, 7
          vpxor   ymm1, ymm0, ymm1
          vpsrld  ymm0, ymm8, 11h
          vpslld  ymm2, ymm7, 0Eh
          vpxor   ymm2, ymm1, ymm2
          vpslld  ymm1, ymm8, 0Fh
          vpxor   ymm1, ymm0, ymm1
          vpsrld  ymm3, ymm7, 12h
          vpxor   ymm3, ymm2, ymm3
          vpxor   ymm6, ymm3, ymm4
          vpsrld  ymm4, ymm8, 13h
          vpslld  ymm2, ymm8, 0Dh
          vpxor   ymm2, ymm1, ymm2
          vpxor   ymm3, ymm2, ymm4
          vpxor   ymm0, ymm3, ymm5
          vpaddd  ymm1, ymm0, ymm10
          vpaddd  ymm2, ymm1, ymmword ptr [r9+rax+0A0h]
          vmovdqu ymm10, ymmword ptr [r9+rax-40h]
          vpaddd  ymm8, ymm2, ymm6
          vpslld  ymm0, ymm10, 19h
          vpsrld  ymm4, ymm10, 3
          vpsrld  ymm5, ymm9, 0Ah
          vpsrld  ymm1, ymm10, 7
          vpxor   ymm1, ymm0, ymm1
          vpsrld  ymm0, ymm9, 11h
          vpslld  ymm2, ymm10, 0Eh
          vpxor   ymm2, ymm1, ymm2
          vpslld  ymm1, ymm9, 0Fh
          vpxor   ymm1, ymm0, ymm1
          vpsrld  ymm3, ymm10, 12h
          vpxor   ymm3, ymm2, ymm3
          vpxor   ymm6, ymm3, ymm4
          vpslld  ymm2, ymm9, 0Dh
          vpxor   ymm2, ymm1, ymm2
          vpsrld  ymm4, ymm9, 13h
          vpxor   ymm3, ymm2, ymm4
          vpxor   ymm0, ymm3, ymm5
          vpaddd  ymm1, ymm0, ymm7
          vpaddd  ymm2, ymm1, ymmword ptr [r9+rax+0C0h]
          vpaddd  ymm9, ymm2, ymm6
          vmovdqu ymmword ptr [r9+rax+1A0h], ymm9
          vmovdqu ymmword ptr [r9+rax+180h], ymm8
        }
      }
      while ( v49 != 64 );
      __asm
      {
        vmovdqu ymm13, ymmword ptr [r9+160h]
        vmovdqu ymm15, ymmword ptr [r9+140h]
        vmovdqu ymm14, ymmword ptr [r9+120h]
        vmovdqu ymm9, ymmword ptr [r9+100h]
      }
      _RBX = 0LL;
      v150 = v49 - 48;
      _R11 = 0LL;
      do
      {
        __asm { vbroadcastss ymm7, dword ptr [r14+rbx*4] }
        _RCX = 32 * _RBX;
        __asm
        {
          vmovdqu ymm12, ymmword ptr [r9+rcx+0E0h]
          vmovdqu ymm8, ymmword ptr [r9+rcx+0A0h]
          vmovdqu ymm10, ymmword ptr [r9+rcx+0C0h]
          vpxor   ymm0, ymm8, ymm10
          vpand   ymm1, ymm0, ymm12
          vpxor   ymm6, ymm1, ymm8
          vpslld  ymm0, ymm12, 1Ah
          vpslld  ymm4, ymm12, 7
          vpsrld  ymm5, ymm12, 19h
          vpsrld  ymm1, ymm12, 6
          vpxor   ymm1, ymm0, ymm1
          vpslld  ymm2, ymm12, 15h
          vpxor   ymm2, ymm1, ymm2
          vpsrld  ymm3, ymm12, 0Bh
          vpxor   ymm3, ymm2, ymm3
          vpxor   ymm0, ymm3, ymm4
          vpxor   ymm1, ymm0, ymm5
          vpaddd  ymm2, ymm1, ymmword ptr [r9+rcx+180h]
          vpaddd  ymm3, ymm2, ymmword ptr [r9+rcx+80h]
          vpaddd  ymm0, ymm3, ymm6
          vpaddd  ymm7, ymm0, ymm7
          vpaddd  ymm11, ymm7, ymm9
          vpor    ymm0, ymm15, ymm13
          vpand   ymm1, ymm0, ymm14
          vpand   ymm2, ymm15, ymm13
          vpor    ymm6, ymm1, ymm2
          vpslld  ymm0, ymm13, 1Eh
          vpslld  ymm4, ymm13, 0Ah
          vpsrld  ymm5, ymm13, 16h
          vpsrld  ymm1, ymm13, 2
          vpxor   ymm1, ymm0, ymm1
          vpslld  ymm2, ymm13, 13h
          vpxor   ymm2, ymm1, ymm2
          vpsrld  ymm3, ymm13, 0Dh
          vpxor   ymm3, ymm2, ymm3
          vpxor   ymm0, ymm3, ymm4
          vpxor   ymm1, ymm0, ymm5
          vpaddd  ymm2, ymm1, ymm7
          vpaddd  ymm3, ymm2, ymm6
          vmovdqu [rbp+280h+var_280], ymm3
          vpxor   ymm0, ymm10, ymm12
          vpand   ymm1, ymm0, ymm11
          vpxor   ymm6, ymm1, ymm10
          vpslld  ymm0, ymm11, 1Ah
          vpslld  ymm4, ymm11, 7
          vpsrld  ymm5, ymm11, 19h
          vpsrld  ymm1, ymm11, 6
          vpxor   ymm1, ymm0, ymm1
          vpslld  ymm2, ymm11, 15h
          vpxor   ymm2, ymm1, ymm2
          vpsrld  ymm3, ymm11, 0Bh
          vpxor   ymm3, ymm2, ymm3
          vpxor   ymm0, ymm3, ymm4
          vpxor   ymm1, ymm0, ymm5
          vpaddd  ymm2, ymm1, ymmword ptr [r9+rcx+1A0h]
          vpaddd  ymm3, ymm2, ymm8
          vmovdqu ymm8, [rbp+280h+var_280]
          vpaddd  ymm0, ymm3, ymm6
          vpand   ymm2, ymm8, ymm13
          vmovdqu ymmword ptr [r9+rcx+100h], ymm11
          vbroadcastss ymm7, dword ptr [r14+r11+4]
          vpaddd  ymm7, ymm0, ymm7
          vpor    ymm0, ymm8, ymm13
          vpand   ymm1, ymm0, ymm15
          vpor    ymm6, ymm1, ymm2
          vpslld  ymm0, ymm8, 1Eh
          vpsrld  ymm1, ymm8, 2
          vpxor   ymm1, ymm0, ymm1
          vpslld  ymm2, ymm8, 13h
          vpxor   ymm2, ymm1, ymm2
          vpsrld  ymm3, ymm8, 0Dh
          vpxor   ymm3, ymm2, ymm3
          vpslld  ymm4, ymm8, 0Ah
          vpxor   ymm0, ymm3, ymm4
          vpaddd  ymm9, ymm7, ymm14
          vpsrld  ymm5, ymm8, 16h
          vpxor   ymm1, ymm0, ymm5
          vmovdqu ymmword ptr [r9+rcx+120h], ymm9
          vpaddd  ymm2, ymm1, ymm7
          vbroadcastss ymm7, dword ptr [r14+r11+8]
          vpaddd  ymm14, ymm2, ymm6
          vpslld  ymm4, ymm9, 7
          vpsrld  ymm5, ymm9, 19h
          vpxor   ymm0, ymm12, ymm11
          vpand   ymm1, ymm0, ymm9
          vpxor   ymm6, ymm1, ymm12
          vpslld  ymm0, ymm9, 1Ah
          vpsrld  ymm1, ymm9, 6
          vpxor   ymm1, ymm0, ymm1
          vpslld  ymm2, ymm9, 15h
          vpxor   ymm2, ymm1, ymm2
          vpsrld  ymm3, ymm9, 0Bh
          vpxor   ymm3, ymm2, ymm3
          vpxor   ymm0, ymm3, ymm4
          vpxor   ymm1, ymm0, ymm5
          vpaddd  ymm2, ymm1, ymmword ptr [r9+rcx+1C0h]
          vpaddd  ymm3, ymm2, ymm10
          vpaddd  ymm0, ymm3, ymm6
          vmovdqu ymm3, [rbp+280h+var_280]
          vpaddd  ymm7, ymm0, ymm7
          vpaddd  ymm8, ymm7, ymm15
          vpor    ymm0, ymm3, ymm14
          vpand   ymm1, ymm0, ymm13
          vpand   ymm2, ymm3, ymm14
          vpor    ymm6, ymm1, ymm2
          vpslld  ymm0, ymm14, 1Eh
          vpslld  ymm4, ymm14, 0Ah
          vpsrld  ymm5, ymm14, 16h
          vpsrld  ymm1, ymm14, 2
          vpxor   ymm1, ymm0, ymm1
          vpslld  ymm2, ymm14, 13h
          vpxor   ymm2, ymm1, ymm2
          vpsrld  ymm3, ymm14, 0Dh
          vpxor   ymm3, ymm2, ymm3
          vpxor   ymm0, ymm3, ymm4
          vpxor   ymm1, ymm0, ymm5
          vpaddd  ymm2, ymm1, ymm7
          vpaddd  ymm15, ymm2, ymm6
          vpxor   ymm0, ymm11, ymm9
          vmovdqu ymm9, [rbp+280h+var_280]
          vpand   ymm1, ymm0, ymm8
          vpxor   ymm6, ymm1, ymm11
          vpslld  ymm0, ymm8, 1Ah
          vpslld  ymm4, ymm8, 7
          vpsrld  ymm5, ymm8, 19h
          vpsrld  ymm1, ymm8, 6
          vpxor   ymm1, ymm0, ymm1
          vpslld  ymm2, ymm8, 15h
          vpxor   ymm2, ymm1, ymm2
          vpsrld  ymm3, ymm8, 0Bh
          vpxor   ymm3, ymm2, ymm3
          vpxor   ymm0, ymm3, ymm4
          vpxor   ymm1, ymm0, ymm5
          vpaddd  ymm2, ymm1, ymmword ptr [r9+rcx+1E0h]
          vpaddd  ymm3, ymm2, ymm12
          vpaddd  ymm0, ymm3, ymm6
          vpor    ymm1, ymm14, ymm15
          vpand   ymm2, ymm14, ymm15
          vmovdqu ymmword ptr [r9+rcx+140h], ymm8
          vbroadcastss ymm7, dword ptr [r14+r11+0Ch]
          vpaddd  ymm7, ymm0, ymm7
          vpaddd  ymm0, ymm7, ymm13
          vmovdqu ymmword ptr [r9+rcx+160h], ymm0
          vpand   ymm0, ymm1, ymm9
          vpor    ymm6, ymm0, ymm2
          vpslld  ymm0, ymm15, 1Eh
          vpsrld  ymm1, ymm15, 2
          vpxor   ymm1, ymm0, ymm1
          vpslld  ymm2, ymm15, 13h
          vpxor   ymm2, ymm1, ymm2
          vpsrld  ymm3, ymm15, 0Dh
          vpxor   ymm3, ymm2, ymm3
          vpslld  ymm4, ymm15, 0Ah
          vpxor   ymm0, ymm3, ymm4
          vpsrld  ymm5, ymm15, 16h
          vpxor   ymm1, ymm0, ymm5
          vpaddd  ymm2, ymm1, ymm7
          vpaddd  ymm13, ymm2, ymm6
        }
        _RBX += 4LL;
        _R11 += 16LL;
        --v150;
      }
      while ( v150 );
      __asm
      {
        vpaddd  ymm6, ymm13, ymmword ptr [r9+60h]
        vmovdqu ymmword ptr [r9+160h], ymm6
        vpaddd  ymm8, ymm15, ymmword ptr [r9+40h]
        vmovdqu ymmword ptr [r9+60h], ymm6
        vmovdqu ymmword ptr [r9+140h], ymm8
        vpaddd  ymm11, ymm14, ymmword ptr [r9+20h]
        vmovdqu ymm14, cs:__ymm@0c0d0e0f08090a0b04050607000102030c0d0e0f08090a0b0405060700010203
        vmovdqu ymmword ptr [r9+40h], ymm8
        vmovdqu ymmword ptr [r9+120h], ymm11
        vpaddd  ymm12, ymm9, ymmword ptr [r9]
        vmovdqu ymmword ptr [r9+20h], ymm11
        vmovdqu ymmword ptr [r9+100h], ymm12
        vmovdqu ymmword ptr [r9], ymm12
        vmovdqu ymm0, ymmword ptr [r9+8E0h]
        vpaddd  ymm9, ymm0, ymmword ptr [r9+0E0h]
        vmovdqu ymmword ptr [r9+0E0h], ymm9
        vmovdqu ymm0, ymmword ptr [r9+8C0h]
        vpaddd  ymm13, ymm0, ymmword ptr [r9+0C0h]
        vmovdqu ymmword ptr [r9+0C0h], ymm13
        vmovdqu ymm0, ymmword ptr [r9+8A0h]
        vpaddd  ymm3, ymm0, ymmword ptr [r9+0A0h]
        vmovdqu ymmword ptr [r9+0A0h], ymm3
        vmovdqu ymm0, ymmword ptr [r9+880h]
        vpaddd  ymm10, ymm0, ymmword ptr [r9+80h]
      }
      a3 -= 64LL;
      __asm { vmovdqu ymmword ptr [r9+80h], ymm10 }
    }
    while ( a3 >= 0x40 );
  }
  _RAX = *a1;
  __asm
  {
    vpunpckldq ymm4, ymm6, ymm8
    vpunpckldq ymm1, ymm3, ymm10
    vpunpckldq ymm5, ymm9, ymm13
    vpunpckhdq ymm7, ymm9, ymm13
    vpunpckldq ymm0, ymm11, ymm12
    vpunpckhdq ymm3, ymm3, ymm10
    vpunpcklqdq ymm10, ymm4, ymm0
    vpunpckhdq ymm2, ymm11, ymm12
    vpunpckhqdq ymm11, ymm4, ymm0
    vpunpcklqdq ymm0, ymm5, ymm1
    vpunpckhdq ymm6, ymm6, ymm8
    vpunpcklqdq ymm12, ymm6, ymm2
    vpunpckhqdq ymm13, ymm6, ymm2
    vpunpckhqdq ymm2, ymm5, ymm1
    vpunpckhqdq ymm6, ymm7, ymm3
    vpunpcklqdq ymm4, ymm7, ymm3
    vperm2i128 ymm9, ymm10, ymm0, 20h ; ' '
    vmovdqu ymmword ptr [rax], ymm9
  }
  _RAX = a1[1];
  __asm
  {
    vperm2i128 ymm8, ymm11, ymm2, 20h ; ' '
    vperm2i128 ymm3, ymm10, ymm0, 31h ; '1'
    vperm2i128 ymm7, ymm12, ymm4, 20h ; ' '
    vmovdqu ymmword ptr [rax], ymm8
  }
  _RAX = a1[2];
  __asm
  {
    vperm2i128 ymm5, ymm13, ymm6, 20h ; ' '
    vperm2i128 ymm2, ymm11, ymm2, 31h ; '1'
    vperm2i128 ymm1, ymm12, ymm4, 31h ; '1'
    vmovdqu ymmword ptr [rax], ymm7
  }
  _RAX = a1[3];
  __asm
  {
    vperm2i128 ymm0, ymm13, ymm6, 31h ; '1'
    vmovdqu ymmword ptr [rax], ymm5
  }
  _RAX = a1[4];
  __asm { vmovdqu ymmword ptr [rax], ymm3 }
  _RAX = a1[5];
  __asm { vmovdqu ymmword ptr [rax], ymm2 }
  _RAX = a1[6];
  __asm { vmovdqu ymmword ptr [rax], ymm1 }
  result = a1[7];
  __asm
  {
    vmovdqu ymmword ptr [rax], ymm0
    vzeroupper
  }
  return result;
}
