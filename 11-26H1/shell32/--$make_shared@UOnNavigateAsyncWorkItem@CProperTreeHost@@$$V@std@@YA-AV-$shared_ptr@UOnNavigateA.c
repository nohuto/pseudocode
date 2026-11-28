/*
 * XREFs of ??$make_shared@UOnNavigateAsyncWorkItem@CProperTreeHost@@$$V@std@@YA?AV?$shared_ptr@UOnNavigateAsyncWorkItem@CProperTreeHost@@@0@XZ @ 0x1803AF8A4
 * Callers:
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x180241750 (-OnNavigateAsync@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<CProperTreeHost::OnNavigateAsyncWorkItem,>(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rdx

  v2 = (char *)operator new(0x40uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj2<CProperTreeHost::OnNavigateAsyncWorkItem>::`vftable';
    *(_DWORD *)(v2 + 25) = 0;
    *(_WORD *)(v2 + 29) = 0;
    v2[31] = 0;
    *((_DWORD *)v2 + 15) = 256;
    *((_QWORD *)v2 + 2) = 0LL;
    v2[24] = 0;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_QWORD *)v2 + 6) = 0LL;
    *((_DWORD *)v2 + 14) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  a1[1] = v3;
  *a1 = v3 + 16;
  return a1;
}
