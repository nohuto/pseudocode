/*
 * XREFs of ?Init@CVirtualGridTileElementProvider@@QEAAJPEAVCSubView@@PEAVInvokeHelper@DirectUI@@PEBG_KAEBUtagRECT@@4@Z @ 0x180305E70
 * Callers:
 *     ?Create@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEAVInvokeHelper@DirectUI@@PEBG_KAEBUtagRECT@@4PEAPEAVElementProvider@4@@Z @ 0x180305844 (-Create@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEAVInvokeHelper@DirectUI@@PEBG_KAEBUt.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

int __fastcall CVirtualGridTileElementProvider::Init(
        CVirtualGridTileElementProvider *this,
        struct CSubView *a2,
        struct DirectUI::InvokeHelper *a3,
        const unsigned __int16 *a4,
        unsigned __int64 a5,
        const struct tagRECT *a6,
        const struct tagRECT *a7)
{
  int result; // eax

  result = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)a2, (__int64)this + 304);
  if ( result >= 0 )
  {
    result = DirectUI::ElementProvider::Init(this, a2, a3);
    if ( result >= 0 )
    {
      *((_QWORD *)this + 43) = a5;
      *((struct tagRECT *)this + 22) = *a6;
      *((struct tagRECT *)this + 23) = *a7;
      return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 320,
               (__int64)a4,
               0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  return result;
}
