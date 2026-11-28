/*
 * XREFs of ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x180227900
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180213FE0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18002A078 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 */

__int64 __fastcall CImpressionData::GetPerfDataAndMarkLogged(
        CImpressionData *this,
        char a2,
        char a3,
        struct SRV_PERF_TIMESTAMPS *a4,
        bool *a5,
        bool *a6,
        bool *a7,
        unsigned __int16 **a8)
{
  bool *v8; // r14
  bool *v10; // r15
  bool *v11; // r12
  unsigned __int16 **v13; // r13
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  bool v18; // cf
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  bool v21; // cc
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  char v29; // r8
  int v30; // edi

  v8 = a5;
  v10 = a6;
  v11 = a7;
  v13 = a8;
  *a5 = 0;
  *v10 = 0;
  *v11 = 0;
  *v13 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 2, (RTL_SRWLOCK **)&a5);
  v16 = *((_QWORD *)this + 6);
  *(_QWORD *)a4 = v16;
  if ( !a2 || (v17 = v16, *((_QWORD *)this + 7) >= v16) )
    v17 = *((_QWORD *)this + 7);
  *((_QWORD *)a4 + 1) = v17;
  if ( !a2 || (v18 = *((_QWORD *)this + 8) < v17, v19 = v16, !v18) )
    v19 = *((_QWORD *)this + 8);
  *((_QWORD *)a4 + 2) = v19;
  if ( !a2 || (v20 = v16, *((_QWORD *)this + 9) >= v19) )
    v20 = *((_QWORD *)this + 9);
  v21 = *((_QWORD *)this + 10) <= v20;
  v22 = v20;
  *((_QWORD *)a4 + 3) = v20;
  if ( !v21 )
    v22 = *((_QWORD *)this + 10);
  v21 = *((_QWORD *)this + 13) <= v16;
  *((_QWORD *)a4 + 4) = v22;
  v23 = v16;
  if ( !v21 )
    v23 = *((_QWORD *)this + 13);
  *((_QWORD *)a4 + 6) = v23;
  if ( !a2 || (v24 = v16, *((_QWORD *)this + 14) >= v20) )
    v24 = *((_QWORD *)this + 14);
  v21 = *((_QWORD *)this + 15) <= v24;
  v25 = v24;
  *((_QWORD *)a4 + 7) = v24;
  if ( !v21 )
    v25 = *((_QWORD *)this + 15);
  *((_QWORD *)a4 + 8) = v25;
  if ( !a2 || (v26 = v16, *((_QWORD *)this + 16) >= v16) )
    v26 = *((_QWORD *)this + 16);
  v27 = *((_QWORD *)this + 17);
  *((_QWORD *)a4 + 12) = v26;
  if ( v27 > v26 )
    v26 = v27;
  v28 = *((_QWORD *)this + 18);
  *((_QWORD *)a4 + 11) = v26;
  if ( v28 < v24 )
  {
    if ( a2 || (v28 = v26, !*((_BYTE *)this + 163)) )
      v28 = v16;
  }
  v29 = *((_BYTE *)this + 164);
  *((_QWORD *)a4 + 9) = v28;
  *((_QWORD *)a4 + 10) = v16;
  if ( v29 || *((_BYTE *)this + 165) )
  {
    if ( a3 )
    {
      *((_QWORD *)a4 + 10) = v26;
    }
    else
    {
      if ( *((_QWORD *)this + 19) > v16 )
        v16 = *((_QWORD *)this + 19);
      *((_QWORD *)a4 + 10) = v16;
    }
  }
  *((_QWORD *)a4 + 5) = *((_QWORD *)this + 12);
  *v8 = *((_BYTE *)this + 160);
  *v11 = *((_BYTE *)this + 165);
  *v10 = v29;
  v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
          (__int64 *)this + 21,
          v13);
  if ( v30 >= 0 )
    *((_BYTE *)this + 161) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock((RTL_SRWLOCK **)&a5);
  return (unsigned int)v30;
}
