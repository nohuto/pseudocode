/*
 * XREFs of ?SetSearchQueryWithLinguisticAlternatives@CSearchPaneBrokerWrapper@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180451A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UISearchControlBrokerLocal@@@?$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISearchControlBrokerLocal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180451498 (--$As@UISearchControlBrokerLocal@@@-$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::SetSearchQueryWithLinguisticAlternatives(
        CSearchPaneBrokerWrapper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4)
{
  _QWORD *v4; // rcx
  int v5; // ebx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)((char *)this + 16);
  v5 = 0;
  if ( *v4 )
  {
    v10 = 0LL;
    v5 = Microsoft::WRL::ComPtr<ISearchControlBroker>::As<ISearchControlBrokerLocal>(v4, &v10);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *))(*(_QWORD *)v10 + 32LL))(
             v10,
             a2,
             a3,
             a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return (unsigned int)v5;
}
