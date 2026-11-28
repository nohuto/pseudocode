/*
 * XREFs of CMockHistoryProvider_CreateInstance @ 0x180532374
 * Callers:
 *     ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ @ 0x18052D0D4 (-_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CMockHistoryProvider@@UEAAKXZ @ 0x180532110 (-Release@CMockHistoryProvider@@UEAAKXZ.c)
 */

__int64 __fastcall CMockHistoryProvider_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v4; // edi
  CMockHistoryProvider *v5; // rax
  CMockHistoryProvider *v6; // rbx

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = (CMockHistoryProvider *)operator new(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 4) = 1;
    *(_QWORD *)v5 = &CMockHistoryProvider::`vftable'{for `ITypeAheadSearchHistoryProvider'};
    *((_QWORD *)v5 + 1) = &CMockHistoryProvider::`vftable'{for `ITypeAheadMockProvider'};
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    v4 = QISearch(v5, &stru_180627130, &GUID_9a739bcb_8b06_4a94_9547_9afb9515554e, a3);
    CMockHistoryProvider::Release(v6);
  }
  return v4;
}
