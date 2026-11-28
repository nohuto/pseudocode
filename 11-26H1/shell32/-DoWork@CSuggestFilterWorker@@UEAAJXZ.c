/*
 * XREFs of ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x18045F2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18009BFCC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x1800CCBA0 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     DPA_Sort @ 0x1800E9768 (DPA_Sort.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x180460198 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18046051C (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18046085C (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::DoWork(CSuggestFilterWorker *this)
{
  CSuggestFilterWorker *v1; // rdi
  __int64 result; // rax
  __int64 v4; // rcx
  struct _DPA *v5; // rcx
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int i; // edi
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CSuggestFilterWorker *)((char *)this - 8);
  result = CSuggestFilterWorker::_GetFilterResults((LPARAM)this - 8);
  if ( (int)result >= 0 )
  {
    v4 = *((_QWORD *)this + 14);
    v11 = 0;
    result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v11);
    if ( (int)result >= 0 )
    {
      if ( v11 <= 1 )
        goto LABEL_21;
      v5 = (struct _DPA *)*((_QWORD *)this + 19);
      if ( v5 )
        DPA_Sort(v5, CSuggestFilterWorker::s_CompareFilter, (LPARAM)v1);
      result = CSuggestFilterWorker::_DeDupeResults((LPARAM)v1);
      if ( (int)result >= 0 )
      {
LABEL_21:
        if ( (*((_BYTE *)this + 68) & 1) == 0 || (result = CSuggestFilterWorker::_CheckFilters(v1), (int)result >= 0) )
        {
          if ( CFrameWorkItem::_ShouldContinue(this) )
          {
            result = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)this + 20);
            if ( (int)result >= 0 )
            {
              for ( i = 0; ; ++i )
              {
                v9 = *((_QWORD *)this + 19);
                v10 = v9 ? *(_DWORD *)v9 : 0;
                if ( i >= v10 || (int)result < 0 )
                  break;
                result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 40LL))(
                           *((_QWORD *)this + 20),
                           *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL * i));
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
