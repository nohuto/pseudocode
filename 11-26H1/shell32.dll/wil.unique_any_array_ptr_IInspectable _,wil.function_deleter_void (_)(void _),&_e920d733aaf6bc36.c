/*
 * XREFs of ?reset@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@_K@wil@@QEAAXXZ
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z
 *     ??1?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@_K@wil@@QEAA@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter,unsigned __int64>::reset(
        HSTRING_HEADER *a1)
{
  _QWORD *Reserved1; // rbx
  __int64 v3; // rax
  _QWORD *v4; // rsi

  Reserved1 = a1->Reserved.Reserved1;
  if ( a1->Reserved.Reserved1 )
  {
    v3 = *(_QWORD *)&a1->Reserved.Reserved2[8];
    v4 = &Reserved1[v3];
    if ( v3 * 8 )
    {
      do
      {
        if ( *Reserved1 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*Reserved1 + 16LL))(*Reserved1);
        }
        ++Reserved1;
      }
      while ( Reserved1 != v4 );
    }
    CoTaskMemFree(a1->Reserved.Reserved1);
    a1->Reserved.Reserved1 = 0LL;
    *(_QWORD *)&a1->Reserved.Reserved2[8] = 0LL;
  }
}
