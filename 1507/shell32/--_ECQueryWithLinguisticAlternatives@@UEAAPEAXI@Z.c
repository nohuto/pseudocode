/*
 * XREFs of ??_ECQueryWithLinguisticAlternatives@@UEAAPEAXI@Z @ 0x1803C6160
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x1803C8804 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 */

CQueryWithLinguisticAlternatives *__fastcall CQueryWithLinguisticAlternatives::`vector deleting destructor'(
        CQueryWithLinguisticAlternatives *this,
        char a2)
{
  unsigned __int16 **v3; // rdx
  __int64 v5; // rsi

  v3 = (unsigned __int16 **)*((_QWORD *)this + 8);
  *(_QWORD *)this = &CQueryWithLinguisticAlternatives::`vftable'{for `IQueryWithLinguisticAlternatives'};
  *((_QWORD *)this + 1) = &CQueryWithLinguisticAlternatives::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDetachableAlternatives,Microsoft::WRL::Details::Nil>,1,0>'};
  CLinguisticAlternativeGenerator::s_FreeAlternatives(*((_DWORD *)this + 14), v3);
  CoTaskMemFree(*((LPVOID *)this + 4));
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
