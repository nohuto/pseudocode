/*
 * XREFs of CRecycleBinCleaner_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRecycleBinCleaner@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CRecycleBinCleaner@@UEAAKXZ
 */

__int64 __fastcall CRecycleBinCleaner_CreateInstance(__int64 a1, struct _GUID *a2, void **a3)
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
