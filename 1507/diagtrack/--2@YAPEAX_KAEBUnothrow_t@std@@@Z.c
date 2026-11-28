/*
 * XREFs of ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DDF84
 * Callers:
 *     ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x1800D56F0 (-Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 *     ?Create@CSnippingStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAUISequentialStream@@PEBDK2KPEAVISnippingStreamCallbacks@23@@Z @ 0x1800DA348 (-Create@CSnippingStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAUISequentialStream@@PEBDK2KPEAVI.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DDFAC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

void *__fastcall operator new(size_t a1, const struct std::nothrow_t *a2)
{
  void *result; // rax

  try
  {
    result = operator new(a1);
  }
  catch ( ... )
  {
    return 0LL;
  }
  return result;
}
