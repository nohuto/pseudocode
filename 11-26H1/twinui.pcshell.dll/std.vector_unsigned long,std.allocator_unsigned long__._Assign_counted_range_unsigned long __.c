/*
 * XREFs of ??$_Assign_counted_range@PEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAXPEAK_K@Z
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Copy_memmove_n@PEAKPEAK@std@@YAPEAKPEAK_K0@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 *     ?_Calculate_growth@?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<unsigned long>::_Assign_counted_range<unsigned long *>(
        void **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rbx
  unsigned __int64 v4; // rsi
  unsigned __int64 v7; // rbp
  __int64 v8; // r10
  __int64 size_of; // rax
  char *v10; // rax
  void *v11; // r8
  char *v12; // rcx
  char *result; // rax
  unsigned __int64 v14; // rbp

  v3 = (char *)*a1;
  v4 = a3;
  if ( a3 <= ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2 )
  {
    v11 = *a1;
    v14 = ((_BYTE *)a1[1] - v3) >> 2;
    if ( v4 > v14 )
    {
      std::_Copy_memmove_n<unsigned long *,unsigned long *>(a2, ((_BYTE *)a1[1] - v3) >> 2, v11);
      v3 = (char *)a1[1];
      v12 = &a2[4 * v14];
      v11 = v3;
      v4 -= v14;
      goto LABEL_8;
    }
  }
  else
  {
    if ( a3 > 0x3FFFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
    }
    v7 = std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::_Calculate_growth(a1, a3);
    if ( v3 )
    {
      std::_Deallocate<16>(v3, (struct std::nothrow_t *)(4 * v8));
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    size_of = std::_Get_size_of_n<4>(v7);
    v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v10;
    v3 = v10;
    a1[1] = v10;
    v11 = v10;
    a1[2] = &v10[4 * v7];
  }
  v12 = a2;
LABEL_8:
  std::_Copy_memmove_n<unsigned long *,unsigned long *>(v12, v4, v11);
  result = &v3[4 * v4];
  a1[1] = result;
  return result;
}
