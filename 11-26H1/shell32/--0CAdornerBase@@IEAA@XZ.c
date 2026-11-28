/*
 * XREFs of ??0CAdornerBase@@IEAA@XZ @ 0x18010C7E8
 * Callers:
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x18010C72C (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z @ 0x18010C8C0 (--0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z.c)
 *     ??0CDropShadowAdorner@@IEAA@XZ @ 0x18049E1EC (--0CDropShadowAdorner@@IEAA@XZ.c)
 * Callees:
 *     <none>
 */

CAdornerBase *__fastcall CAdornerBase::CAdornerBase(CAdornerBase *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAdornerBase::`vftable';
  return this;
}
