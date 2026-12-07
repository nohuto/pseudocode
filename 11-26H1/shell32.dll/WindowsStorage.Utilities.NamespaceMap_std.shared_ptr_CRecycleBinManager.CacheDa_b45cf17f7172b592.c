/*
 * XREFs of ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z
 * Callers:
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Insert(
        __int64 a1,
        HSTRING a2,
        _QWORD *a3)
{
  PCWSTR StringRawBuffer; // rax
  __int64 v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  std::_Ref_count_base *v11; // rcx
  __int64 v12; // r8
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v14[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]
  char v16; // [rsp+40h] [rbp-28h]
  _QWORD *v17; // [rsp+48h] [rbp-20h]
  UINT32 length; // [rsp+50h] [rbp-18h] BYREF

  v17 = a3;
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, &length);
  WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::FindChildNode(
    a1,
    (__int64)v14,
    &v13,
    1,
    (__int64)StringRawBuffer,
    length);
  if ( !v16 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v6 = v15;
  v7 = (_QWORD *)(v15 + 40);
  if ( *(_BYTE *)(v15 + 56) )
  {
    v8 = a3[1];
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    }
    v9 = a3[1];
    *v7 = *a3;
    v10 = *(std::_Ref_count_base **)(v6 + 48);
    *(_QWORD *)(v6 + 48) = v9;
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
  }
  else
  {
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v7, a3);
    *(_BYTE *)(v12 + 56) = 1;
  }
  v11 = (std::_Ref_count_base *)a3[1];
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
}
