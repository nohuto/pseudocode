/*
 * XREFs of ??1OnNavigateAsyncWorkItem@CProperTreeHost@@QEAA@XZ @ 0x1803AFEE4
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UOnNavigateAsyncWorkItem@CProperTreeHost@@@std@@EEAAXXZ @ 0x1803B9A40 (-_Destroy@-$_Ref_count_obj2@UOnNavigateAsyncWorkItem@CProperTreeHost@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall CProperTreeHost::OnNavigateAsyncWorkItem::~OnNavigateAsyncWorkItem(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 4);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 3);
}
