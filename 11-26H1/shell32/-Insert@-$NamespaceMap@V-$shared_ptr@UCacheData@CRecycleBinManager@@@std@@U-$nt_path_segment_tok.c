/*
 * XREFs of ?Insert@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@QEAAXPEAUHSTRING__@@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@@Z @ 0x180053C84
 * Callers:
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x1800F62B0 (-_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z.c)
 * Callees:
 *     ?FindChildNode@?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@AEBA?AV?$tuple@_NV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVHString@Wrappers@WRL@Microsoft@@V?$NamespaceMap@V?$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U?$nt_path_segment_tokenizer@G@@@Utilities@WindowsStorage@@@std@@@std@@@std@@@std@@V12@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@5@_N@Z @ 0x180053D74 (-FindChildNode@-$NamespaceMap@V-$shared_ptr@UCacheData@CRecycleBinManager@@@std@@U-$nt_path_segm.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800546AC (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18023068C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::Insert(
        __int64 a1,
        HSTRING a2,
        _QWORD *a3)
{
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12; // rcx
  __int64 v13; // r8
  _QWORD v14[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v15[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]
  char v17; // [rsp+40h] [rbp-28h]
  _QWORD *v18; // [rsp+48h] [rbp-20h]
  UINT32 length; // [rsp+50h] [rbp-18h] BYREF

  v18 = a3;
  length = 0;
  v14[0] = WindowsGetStringRawBuffer(a2, &length);
  v14[1] = length;
  LOBYTE(v5) = 1;
  ((void (__fastcall *)(__int64, _BYTE *, _QWORD *, __int64))WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::FindChildNode)(
    a1,
    v15,
    v14,
    v5);
  if ( !v17 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v6);
  v7 = v16;
  v8 = (_QWORD *)(v16 + 40);
  if ( *(_BYTE *)(v16 + 56) )
  {
    v9 = a3[1];
    if ( v9 )
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v10 = a3[1];
    *v8 = *a3;
    v11 = *(std::_Ref_count_base **)(v7 + 48);
    *(_QWORD *)(v7 + 48) = v10;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
  }
  else
  {
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v8, a3);
    *(_BYTE *)(v13 + 56) = 1;
  }
  v12 = (std::_Ref_count_base *)a3[1];
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
}
