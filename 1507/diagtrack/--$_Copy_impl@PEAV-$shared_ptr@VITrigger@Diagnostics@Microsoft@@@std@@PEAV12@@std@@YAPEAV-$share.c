/*
 * XREFs of ??$_Copy_impl@PEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@PEAV10@00@Z @ 0x180070558
 * Callers:
 *     ??4?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180070678 (--4-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VITr.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

_QWORD *__fastcall std::_Copy_impl<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *>(
        char *a1,
        char *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  signed __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 - (char *)a3;
    do
    {
      v6 = *(_QWORD *)((char *)v3 + v5 + 8);
      v7 = *(_QWORD *)((char *)v3 + v5);
      v11 = 0LL;
      if ( v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(&v11, v7, v6);
      v8 = v3[1];
      v9 = v11;
      v3[1] = *((_QWORD *)&v11 + 1);
      *(_QWORD *)&v11 = *v3;
      *((_QWORD *)&v11 + 1) = v8;
      *v3 = v9;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v11);
      v3 += 2;
    }
    while ( (char *)v3 + v5 != a2 );
  }
  return v3;
}
