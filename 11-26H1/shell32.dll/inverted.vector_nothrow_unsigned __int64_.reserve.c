/*
 * XREFs of ?reserve@?$vector_nothrow@_K@inverted@@QEAAX_K@Z
 * Callers:
 *     ?Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z
 *     ?CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z
 *     ?push_back@?$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

void __fastcall inverted::vector_nothrow<unsigned __int64>::reserve(__int64 a1, unsigned __int64 a2)
{
  size_t v4; // rsi
  void *v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx

  if ( a2 > *(_QWORD *)(a1 + 8) )
  {
    v4 = 8 * a2;
    v5 = malloc(8 * a2);
    if ( !v5 )
    {
      abort();
    }
    v6 = *(_QWORD *)(a1 + 16);
    v7 = 8 * v6;
    if ( !(8 * v6) )
    {
      goto LABEL_13;
    }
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
      {
        goto LABEL_13;
      }
      *(_DWORD *)_o__errno(v8) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v8) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_13;
  }
}
