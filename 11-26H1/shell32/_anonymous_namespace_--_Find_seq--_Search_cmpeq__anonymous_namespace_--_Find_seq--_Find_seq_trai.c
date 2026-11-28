/*
 * XREFs of _anonymous_namespace_::_Find_seq::_Search_cmpeq__anonymous_namespace_::_Find_seq::_Find_seq_traits_avx_2_unsigned_short_ @ 0x1802A9BA4
 * Callers:
 *     _anonymous_namespace_::_Find_seq::_Search_impl__anonymous_namespace_::_Finding::_Find_traits_2_A0x8fcf2c39::_Find_seq::_Find_seq_traits_avx_2_void_unsigned_short_ @ 0x1802A9E00 (_anonymous_namespace_--_Find_seq--_Search_impl__anonymous_namespace_--_Finding--_Find_traits_2_A.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

char *__fastcall anonymous_namespace_::_Find_seq::_Search_cmpeq__anonymous_namespace_::_Find_seq::_Find_seq_traits_avx_2_unsigned_short_(
        char *a1,
        char *a2,
        char *_R8,
        size_t a4)
{
  __int64 v8; // r15
  char *v9; // r12
  char *v10; // rdi
  char *v14; // r15
  char *v19; // rsi
  size_t v20; // r8
  int v24; // edx
  unsigned __int64 v29; // r14
  char *v30; // r13
  int v34; // edx
  const void *v37; // rdx
  unsigned __int64 v39; // r14
  int v45; // edx
  __int64 v46; // [rsp+40h] [rbp+0h] BYREF

  _RBP = (const void **)((unsigned __int64)&v46 & 0xFFFFFFFFFFFFFFE0uLL);
  v8 = a2 - a1;
  v9 = a2;
  v10 = a1;
  if ( a4 > 0x20 )
  {
    __asm { vmovdqu ymm2, ymmword ptr [r8] }
    v37 = _R8 + 32;
    __asm { vpbroadcastw ymm1, xmm2 }
    *_RBP = _R8 + 32;
    __asm { vmovdqu [rbp+0D0h+var_B0], ymm1 }
    v39 = (unsigned __int64)&a1[v8 - a4];
    __asm { vmovdqu [rbp+0D0h+var_90], ymm2 }
    while ( 1 )
    {
      __asm
      {
        vpcmpeqw ymm1, ymm1, ymmword ptr [rdi]
        vpmovmskb ebx, ymm1
      }
      _EBX = _EBX & 0x55555555;
      if ( _EBX )
      {
        do
        {
          __asm { tzcnt   r15d, ebx }
          v19 = &v10[_R15D];
          if ( (unsigned __int64)v19 > v39 )
            break;
          __asm
          {
            vpxor   ymm1, ymm2, ymmword ptr [rsi]
            vptest  ymm1, ymm1
          }
          if ( _ZF )
          {
            __asm { vzeroupper }
            if ( !memcmp_0(&v10[_R15D + 32], v37, a4 - 32) )
              return v19;
            __asm { vmovdqu ymm2, [rbp+0D0h+var_90] }
          }
          v45 = _EBX;
          _EBX ^= 1 << _R15D;
          _ZF = 1 << _R15D == v45;
          v37 = *_RBP;
        }
        while ( !_ZF );
      }
      v10 += 32;
      if ( (unsigned __int64)v10 > v39 )
        break;
      __asm { vmovdqu ymm1, [rbp+0D0h+var_B0] }
    }
LABEL_19:
    v19 = v9;
  }
  else
  {
    _RBX = (char *)&unk_1806582E0 - a4;
    memcpy_0(_RBP + 12, _R8, a4);
    __asm
    {
      vmovdqu ymm2, [rbp+0D0h+var_70]
      vpbroadcastw ymm1, xmm2
    }
    __asm { vmovdqu [rbp+0D0h+var_B0], ymm1 }
    v14 = &v10[v8 & 0xFFFFFFFFFFFFFFE0uLL];
    while ( 1 )
    {
      __asm
      {
        vpcmpeqw ymm1, ymm1, ymmword ptr [rdi]
        vpmovmskb r14d, ymm1
      }
      _R14D = _R14D & 0x55555555;
      if ( _R14D )
        break;
LABEL_10:
      v10 += 32;
      if ( v10 == v14 )
      {
        if ( v9 - v10 >= a4 )
        {
          __asm { vzeroupper }
          memcpy_0(_RBP + 8, v10, v9 - v10);
          __asm
          {
            vmovdqu ymm0, [rbp+0D0h+var_90]
            vpcmpeqw ymm1, ymm0, [rbp+0D0h+var_B0]
            vpmovmskb r15d, ymm1
          }
          _R15D = _R15D & 0x55555555;
          if ( _R15D )
          {
            v29 = v9 - v10 - a4;
            v30 = v9;
            do
            {
              __asm { tzcnt   r12d, r15d }
              if ( _R12D > v29 )
                break;
              v19 = &v10[_R12D];
              __asm { vzeroupper }
              memcpy_0(_RBP + 8, v19, v30 - v19);
              __asm
              {
                vmovdqu ymm0, [rbp+0D0h+var_90]
                vpxor   ymm1, ymm0, [rbp+0D0h+var_70]
                vptest  ymm1, ymmword ptr [rbx]
              }
              if ( _ZF )
                goto LABEL_20;
              v34 = _R15D;
              _R15D ^= 1 << _R12D;
            }
            while ( 1 << _R12D != v34 );
            v9 = v30;
          }
        }
        goto LABEL_19;
      }
      __asm { vmovdqu ymm1, [rbp+0D0h+var_B0] }
    }
    while ( 1 )
    {
      __asm
      {
        tzcnt   ecx, r14d
        vxorps  xmm0, xmm0, xmm0
      }
      v19 = &v10[_ECX];
      *(_DWORD *)(((unsigned __int64)&v46 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = _ECX;
      v20 = v9 - v19;
      __asm
      {
        vmovups xmmword ptr [rbp+0D0h+var_90], xmm0
        vmovups xmmword ptr [rbp+0D0h+var_90+10h], xmm0
      }
      if ( (unsigned __int64)(v9 - v19) < 0x20 )
      {
        if ( v20 < a4 )
          goto LABEL_10;
        __asm { vzeroupper }
        memcpy_0(_RBP + 8, &v10[_ECX], v20);
        __asm
        {
          vmovdqu ymm2, [rbp+0D0h+var_70]
          vpxor   ymm1, ymm2, [rbp+0D0h+var_90]
        }
        _ECX = *(_DWORD *)(((unsigned __int64)&v46 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
      }
      else
      {
        __asm { vpxor   ymm1, ymm2, ymmword ptr [rsi] }
      }
      __asm { vptest  ymm1, ymmword ptr [rbx] }
      if ( _ZF )
        break;
      v24 = _R14D;
      _R14D ^= 1 << _ECX;
      if ( 1 << _ECX == v24 )
        goto LABEL_10;
    }
  }
LABEL_20:
  __asm { vzeroupper }
  return v19;
}
