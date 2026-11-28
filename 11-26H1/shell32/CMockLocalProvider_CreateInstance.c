/*
 * XREFs of CMockLocalProvider_CreateInstance @ 0x180532434
 * Callers:
 *     ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ @ 0x18052D0D4 (-_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CMockLocalProvider@@UEAAKXZ @ 0x180532170 (-Release@CMockLocalProvider@@UEAAKXZ.c)
 */

__int64 __fastcall CMockLocalProvider_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v4; // edi
  CMockLocalProvider *v5; // rax
  CMockLocalProvider *v6; // rbx

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = (CMockLocalProvider *)operator new(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 4) = 1;
    *(_QWORD *)v5 = &CMockLocalProvider::`vftable'{for `ILocalProvider'};
    *((_QWORD *)v5 + 1) = &CMockLocalProvider::`vftable'{for `ITypeAheadMockProvider'};
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    v4 = QISearch(v5, &stru_1806270F0, &GUID_b2e4eb94_e61f_478b_9fa4_d415cae5a5fd, a3);
    CMockLocalProvider::Release(v6);
  }
  return v4;
}
