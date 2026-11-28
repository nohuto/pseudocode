/*
 * XREFs of _lambda_070c5a7c509c58cb4e952726220ea35c_::operator() @ 0x180053BC0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_070c5a7c509c58cb4e952726220ea35c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180053BB0 (-Run@-$CTaskWrapper@V_lambda_070c5a7c509c58cb4e952726220ea35c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180036480 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180036690 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053CD0 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_070c5a7c509c58cb4e952726220ea35c_::operator()(_QWORD *a1)
{
  __int64 (__fastcall *v2)(CGITCallbackArray *, unsigned int *); // rdi
  __int64 result; // rax
  unsigned int i; // edi
  __int64 (__fastcall *v5)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rsi
  unsigned int v6; // ebp
  __int64 (__fastcall *v7)(void *, _QWORD, _QWORD); // rsi
  void *v8; // rsi
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  void *v10; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)a1[2] + 24LL);
  if ( v2 == CGITCallbackArray::GetCount )
    result = CGITCallbackArray::GetCount((CGITCallbackArray *)a1[2], &v9);
  else
    result = v2((CGITCallbackArray *)a1[2], &v9);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v9; ++i )
    {
      v10 = 0LL;
      v5 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)a1[2] + 32LL);
      if ( v5 == CGITCallbackArray::GetAt )
        result = CGITCallbackArray::GetAt(
                   (CGITCallbackArray *)a1[2],
                   i,
                   &GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488,
                   &v10);
      else
        result = v5((CGITCallbackArray *)a1[2], i, &GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488, &v10);
      if ( (int)result >= 0 )
      {
        v6 = *((_DWORD *)a1 + 2);
        v7 = *(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL);
        if ( (char *)v7 == (char *)COverrideScaling::OnApplicationViewCompatibilityChanged )
          result = COverrideScaling::OnApplicationViewCompatibilityChanged(v10, *a1, v6);
        else
          result = v7(v10, *a1, v6);
      }
      v8 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return result;
}
