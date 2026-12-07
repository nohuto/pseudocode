/*
 * XREFs of CMountedVolume_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMountedVolume@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CMountedVolume@@UEAAKXZ
 */

__int64 __fastcall CMountedVolume_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CMountedVolume *v6; // rax
  CMountedVolume *v7; // rax
  CMountedVolume *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMountedVolume *)operator new(0x220uLL);
  if ( v6 )
  {
    v7 = CMountedVolume::CMountedVolume(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806235D0, a2, a3);
      CMountedVolume::Release(v8);
    }
  }
  return v5;
}
