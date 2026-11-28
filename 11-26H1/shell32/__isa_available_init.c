/*
 * XREFs of __isa_available_init @ 0x1802AB4A0
 * Callers:
 *     __scrt_dllmain_after_initialize_c @ 0x1802AAA9C (__scrt_dllmain_after_initialize_c.c)
 *     __scrt_initialize_crt @ 0x1802AABD8 (__scrt_initialize_crt.c)
 * Callees:
 *     <none>
 */

int __cdecl _isa_available_init()
{
  int v5; // r11d
  bool v7; // zf
  int v12; // edi
  int v13; // eax
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r8d
  int v17; // r10d
  unsigned __int8 v18; // r15
  char v19; // si
  int v25; // r14d
  int v26; // r9d
  unsigned __int64 v42; // rax
  int v43; // eax
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rcx
  int v47; // [rsp+50h] [rbp+38h]

  _RAX = 0LL;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1LL;
  v7 = ((unsigned int)_RBX ^ 0x756E6547 | (unsigned int)_RCX ^ 0x6C65746E | (unsigned int)_RDX ^ 0x49656E69) == 0;
  __asm { cpuid }
  v12 = _RCX;
  if ( v7
    && ((v13 = _RAX & 0xFFF3FF0, _memset_fast_string_threshold = 0x8000LL, _memset_nt_threshold = -1LL, v13 == 67264)
     || v13 == 132704
     || v13 == 132720
     || (v14 = (unsigned int)(v13 - 198224), (unsigned int)v14 <= 0x20) && (v15 = 0x100010001LL, _bittest64(&v15, v14))) )
  {
    v16 = _favor | 1;
    _favor |= 1u;
  }
  else
  {
    v16 = _favor;
  }
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( v5 < 7 )
  {
    v26 = 0;
    v25 = 0;
  }
  else
  {
    _RAX = 7LL;
    __asm { cpuid }
    v25 = _RDX;
    v26 = _RBX;
    if ( (_RBX & 0x200) != 0 )
      _favor = v16 | 2;
    if ( (int)_RAX >= 1 )
    {
      _RAX = 7LL;
      __asm { cpuid }
      v17 = _RDX;
    }
    _RAX = 36LL;
    if ( v5 >= 36 )
    {
      __asm { cpuid }
      v18 = _RBX;
    }
    _RAX = 41LL;
    if ( v5 >= 41 )
    {
      __asm { cpuid }
      v19 = _RBX;
    }
  }
  v42 = _isa_inverted & 0xFFFFFFFFFFFFFFFEuLL;
  _isa_available = 1;
  _isa_enabled = 2;
  _isa_inverted &= ~1uLL;
  if ( (v12 & 0x100000) != 0 )
  {
    v42 &= ~0x10uLL;
    _isa_available = 2;
    _isa_inverted = v42;
    _isa_enabled = 6;
  }
  if ( (v12 & 0x8000000) != 0 )
  {
    __asm { xgetbv }
    v47 = v42;
    if ( (v12 & 0x10000000) == 0 || (v42 & 6) != 6 )
    {
LABEL_35:
      if ( (v17 & 0x200000) != 0 && (v19 & 1) != 0 && (*(_QWORD *)&v47 & 0x80000LL) != 0 )
        _isa_inverted &= ~0x80uLL;
      return 0;
    }
    v43 = _isa_enabled | 8;
    _isa_available = 3;
    _isa_enabled |= 8u;
    if ( (v26 & 0x20) != 0 )
    {
      _isa_available = 5;
      _isa_enabled = v43 | 0x20;
      v44 = _isa_inverted & 0xFFFFFFFFFFFFFFFDuLL;
      _isa_inverted &= ~2uLL;
      if ( (v26 & 0xD0030000) != 0xD0030000 )
      {
LABEL_29:
        if ( (v25 & 0x800000) != 0 )
          _isa_inverted = v44 & 0xFFFFFFFFFEFFFFFFuLL;
        if ( (v17 & 0x80000) != 0 && (v47 & 0xE0) == 0xE0 )
        {
          v45 = _isa_inverted & 0xFFFFFFFFFEFFFFD0uLL;
          _avx10_version = v18;
          _isa_inverted &= 0xFFFFFFFFFEFFFFD0uLL;
          if ( v18 > 1u )
            _isa_inverted = v45 & 0xFFFFFFFFFFFFFFBFuLL;
        }
        goto LABEL_35;
      }
      if ( (v47 & 0xE0) == 0xE0 )
      {
        _isa_enabled |= 0x40u;
        v44 = _isa_inverted & 0xFFFFFFFFFFFFFFDBuLL;
        _isa_available = 6;
        _isa_inverted &= 0xFFFFFFFFFFFFFFDBuLL;
        goto LABEL_29;
      }
    }
    v44 = _isa_inverted;
    goto LABEL_29;
  }
  return 0;
}
