/*
 * XREFs of ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x18020683C
 * Callers:
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006503C (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180065A40 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ @ 0x180205940 (-InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UTOPVIEWENTRY@@@@QEAAXP6AHPEAUTOPVIEWENTRY@@PEAX@Z1@Z @ 0x1800BDFFC (-DestroyCallback@-$CDSA_Base@UTOPVIEWENTRY@@@@QEAAXP6AHPEAUTOPVIEWENTRY@@PEAX@Z1@Z.c)
 */

void __fastcall CFolderTypeDescription::_Reset(CFolderTypeDescription *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  *((_WORD *)this + 48) = 0;
  CDSA_Base<TOPVIEWENTRY>::DestroyCallback((struct _DSA **)this + 148);
  CoTaskMemFree(*((LPVOID *)this + 143));
  v2 = (void *)*((_QWORD *)this + 144);
  *((_QWORD *)this + 143) = 0LL;
  CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 145);
  *((_QWORD *)this + 144) = 0LL;
  CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 145) = 0LL;
  CoTaskMemFree(v4);
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_BYTE *)this + 1192) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
}
