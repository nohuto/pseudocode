/*
 * XREFs of ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18030C5C8
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x18030BA84 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18012B10C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18030B7D0 (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 */

__int64 __fastcall CSuggestFilterWorker::_ReturnInitialResults(LPARAM lParam)
{
  const struct _GUID *v2; // rdx
  int Instance; // esi
  struct _DPA *v4; // rcx
  _QWORD *v5; // r14
  int v6; // r15d
  __int64 v7; // r12
  _DWORD *v8; // rax
  int v9; // eax
  void *v10; // rdi
  void *v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+28h] [rbp-40h] BYREF

  Instance = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(lParam + 120) + 24LL))(
               *(_QWORD *)(lParam + 120),
               &v13);
  if ( Instance >= 0 )
  {
    if ( v13 > 1 )
    {
      v4 = *(struct _DPA **)(lParam + 160);
      if ( v4 )
        g_pfn_DPA_Sort(v4, CSuggestFilterWorker::s_CompareFilter, lParam);
      Instance = CSuggestFilterWorker::_DeDupeResults(lParam);
    }
    if ( Instance >= 0 )
    {
      v5 = (_QWORD *)(lParam + 168);
      v6 = 0;
      Instance = CEnumerableObjectCollection::CreateInstance(4, v2, (void **)(lParam + 168));
      if ( Instance >= 0 )
      {
        v7 = 0LL;
        do
        {
          v8 = *(_DWORD **)(lParam + 160);
          if ( v8 )
            LODWORD(v8) = *v8;
          if ( v6 >= (int)v8 )
            break;
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 40LL))(
                 *v5,
                 *(_QWORD *)(v7 + *(_QWORD *)(*(_QWORD *)(lParam + 160) + 8LL)));
          ++v6;
          v7 += 8LL;
          Instance = v9;
        }
        while ( v9 >= 0 );
        if ( Instance >= 0 )
        {
          v12 = 0LL;
          Instance = -2147467259;
          if ( *(_QWORD *)(lParam + 152) )
          {
            Instance = CMarshaledInterface::_Unmarshal(
                         (CMarshaledInterface *)(lParam + 152),
                         &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
                         &v12,
                         1);
            if ( Instance >= 0 )
            {
              v10 = v12;
              *(_DWORD *)(lParam + 84) = 1;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 48LL))(v10);
              *(_DWORD *)(lParam + 84) = 0;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 16LL))(*v5);
          *v5 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Instance;
}
