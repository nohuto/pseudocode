/*
 * XREFs of ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180461AFC
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x1804609AC (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18009BFCC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_Sort @ 0x1800E9768 (DPA_Sort.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1801533F4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18046051C (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_ReturnInitialResults(LPARAM lParam)
{
  const struct _GUID *v2; // rdx
  __int64 v3; // rcx
  int Instance; // ebx
  struct _DPA *v5; // rcx
  _QWORD *v6; // rsi
  int v7; // ebp
  int *v8; // rdx
  int v9; // eax
  int v10; // eax
  void *v11; // rcx
  void *v12; // rcx
  void *v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+28h] [rbp-40h] BYREF

  v15 = 0;
  Instance = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(lParam + 120) + 24LL))(
               *(_QWORD *)(lParam + 120),
               &v15);
  if ( Instance >= 0 )
  {
    if ( v15 <= 1 )
      goto LABEL_6;
    v5 = *(struct _DPA **)(lParam + 160);
    if ( v5 )
      DPA_Sort(v5, CSuggestFilterWorker::s_CompareFilter, lParam);
    Instance = CSuggestFilterWorker::_DeDupeResults(lParam);
    if ( Instance >= 0 )
    {
LABEL_6:
      v6 = (_QWORD *)(lParam + 168);
      v7 = 0;
      Instance = CEnumerableObjectCollection::CreateInstance(v3, v2, (void **)(lParam + 168));
      if ( Instance >= 0 )
      {
        do
        {
          v8 = *(int **)(lParam + 160);
          if ( v8 )
            v9 = *v8;
          else
            v9 = 0;
          if ( v7 >= v9 )
            break;
          v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 40LL))(
                  *v6,
                  *(_QWORD *)(*((_QWORD *)v8 + 1) + 8LL * v7++));
          Instance = v10;
        }
        while ( v10 >= 0 );
        if ( Instance >= 0 )
        {
          v14 = 0LL;
          if ( *(_QWORD *)(lParam + 152) )
          {
            Instance = CMarshaledInterface::_Unmarshal(
                         (CMarshaledInterface *)(lParam + 152),
                         &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
                         &v14,
                         1);
            if ( Instance >= 0 )
            {
              v11 = v14;
              *(_DWORD *)(lParam + 84) = 1;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 48LL))(v11);
              v12 = v14;
              *(_DWORD *)(lParam + 84) = 0;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          else
          {
            Instance = -2147467259;
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 16LL))(*v6);
          *v6 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Instance;
}
