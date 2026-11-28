/*
 * XREFs of ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x180460198
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x18045F2E0 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x1800CCBA0 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18045F610 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18046078C (-_GetAppliedFilters@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_CheckFilters(CSuggestFilterWorker *this)
{
  int v2; // ebx
  int *v3; // rax
  int v4; // esi
  int v5; // r15d
  int v6; // edi
  __int64 v7; // r12
  PCWSTR psz2; // [rsp+20h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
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
        v5 = *v3;
      else
        v5 = 0;
      v6 = 0;
      while ( !v4 && v6 < v5 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 20) + 8LL) + 8LL * v6);
        v11 = 0LL;
        v2 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 72LL))(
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
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v11 + 64LL))(v11, 0LL, &psz2);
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
                v2 = (*(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v11 + 88LL))(v11, &psz1);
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
            break;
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
