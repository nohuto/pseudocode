/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAAXXZ @ 0x18009E820
 * Callers:
 *     _lambda_f2bd5aa84edcc442b9ab99846a29179c_::operator() @ 0x18009E6E8 (_lambda_f2bd5aa84edcc442b9ab99846a29179c_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180036480 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator::GetCurrentObject(__int64 a1)
{
  void **v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax
  void *v5; // r14
  CGITCallbackArray *v6; // r15
  unsigned int v7; // ebp
  __int64 (__fastcall *v8)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (void **)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  for ( result = *(_QWORD *)(a1 + 16); *(_DWORD *)a1 < *(_DWORD *)(result + 8); result = *(_QWORD *)(a1 + 16) )
  {
    v5 = *v1;
    v6 = **(CGITCallbackArray ***)(a1 + 16);
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v7 = *(_DWORD *)a1;
    v8 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
    if ( v8 == CGITCallbackArray::GetAt )
      result = CGITCallbackArray::GetAt(v6, v7, &GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95, v1);
    else
      result = v8(v6, v7, &GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95, v1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30,
      (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)result);
    ++*(_DWORD *)a1;
  }
  return result;
}
