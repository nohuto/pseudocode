/*
 * XREFs of ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ??$?RG$0A@@?$default_delete@$$BY0A@G@std@@QEBAXPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ
 *     ??4?$ComPtr@UIQueryHelper@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CQueryKnownGameList::GetProcessParentDirectoryByPID(
        _RTL_CRITICAL_SECTION *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rax
  unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // rdi
  int ProcessImageInfoByPID; // esi
  unsigned __int16 *v13; // rdi
  __int64 v14; // rax
  unsigned __int16 *v15; // r12
  __int64 v16; // rcx
  unsigned __int16 v17[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1012LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v19 = 0LL;
  wil::EnterCriticalSection((_RTL_CRITICAL_SECTION **)&v18, this + 19);
  Microsoft::WRL::ComPtr<KnownGameList::IQueryHelper>::operator=(&v19, (__int64 *)&this[18].SpinCount);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v18);
  v7 = v19;
  if ( v19 )
  {
    *(_DWORD *)v17 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 *))(*(_QWORD *)v19 + 48LL))(
           v19,
           a2,
           0LL,
           v17);
    if ( (v8 & 0x80000000) != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      return v8;
    }
    v9 = 2LL * *(unsigned int *)v17;
    if ( !is_mul_ok(*(unsigned int *)v17, 2uLL) )
    {
      v9 = -1LL;
    }
    v10 = (unsigned __int16 *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v18 = v10;
    if ( !v10 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1028LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v18);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      return v8;
    }
    ProcessImageInfoByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v7 + 48LL))(
                              v7,
                              a2,
                              v10,
                              v17);
    if ( ProcessImageInfoByPID < 0 )
    {
      std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v18);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      return (unsigned int)ProcessImageInfoByPID;
    }
    v18 = 0LL;
    *a3 = v11;
  }
  else
  {
    *(_DWORD *)v17 = 260;
    v13 = (unsigned __int16 *)operator new[](520LL, (const struct std::nothrow_t *)&std::nothrow);
    v18 = v13;
    if ( !v13 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1041LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v18);
      return v8;
    }
    ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, 0LL, 0LL, (char *)v13, v17);
    if ( ProcessImageInfoByPID == -2147024774 )
    {
      v14 = 2LL * *(unsigned int *)v17;
      if ( !is_mul_ok(*(unsigned int *)v17, 2uLL) )
      {
        v14 = -1LL;
      }
      v15 = (unsigned __int16 *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
      v18 = v15;
      std::default_delete<unsigned short [0]>::operator()<unsigned short,0>(v16, v13);
      if ( !v15 )
      {
        v8 = ProcessImageInfoByPID - 108;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1048LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)(ProcessImageInfoByPID - 108));
        std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v18);
        return v8;
      }
      ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, 0LL, 0LL, (char *)v15, v17);
      v13 = v15;
    }
    if ( ProcessImageInfoByPID < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1052LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)ProcessImageInfoByPID);
      std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v18);
      return (unsigned int)ProcessImageInfoByPID;
    }
    v18 = 0LL;
    *a3 = v13;
  }
  std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v18);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
