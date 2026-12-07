/*
 * XREFs of ??$?0$$CBDVshared_ptr@std@@@blob@bond@@QEAA@AEBV?$shared_ptr@$$CBD@std@@I@Z
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z
 * Callees:
 *     ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?checked_add@detail@bond@@YAPEBDPEBDI@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall bond::blob::blob(__int64 a1, unsigned __int64 *a2, unsigned int a3)
{
  unsigned __int64 v5; // rax
  const char *v6; // rax
  std::_Ref_count_base *v8[2]; // [rsp+20h] [rbp-20h]
  __int128 v9; // [rsp+30h] [rbp-10h] BYREF

  v5 = a2[1];
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  }
  *(_OWORD *)v8 = *(_OWORD *)a2;
  v6 = bond::detail::checked_add(*a2, 0LL);
  *(_QWORD *)a1 = v6;
  v9 = *(_OWORD *)v8;
  boost::detail::shared_count::shared_count((_QWORD *)(a1 + 8), (__int64)v6, (__int64 *)&v9);
  *(_DWORD *)(a1 + 16) = a3;
  bond::detail::checked_add(*(_QWORD *)a1, (const char *)a3);
  return a1;
}
