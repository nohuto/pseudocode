/*
 * XREFs of ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z @ 0x18009CA2C
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18009D240 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?LibraryQueryFolder_CreateFilterCondition@LibraryQueryFolderTelemetry@@SAXXZ @ 0x18006FC30 (-LibraryQueryFolder_CreateFilterCondition@LibraryQueryFolderTelemetry@@SAXXZ.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x18009BC30 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x18009C608 (--$_Destroy_range@V-$allocator@V-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@.c)
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z @ 0x18009C640 (--$_Emplace_reallocate@AEBV-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@-$vector@.c)
 *     GetConditionValue @ 0x18009C7A8 (GetConditionValue.c)
 *     GetPropertyKey @ 0x18009CEC0 (GetPropertyKey.c)
 *     GetOperand @ 0x18009D148 (GetOperand.c)
 *     ??0?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1801B089C (--0-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall LibraryQueryFolder::CreateFilterCondition(
        LibraryQueryFolder *this,
        struct IPropertyBag *a2,
        struct ICondition **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  unsigned int i; // ebx
  int PropertyKey; // eax
  unsigned int v10; // edi
  int Operand; // eax
  int ConditionValue; // eax
  int v13; // eax
  int v15; // eax
  struct ICondition **v16[2]; // [rsp+70h] [rbp-39h] BYREF
  struct ICondition **v17; // [rsp+80h] [rbp-29h]
  LPVOID ppv; // [rsp+88h] [rbp-21h] BYREF
  DWORD value; // [rsp+90h] [rbp-19h] BYREF
  unsigned int v20; // [rsp+94h] [rbp-15h] BYREF
  __int64 v21; // [rsp+98h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-9h] BYREF
  int v23; // [rsp+B8h] [rbp+Fh] BYREF
  __int128 v24; // [rsp+BCh] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  LibraryQueryFolderTelemetry::LibraryQueryFolder_CreateFilterCondition();
  value = 0;
  v5 = PSPropertyBag_ReadDWORD(a2, L"LeafConditionCount", &value);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AA,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  ppv = 0LL;
  v7 = CoCreateInstance(
         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0LL,
         1u,
         &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AD,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v7);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    return v6;
  }
  *(_OWORD *)v16 = 0LL;
  v17 = 0LL;
  for ( i = 0; (int)i < (int)value; ++i )
  {
    v23 = 0;
    v24 = 0LL;
    PropertyKey = GetPropertyKey(i, a2, &v23);
    v10 = PropertyKey;
    if ( PropertyKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B3,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)PropertyKey);
      if ( v16[0] )
      {
        std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(
          (__int64 *)v16[0],
          (__int64 *)v16[1]);
        std::_Deallocate<16>(v16[0], ((char *)v17 - (char *)v16[0]) & 0xFFFFFFFFFFFFFFF8uLL);
        *(_OWORD *)v16 = 0LL;
        v17 = 0LL;
      }
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return v10;
    }
    v20 = 0;
    Operand = GetOperand(i, a2, &v20);
    v10 = Operand;
    if ( Operand < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B6,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)Operand);
      if ( v16[0] )
      {
        std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(
          (__int64 *)v16[0],
          (__int64 *)v16[1]);
        std::_Deallocate<16>(v16[0], ((char *)v17 - (char *)v16[0]) & 0xFFFFFFFFFFFFFFF8uLL);
        *(_OWORD *)v16 = 0LL;
        v17 = 0LL;
      }
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return v10;
    }
    pvar.vt = 0;
    ConditionValue = GetConditionValue(i, a2, &pvar);
    v10 = ConditionValue;
    if ( ConditionValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B9,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)ConditionValue);
LABEL_39:
      PropVariantClear(&pvar);
      if ( v16[0] )
      {
        std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(
          (__int64 *)v16[0],
          (__int64 *)v16[1]);
        std::_Deallocate<16>(v16[0], ((char *)v17 - (char *)v16[0]) & 0xFFFFFFFFFFFFFFF8uLL);
        v17 = 0LL;
        *(_OWORD *)v16 = 0LL;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return v10;
    }
    v21 = 0LL;
    v13 = (*(__int64 (__fastcall **)(LPVOID, int *, _QWORD, PROPVARIANT *, _QWORD, const WCHAR *, _QWORD, _QWORD, _QWORD, _DWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 112LL))(
            ppv,
            &v23,
            v20,
            &pvar,
            0LL,
            &pszStart,
            0LL,
            0LL,
            0LL,
            0,
            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            &v21);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BD,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v13);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
      goto LABEL_39;
    }
    if ( v16[1] == v17 )
      std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<ICondition,wil::err_returncode_policy> const &>(
        (__int64 **)v16,
        (__int64 *)v16[1],
        &v21);
    else
      wil::com_ptr_t<ICondition,wil::err_returncode_policy>::com_ptr_t<ICondition,wil::err_returncode_policy>(
        v16[1]++,
        &v21);
    if ( v21 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    PropVariantClear(&pvar);
  }
  v15 = SHCombineMultipleConditions(
          1u,
          v16[0],
          v16[1] - v16[0],
          &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
          (void **)a3);
  v6 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C2,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v15);
    if ( v16[0] )
    {
      std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(
        (__int64 *)v16[0],
        (__int64 *)v16[1]);
      std::_Deallocate<16>(v16[0], ((char *)v17 - (char *)v16[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      *(_OWORD *)v16 = 0LL;
      v17 = 0LL;
    }
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    return v6;
  }
  if ( v16[0] )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(
      (__int64 *)v16[0],
      (__int64 *)v16[1]);
    std::_Deallocate<16>(v16[0], ((char *)v17 - (char *)v16[0]) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_OWORD *)v16 = 0LL;
    v17 = 0LL;
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return 0LL;
}
