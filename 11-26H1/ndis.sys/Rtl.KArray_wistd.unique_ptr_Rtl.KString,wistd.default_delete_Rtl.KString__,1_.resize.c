/*
 * XREFs of ?resize@?$KArray@V?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K@Z
 * Callers:
 *     ?ReadStringArray@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$KArray@V?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@$00@Rtl@@@Z
 *     KRegKey::QueryValueMultisz__lambda_c8f07734eb94a31c9886b9ad420b8d4d___lambda_90693e01559ab5daa9d90de50bdb401e___
 * Callees:
 *     ??_G?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAPEAXI@Z
 *     ?reserve@?$KArray@V?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K@Z
 */

char __fastcall Rtl::KArray<wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>,1>::resize(
        __int64 a1,
        unsigned __int64 a2)
{
  char result; // al
  unsigned __int64 v5; // rcx
  _DWORD *v6; // rbx
  unsigned __int64 v7; // rbp

  result = Rtl::KArray<wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>,1>::reserve(
             (unsigned int *)a1,
             a2);
  if ( result )
  {
    v5 = *(unsigned int *)(a1 + 4);
    if ( v5 >= a2 )
    {
      v6 = (_DWORD *)(a1 + 4);
    }
    else
    {
      do
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v5++) = 0LL;
      }
      while ( v5 < a2 );
      v6 = (_DWORD *)(a1 + 4);
    }
    v7 = a2;
    if ( a2 < *(unsigned int *)(a1 + 4) )
    {
      do
      {
        wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::`scalar deleting destructor'((void **)(*(_QWORD *)(a1 + 8) + 8 * v7++));
      }
      while ( v7 < (unsigned int)*v6 );
      v6 = (_DWORD *)(a1 + 4);
    }
    *v6 = a2;
    return 1;
  }
  return result;
}
