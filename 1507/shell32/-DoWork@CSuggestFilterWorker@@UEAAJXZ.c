/*
 * XREFs of ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x18030B1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180021B24 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x18030B570 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18030B7D0 (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18030B960 (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 */

__int64 __fastcall CSuggestFilterWorker::DoWork(CSuggestFilterWorker *this)
{
  CSuggestFilterWorker *v1; // rsi
  __int64 result; // rax
  struct _DPA *v4; // rcx
  const struct _GUID *v5; // rdx
  int v6; // r14d
  __int64 i; // r12
  _DWORD *v8; // rcx
  int v9; // [rsp+20h] [rbp-38h] BYREF

  v1 = (CSuggestFilterWorker *)((char *)this - 8);
  result = CSuggestFilterWorker::_GetFilterResults((CSuggestFilterWorker *)((char *)this - 8));
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14), &v9);
    if ( (int)result >= 0 )
    {
      if ( v9 > 1 )
      {
        v4 = (struct _DPA *)*((_QWORD *)this + 19);
        if ( v4 )
          g_pfn_DPA_Sort(v4, CSuggestFilterWorker::s_CompareFilter, (LPARAM)v1);
        result = CSuggestFilterWorker::_DeDupeResults((LPARAM)v1);
      }
      if ( (int)result >= 0 )
      {
        if ( (*((_BYTE *)this + 68) & 1) != 0 )
          result = CSuggestFilterWorker::_CheckFilters(v1);
        if ( (int)result >= 0 )
        {
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
          {
            result = CEnumerableObjectCollection::CreateInstance(4, v5, (void **)this + 20);
            if ( (int)result >= 0 )
            {
              v6 = 0;
              for ( i = 0LL; ; i += 8LL )
              {
                v8 = (_DWORD *)*((_QWORD *)this + 19);
                if ( v8 )
                  LODWORD(v8) = *v8;
                if ( v6 >= (int)v8 || (int)result < 0 )
                  break;
                result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 40LL))(
                           *((_QWORD *)this + 20),
                           *(_QWORD *)(i + *(_QWORD *)(*((_QWORD *)this + 19) + 8LL)));
                ++v6;
              }
            }
          }
          else
          {
            return 2147500037LL;
          }
        }
      }
    }
  }
  return result;
}
