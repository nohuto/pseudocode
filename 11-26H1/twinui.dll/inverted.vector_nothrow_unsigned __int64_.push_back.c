/*
 * XREFs of ?push_back@?$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z
 * Callers:
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z
 *     ?Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z
 *     ?CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z
 * Callees:
 *     ?reserve@?$vector_nothrow@_K@inverted@@QEAAX_K@Z
 */

__int64 __fastcall inverted::vector_nothrow<unsigned __int64>::push_back(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v5; // rdx
  __int64 result; // rax

  v2 = a1[1];
  if ( a1[2] >= v2 )
  {
    v5 = 2 * v2;
    if ( !v2 )
    {
      v5 = 10LL;
    }
    inverted::vector_nothrow<unsigned __int64>::reserve((__int64)a1, v5);
  }
  result = *a2;
  *(_QWORD *)(*a1 + 8LL * a1[2]++) = *a2;
  return result;
}
