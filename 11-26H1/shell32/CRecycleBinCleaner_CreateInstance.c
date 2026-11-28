/*
 * XREFs of CRecycleBinCleaner_CreateInstance @ 0x18040F4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CRecycleBinCleaner@@QEAA@XZ @ 0x18040F050 (--0CRecycleBinCleaner@@QEAA@XZ.c)
 *     ?QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040F360 (-QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinCleaner@@UEAAKXZ @ 0x18040F3C0 (-Release@CRecycleBinCleaner@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinCleaner_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CRecycleBinCleaner *v6; // rax
  CRecycleBinCleaner *v7; // rax
  CRecycleBinCleaner *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CRecycleBinCleaner *)operator new(0x18uLL);
  if ( v6 )
  {
    v7 = CRecycleBinCleaner::CRecycleBinCleaner(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CRecycleBinCleaner::QueryInterface(v7, a2, a3);
      CRecycleBinCleaner::Release(v8);
    }
  }
  return Interface;
}
