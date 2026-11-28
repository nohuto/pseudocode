/*
 * XREFs of ?_Growmap@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18005D53C
 * Callers:
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18005CD94 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITrigger@Diagnostics@M.c)
 * Callees:
 *     ?_Xlen@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEBAXXZ @ 0x18005D6D8 (-_Xlen@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Growmap(_QWORD *a1)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  char *v6; // r14
  unsigned __int64 v7; // rcx
  size_t v8; // rbx
  char *v9; // rax
  const void *v10; // rdx
  char *v11; // rcx
  char *v12; // rax
  void *v13; // rcx
  size_t v14; // r8
  char *v15; // rax
  void *v16; // rcx

  v2 = 1LL;
  v3 = a1[2];
  if ( v3 )
    v2 = v3;
  while ( v2 == v3 || v2 < 8 )
  {
    if ( 0xFFFFFFFFFFFFFFFLL - v2 < v2 )
      std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xlen();
    v2 *= 2LL;
  }
  v4 = a1[3];
  v5 = v2 - v3;
  v6 = 0LL;
  v7 = v5 + v3;
  if ( v7 )
  {
    if ( v7 > 0x1FFFFFFFFFFFFFFFLL || (v6 = (char *)operator new(8 * v7)) == 0LL )
      std::_Xbad_alloc();
  }
  v8 = (8LL * a1[2] - 8 * v4) & 0xFFFFFFFFFFFFFFF8uLL;
  v9 = (char *)memmove(&v6[8 * v4], (const void *)(a1[1] + 8 * v4), v8);
  v10 = (const void *)a1[1];
  v11 = &v9[v8];
  if ( v4 > v5 )
  {
    memmove(v11, v10, 8 * v5);
    v15 = (char *)memmove(v6, (const void *)(8 * v5 + a1[1]), (8 * v4 - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL)
        + ((8 * v4 - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v5 )
      goto LABEL_18;
    v13 = v15;
    v14 = 8 * v5;
    goto LABEL_17;
  }
  v12 = (char *)memmove(v11, v10, 8 * v4) + 8 * v4;
  if ( v5 != v4 )
    memset_0(v12, 0, 8 * (v5 - v4));
  if ( v4 )
  {
    v13 = v6;
    v14 = 8 * v4;
LABEL_17:
    memset_0(v13, 0, v14);
  }
LABEL_18:
  v16 = (void *)a1[1];
  if ( v16 )
    operator delete(v16);
  a1[2] += v5;
  a1[1] = v6;
}
