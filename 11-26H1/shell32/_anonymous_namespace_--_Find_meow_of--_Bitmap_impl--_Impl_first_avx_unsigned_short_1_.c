/*
 * XREFs of _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Impl_first_avx_unsigned_short_1_ @ 0x1802A91E8
 * Callers:
 *     _anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_sse_1_2_unsigned_short_1_ @ 0x1802A89C8 (_anonymous_namespace_--_Find_meow_of--_First_of--_Dispatch_pos_sse_1_2_unsigned_short_1_.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Impl_first_avx_unsigned_short_1_(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int64 a4)
{
  __int64 v10; // r14
  unsigned __int16 *v11; // rbx
  unsigned __int16 *v12; // r15
  __int64 v25; // rax
  unsigned __int64 v49; // rbx
  unsigned int v62; // esi
  __int64 result; // rax
  _OWORD v78[2]; // [rsp+48h] [rbp+0h] BYREF

  _RBP = (unsigned __int64)v78 & 0xFFFFFFFFFFFFFFE0uLL;
  v10 = 2 * a4;
  v11 = a3;
  v12 = &a3[a4];
  _R12 = a1;
  if ( a4 > 0x14 )
  {
    memset_0((void *)(_RBP + 64), 0, 0x100uLL);
    _RDI = 0LL;
    if ( v10 )
    {
      do
      {
        v25 = *v11++;
        *(_BYTE *)(_RBP + 64 + v25) = -1;
      }
      while ( v11 != v12 );
    }
    __asm
    {
      vmovdqu ymm1, [rbp+1A0h+var_A0]
      vmovdqu ymm0, [rbp+1A0h+var_80]
      vpmovmskb ebx, ymm0
      vmovdqu ymm0, [rbp+1A0h+var_C0]
      vpmovmskb r10d, ymm0
      vmovdqu ymm0, [rbp+1A0h+var_100]
      vpmovmskb r8d, ymm0
      vmovdqu ymm0, [rbp+1A0h+var_140]
      vpmovmskb ecx, ymm0
      vpmovmskb r11d, ymm1
      vmovdqu ymm1, [rbp+1A0h+var_E0]
      vpmovmskb r9d, ymm1
      vmovdqu ymm1, [rbp+1A0h+var_120]
      vpmovmskb edx, ymm1
      vmovdqu ymm1, [rbp+1A0h+var_160]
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
    }
    _RDI = 0LL;
    __asm
    {
      vpxor   xmm5, xmm5, xmm5
      vmovdqu [rbp+1A0h+var_180], ymm5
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
  __asm { vmovdqu [rbp+1A0h+var_180], ymm5 }
LABEL_9:
  v49 = a2 & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (a2 & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
  {
    __asm
    {
      vmovdqu ymm6, cs:__ymm@ffffff00ffffff00ffffff00ffffff00ffffff00ffffff00ffffff00ffffff00
      vmovdqu ymm7, cs:__ymm@0000001f0000001f0000001f0000001f0000001f0000001f0000001f0000001f
    }
    while ( 1 )
    {
      __asm
      {
        vpmovzxwd ymm4, xmmword ptr [r12+rdi*2]
        vpxor   xmm1, xmm1, xmm1
        vpand   ymm0, ymm6, ymm4
        vpcmpeqd ymm3, ymm0, ymm1
        vpsrld  ymm1, ymm4, 5
        vpermd  ymm2, ymm1, ymm5
        vpandn  ymm0, ymm4, ymm7
        vpsllvd ymm2, ymm2, ymm0
        vpand   ymm1, ymm2, ymm3
        vmovmskps eax, ymm1
      }
      if ( _EAX != 0xFF )
        break;
      _RDI += 8LL;
      if ( _RDI == v49 )
        goto LABEL_13;
    }
    __asm
    {
      vzeroupper
      tzcnt   eax, eax
    }
    return _RDI + _EAX;
  }
  else
  {
LABEL_13:
    v62 = a2 & 7;
    if ( !v62 )
      goto LABEL_17;
    __asm { vzeroupper }
    memcpy_0((void *)((unsigned __int64)v78 & 0xFFFFFFFFFFFFFFE0uLL), (const void *)(_R12 + 2 * v49), 2LL * v62);
    __asm
    {
      vpmovzxwd ymm5, [rbp+1A0h+var_1A0]
      vmovdqu ymm0, cs:__ymm@ffffff00ffffff00ffffff00ffffff00ffffff00ffffff00ffffff00ffffff00
      vpand   ymm1, ymm0, ymm5
      vpandn  ymm0, ymm5, cs:__ymm@0000001f0000001f0000001f0000001f0000001f0000001f0000001f0000001f
      vpxor   xmm2, xmm2, xmm2
      vpcmpeqd ymm4, ymm1, ymm2
      vpsrld  ymm2, ymm5, 5
      vpermd  ymm3, ymm2, [rbp+1A0h+var_180]
      vpsllvd ymm1, ymm3, ymm0
      vpand   ymm2, ymm1, ymm4
    }
    __asm { vmovmskps edx, ymm2 }
    if ( ((1 << v62) - 1) & ~_EDX )
    {
      __asm { tzcnt   eax, edx }
      result = v49 + _EAX;
    }
    else
    {
LABEL_17:
      result = -1LL;
    }
    __asm { vzeroupper }
  }
  return result;
}
