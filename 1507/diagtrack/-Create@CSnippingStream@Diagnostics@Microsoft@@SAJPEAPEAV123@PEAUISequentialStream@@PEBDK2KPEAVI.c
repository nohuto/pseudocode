/*
 * XREFs of ?Create@CSnippingStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAUISequentialStream@@PEBDK2KPEAVISnippingStreamCallbacks@23@@Z @ 0x1800DA348
 * Callers:
 *     ?TpcParsingResponse@CScenarioManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z @ 0x180046230 (-TpcParsingResponse@CScenarioManager@Diagnostics@Microsoft@@UEAAJPEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DDF84 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DDFAC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSnippingStream::Create(
        struct Microsoft::Diagnostics::CSnippingStream **a1,
        struct ISequentialStream *a2,
        const char *a3,
        __int64 a4,
        const char *a5,
        unsigned int a6,
        struct Microsoft::Diagnostics::ISnippingStreamCallbacks *a7)
{
  unsigned int v9; // edi
  void *v10; // rbx
  _QWORD *v11; // rax

  v9 = 0;
  v10 = operator new[](4uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v10 )
    goto LABEL_6;
  v11 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v11[1] = a2;
    *v11 = &Microsoft::Diagnostics::CSnippingStream::`vftable';
    v11[2] = a7;
    v11[3] = v10;
    v10 = 0LL;
    *((_DWORD *)v11 + 12) = 24;
    v11[4] = "<arg nm=\"manifest\" val=\"";
    v11[5] = "\" />";
    *(_QWORD *)((char *)v11 + 52) = 4LL;
    *(_QWORD *)((char *)v11 + 60) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  *a1 = (struct Microsoft::Diagnostics::CSnippingStream *)v11;
  if ( !v11 )
LABEL_6:
    v9 = -2147024882;
  operator delete[](v10);
  return v9;
}
