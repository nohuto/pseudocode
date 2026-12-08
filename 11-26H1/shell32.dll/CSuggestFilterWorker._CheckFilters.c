/*
 * XREFs of ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSuggestFilterWorker::_CheckFilters(CSuggestFilterWorker *this)
{
  int v2; // ebx
  int *v3; // rax
  BOOL v4; // esi
  int v5; // r15d
  int v6; // edi
  __int64 v7; // r12
  PCWSTR psz2; // [rsp+20h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+28h] [rbp-28h] BYREF
  IUnknown v11; // [rsp+30h] [rbp-20h] BYREF
  struct IFilterCondition *v12; // [rsp+38h] [rbp-18h] BYREF

  v12 = 0LL;
  if ( CFrameWorkItem::_ShouldContinue((CSuggestFilterWorker *)((char *)this + 8)) )
  {
    v2 = 0;
    if ( (int)CSuggestFilterWorker::_GetAppliedFilters(this, &v12) >= 0 )
    {
      v3 = (int *)*((_QWORD *)this + 20);
      v4 = 0;
      if ( v3 )
      {
        v5 = *v3;
      }
      else
      {
        v5 = 0;
      }
      v6 = 0;
      while ( !v4 && v6 < v5 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 20) + 8LL) + 8LL * v6);
        v11.lpVtbl = 0LL;
        v2 = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown *))(*(_QWORD *)v7 + 72LL))(
               v7,
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v11);
        if ( v2 >= 0 )
        {
          psz1 = 0LL;
          v2 = (*(__int64 (__fastcall **)(struct IFilterCondition *, _QWORD, PCWSTR *))(*(_QWORD *)v12 + 64LL))(
                 v12,
                 0LL,
                 &psz1);
          if ( v2 >= 0 )
          {
            psz2 = 0LL;
            v2 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, PCWSTR *))v11.lpVtbl->QueryInterface + 8))(
                   v11.lpVtbl,
                   0LL,
                   &psz2);
            if ( v2 >= 0 )
            {
              LOBYTE(v4) = StrCmpIW(psz1, psz2) == 0;
              CoTaskMemFree((LPVOID)psz2);
            }
            CoTaskMemFree((LPVOID)psz1);
            if ( v2 >= 0 && !v4 )
            {
              psz2 = 0LL;
              v2 = (*(__int64 (__fastcall **)(struct IFilterCondition *, PCWSTR *))(*(_QWORD *)v12 + 88LL))(v12, &psz2);
              if ( v2 >= 0 )
              {
                psz1 = 0LL;
                v2 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, PCWSTR *))v11.lpVtbl->QueryInterface + 11))(
                       v11.lpVtbl,
                       &psz1);
                if ( v2 >= 0 )
                {
                  v4 = IsEqualCondition((struct IUnknown *)psz2, (struct ICondition *)psz1, 0LL);
                  (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz1 + 16LL))(psz1);
                }
                (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz2 + 16LL))(psz2);
              }
            }
          }
        }
        SafeRelease<IUpdatableItemSet>(&v11);
        if ( v2 >= 0 && v4 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, 2LL);
          ++v6;
        }
        else
        {
          ++v6;
          if ( v2 < 0 )
          {
            break;
          }
        }
      }
      (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
