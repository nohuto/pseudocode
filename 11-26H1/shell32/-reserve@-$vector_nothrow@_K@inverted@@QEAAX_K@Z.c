/*
 * XREFs of ?reserve@?$vector_nothrow@_K@inverted@@QEAAX_K@Z @ 0x1805CB508
 * Callers:
 *     ?Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z @ 0x1805C8F8C (-Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z.c)
 *     ?CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z @ 0x1805CA04C (-CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z.c)
 *     ?push_back@?$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z @ 0x1805CB4B4 (-push_back@-$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

void __fastcall inverted::vector_nothrow<unsigned __int64>::reserve(__int64 a1, unsigned __int64 a2)
{
  size_t v4; // rsi
  void *v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  if ( a2 > *(_QWORD *)(a1 + 8) )
  {
    v4 = 8 * a2;
    v5 = malloc(8 * a2);
    if ( !v5 )
      abort();
    v6 = *(_QWORD *)(a1 + 16);
    v7 = 8 * v6;
    if ( !(8 * v6) )
      goto LABEL_13;
    if ( *(_QWORD *)a1 && v4 >= v7 )
    {
      memcpy_0(v5, *(const void **)a1, 8 * v6);
LABEL_13:
      free(*(void **)a1);
      *(_QWORD *)a1 = v5;
      *(_QWORD *)(a1 + 8) = a2;
      return;
    }
    memset_0(v5, 0, v4);
    if ( *(_QWORD *)a1 )
    {
      if ( v4 >= v7 )
        goto LABEL_13;
      *(_DWORD *)_o__errno(v9, v8, v10) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v9, v8, v10) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_13;
  }
}
