/*
 * XREFs of ?_AddApplicationData@CApplicationManager@@AEAAJPEBGAEB_KAEAV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBG_KKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$CreateRefCountedObj@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@XZ
 *     ?_AddUpdateItem@?$CSimpleHashTable@_KV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEB_KAEBV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@PEAV234@@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@PEAV234@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::_AddApplicationData(__int64 a1, const WCHAR *a2, _QWORD *a3, _QWORD *a4)
{
  int updated; // eax
  unsigned int v8; // ebx
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  void *v12; // r8
  __int64 *RefCounted; // rax
  LPWSTR v14; // rcx
  __int64 v15; // rdx
  int v16; // edi
  _QWORD *v18; // rdi
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  int v21; // eax
  unsigned int v22; // esi
  LPWSTR ppwsz; // [rsp+30h] [rbp-10h] BYREF
  char v24; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  _QWORD *v26; // [rsp+60h] [rbp+20h] BYREF
  LPCWCH v27; // [rsp+68h] [rbp+28h] BYREF

  v27 = a2;
  updated = CSimpleHashTable<unsigned __int64,Microsoft::WRL::ComPtr<CRefCountedObject<PER_APPLICATION_DATA>>,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              a1 + 1000,
              (__int64)a2,
              a3,
              a4);
  v8 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8462LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)updated);
    return v8;
  }
  v9 = 0LL;
  v26 = 0LL;
  v10 = *(_QWORD *)(a1 + 1040);
  if ( v10
    && (v11 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                v10,
                *(_DWORD *)(a1 + 1028),
                &v27),
        *(_DWORD *)v11 == 1) )
  {
    v18 = *(_QWORD **)(v11 + 16);
    if ( v18 )
    {
      (*(void (__fastcall **)(_QWORD))(*v18 + 8LL))(*(_QWORD *)(v11 + 16));
      v9 = v18;
      v26 = v18;
    }
  }
  else
  {
    RefCounted = CreateRefCountedObj<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>,>((__int64 *)&ppwsz);
    v9 = 0LL;
    if ( &v24 != (char *)RefCounted )
    {
      v9 = (_QWORD *)*RefCounted;
      *RefCounted = 0LL;
    }
    v26 = v9;
    v14 = ppwsz;
    if ( ppwsz )
    {
      ppwsz = 0LL;
      (*(void (__fastcall **)(LPWSTR))(*(_QWORD *)v14 + 16LL))(v14);
    }
    ppwsz = 0LL;
    v16 = SHStrDupW(a2, &ppwsz);
    if ( v16 < 0 )
    {
      goto LABEL_9;
    }
    v16 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
            a1 + 1024,
            v15,
            (LPCWCH *)&ppwsz,
            &v26);
    if ( v16 < 0 )
    {
      CoTaskMemFree(ppwsz);
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8468LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v16);
      if ( v9 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
      }
      return (unsigned int)v16;
    }
  }
  v19 = v9[2];
  if ( v19 == v9[4]
    && (v21 = CTSimpleArray<Microsoft::WRL::ComPtr<ITaskbarLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>>::_EnsureCapacity(
                (__int64)(v9 + 1),
                v19 + 1,
                v12),
        v22 = v21,
        v21 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8471LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)v21);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
    }
    return v22;
  }
  else
  {
    v20 = (_QWORD *)(v9[1] + 8 * v9[2]++);
    if ( v20 )
    {
      *v20 = *a3;
    }
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
    }
    return 0LL;
  }
}
