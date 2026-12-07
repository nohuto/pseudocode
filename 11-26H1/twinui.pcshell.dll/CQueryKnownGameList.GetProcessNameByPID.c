/*
 * XREFs of ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ??$?RG$0A@@?$default_delete@$$BY0A@G@std@@QEBAXPEAG@Z
 *     ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CQueryKnownGameList::GetProcessNameByPID(
        _RTL_CRITICAL_SECTION *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  unsigned __int16 *v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // rdi
  unsigned __int16 *SpinCount; // rsi
  unsigned int v10; // edi
  __int64 v11; // rax
  unsigned __int16 *v12; // rax
  const unsigned __int16 *v13; // rdi
  int ProcessImageInfoByPID; // esi
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rdi
  __int64 v17; // rax
  unsigned __int16 *v18; // r12
  __int64 v19; // rcx
  unsigned __int16 v20[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v22; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      869LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v7 = 0LL;
  v22 = 0LL;
  v8 = this + 19;
  EnterCriticalSection(this + 19);
  SpinCount = (unsigned __int16 *)this[18].SpinCount;
  if ( SpinCount )
  {
    v21 = SpinCount;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
    v7 = SpinCount;
    v22 = SpinCount;
  }
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  if ( v7 )
  {
    *(_DWORD *)v20 = 0;
    v10 = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD, _QWORD, unsigned __int16 *))(*(_QWORD *)v7 + 24LL))(
            v7,
            a2,
            0LL,
            v20);
    if ( (v10 & 0x80000000) != 0 )
    {
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v7 + 16LL))(v7);
      return v10;
    }
    v11 = 2LL * *(unsigned int *)v20;
    if ( !is_mul_ok(*(unsigned int *)v20, 2uLL) )
    {
      v11 = -1LL;
    }
    v12 = (unsigned __int16 *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    v21 = v12;
    if ( !v12 )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        885LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v21);
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v7 + 16LL))(v7);
      return v10;
    }
    ProcessImageInfoByPID = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v7 + 24LL))(
                              v7,
                              a2,
                              v12,
                              v20);
    if ( ProcessImageInfoByPID < 0 )
    {
      std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v21);
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v7 + 16LL))(v7);
      return (unsigned int)ProcessImageInfoByPID;
    }
    v21 = 0LL;
    *a3 = v13;
    std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v21);
  }
  else
  {
    *(_DWORD *)v20 = 260;
    v15 = (unsigned __int16 *)operator new[](520LL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    v21 = v15;
    if ( !v15 )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        898LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v21);
      return v10;
    }
    ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, v15, v20, 0LL, 0LL);
    if ( ProcessImageInfoByPID == -2147024774 )
    {
      v17 = 2LL * *(unsigned int *)v20;
      if ( !is_mul_ok(*(unsigned int *)v20, 2uLL) )
      {
        v17 = -1LL;
      }
      v18 = (unsigned __int16 *)operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
      v21 = v18;
      std::default_delete<unsigned short [0]>::operator()<unsigned short,0>(v19, v16);
      if ( !v18 )
      {
        v10 = ProcessImageInfoByPID - 108;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          904LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)(ProcessImageInfoByPID - 108));
        std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v21);
        return v10;
      }
      ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, v18, v20, 0LL, 0LL);
      v16 = v18;
    }
    if ( ProcessImageInfoByPID < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        908LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)ProcessImageInfoByPID);
      std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&v21);
      return (unsigned int)ProcessImageInfoByPID;
    }
    *a3 = v16;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
