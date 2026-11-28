/*
 * XREFs of _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Impl_last_avx_unsigned_short_1_ @ 0x1802A944C
 * Callers:
 *     __std_find_last_not_of_trivial_pos_2 @ 0x1802AA020 (__std_find_last_not_of_trivial_pos_2.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

unsigned __int64 __fastcall anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Impl_last_avx_unsigned_short_1_(
        void *Src,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        unsigned __int64 a4)
{
  __int64 v10; // rsi
  unsigned __int16 *v11; // rbx
  unsigned __int16 *v12; // r14
  __int64 v24; // rax
  unsigned int v59; // eax
  unsigned int v71; // edx
  unsigned __int64 result; // rax
  _OWORD v73[2]; // [rsp+48h] [rbp+0h] BYREF

  _RBP = (unsigned __int64)v73 & 0xFFFFFFFFFFFFFFE0uLL;
  v10 = 2 * a4;
  v11 = a3;
  v12 = &a3[a4];
  _RDI = a2;
  _R15 = Src;
  if ( a4 > 0x14 )
  {
    memset_0((void *)(_RBP + 64), 0, 0x100uLL);
    if ( v10 )
    {
      do
      {
        v24 = *v11++;
        *(_BYTE *)(_RBP + 64 + v24) = -1;
      }
      while ( v11 != v12 );
    }
    __asm
    {
      vmovdqu ymm1, [rbp+190h+var_90]
      vmovdqu ymm0, [rbp+190h+var_70]
      vpmovmskb ebx, ymm0
      vmovdqu ymm0, [rbp+190h+var_B0]
      vpmovmskb r10d, ymm0
      vmovdqu ymm0, [rbp+190h+var_F0]
      vpmovmskb r8d, ymm0
      vmovdqu ymm0, [rbp+190h+var_130]
      vpmovmskb ecx, ymm0
      vpmovmskb r11d, ymm1
      vmovdqu ymm1, [rbp+190h+var_D0]
      vpmovmskb r9d, ymm1
      vmovdqu ymm1, [rbp+190h+var_110]
      vpmovmskb edx, ymm1
      vmovdqu ymm1, [rbp+190h+var_150]
      vpmovmskb eax, ymm1
      vmovd   xmm2, eax
      vpinsrd xmm2, xmm2, ecx, 1
      vpinsrd xmm2, xmm2, edx, 2
      vmovd   xmm0, r9d
      vpinsrd xmm0, xmm0, r10d, 1
      vpinsrd xmm0, xmm0, r11d, 2
      vpinsrd xmm2, xmm2, r8d, 3
      vpinsrd xmm0, xmm0, ebx, 3
      vinsertf128 ymm5, ymm2, xmm0, 1
    }
  }
  else
  {
    __asm
    {
      vmovdqu ymm4, cs:__ymm@000000e0000000c0000000a00000008000000060000000400000002000000000
      vmovdqu ymm6, cs:__ymm@0000000100000001000000010000000100000001000000010000000100000001
      vpxor   xmm5, xmm5, xmm5
      vmovdqu [rbp+190h+var_170], ymm5
    }
    if ( !v10 )
      goto LABEL_9;
    do
    {
      _EAX = *v11++;
      __asm
      {
        vmovd   xmm0, eax
        vpbroadcastd ymm1, xmm0
        vpxor   ymm2, ymm1, ymm4
        vpsllvd ymm3, ymm6, ymm2
        vpor    ymm5, ymm3, ymm5
      }
    }
    while ( v11 != v12 );
  }
  __asm { vmovdqu [rbp+190h+var_170], ymm5 }
LABEL_9:
  if ( _RDI < 8 )
  {
LABEL_13:
    if ( !(_DWORD)_RDI )
      goto LABEL_17;
    __asm { vzeroupper }
    memcpy_0((void *)((unsigned __int64)v73 & 0xFFFFFFFFFFFFFFE0uLL), _R15, 2LL * (unsigned int)_RDI);
    __asm
    {
      vpmovzxwd ymm5, [rbp+190h+var_190]
      vmovdqu ymm0, cs:__ymm@ffffff00ffffff00ffffff00ffffff00ffffff00ffffff00ffffff00ffffff00
      vpand   ymm1, ymm0, ymm5
      vpandn  ymm0, ymm5, cs:__ymm@0000001f0000001f0000001f0000001f0000001f0000001f0000001f0000001f
      vpxor   xmm2, xmm2, xmm2
      vpcmpeqd ymm4, ymm1, ymm2
      vpsrld  ymm2, ymm5, 5
      vpermd  ymm3, ymm2, [rbp+190h+var_170]
      vpsllvd ymm1, ymm3, ymm0
      vpand   ymm2, ymm1, ymm4
    }
    __asm { vmovmskps edx, ymm2 }
    v71 = ((1 << _RDI) - 1) & ~_EDX;
    if ( v71 )
      result = 31 - __lzcnt(v71);
    else
LABEL_17:
      result = -1LL;
    __asm { vzeroupper }
  }
  else
  {
    __asm
    {
      vmovdqu ymm6, cs:__ymm@ffffff00ffffff00ffffff00ffffff00ffffff00ffffff00ffffff00ffffff00
      vmovdqu ymm7, cs:__ymm@0000001f0000001f0000001f0000001f0000001f0000001f0000001f0000001f
    }
    while ( 1 )
    {
      __asm { vpxor   xmm1, xmm1, xmm1 }
      _RDI -= 8LL;
      __asm
      {
        vpmovzxwd ymm4, xmmword ptr [r15+rdi*2]
        vpand   ymm0, ymm6, ymm4
        vpcmpeqd ymm3, ymm0, ymm1
        vpsrld  ymm1, ymm4, 5
        vpermd  ymm2, ymm1, ymm5
        vpandn  ymm0, ymm4, ymm7
        vpsllvd ymm2, ymm2, ymm0
        vpand   ymm1, ymm2, ymm3
        vmovmskps eax, ymm1
      }
      v59 = _EAX ^ 0xFF;
      if ( v59 )
        break;
      if ( _RDI < 8 )
        goto LABEL_13;
    }
    __asm { vzeroupper }
    return _RDI - __lzcnt(v59) + 31;
  }
  return result;
}
