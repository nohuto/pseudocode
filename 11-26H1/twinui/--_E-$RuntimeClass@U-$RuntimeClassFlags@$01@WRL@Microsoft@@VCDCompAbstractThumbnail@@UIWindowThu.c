/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801BE9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800646DC (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDCompAbstractThumbnail *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IWindowThumbnail>::`vector deleting destructor'(
        CDCompAbstractThumbnail *a1,
        char a2)
{
  *((_DWORD *)a1 + 149) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x258);
  return a1;
}
