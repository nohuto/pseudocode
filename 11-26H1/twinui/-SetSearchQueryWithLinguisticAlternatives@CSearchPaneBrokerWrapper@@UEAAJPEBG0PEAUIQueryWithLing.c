/*
 * XREFs of ?SetSearchQueryWithLinguisticAlternatives@CSearchPaneBrokerWrapper@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1802DE6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UISearchControlBrokerLocal@@@?$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISearchControlBrokerLocal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802DE1F4 (--$As@UISearchControlBrokerLocal@@@-$ComPtr@UISearchControlBroker@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::SetSearchQueryWithLinguisticAlternatives(
        CSearchPaneBrokerWrapper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4)
{
  __int64 (__fastcall ****v4)(_QWORD, GUID *, __int64 *); // rcx
  int v5; // ebx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)this + 16);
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
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  }
  return (unsigned int)v5;
}
