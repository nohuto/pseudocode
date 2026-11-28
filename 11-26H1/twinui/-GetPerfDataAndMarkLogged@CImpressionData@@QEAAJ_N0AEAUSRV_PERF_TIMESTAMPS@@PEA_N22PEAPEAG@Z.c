/*
 * XREFs of ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x180198FF0
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801855C0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18011BE60 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CImpressionData::GetPerfDataAndMarkLogged(
        RTL_SRWLOCK *this,
        char a2,
        char a3,
        RTL_SRWLOCK *a4,
        bool *a5,
        bool *a6,
        bool *a7,
        unsigned __int16 **a8)
{
  bool *v8; // r14
  bool *v10; // r15
  bool *v11; // r12
  unsigned __int16 **v13; // r13
  PVOID Ptr; // rcx
  PVOID v17; // rax
  bool v18; // cf
  PVOID v19; // rax
  PVOID v20; // rdx
  PVOID v21; // rax
  PVOID v22; // rax
  PVOID v23; // rdx
  PVOID v24; // rax
  PVOID v25; // r8
  PVOID v26; // rax
  char v27; // r9
  bool *v28; // rcx
  PVOID v29; // rdx
  int v30; // edi

  v8 = a5;
  v10 = a6;
  v11 = a7;
  v13 = a8;
  *a5 = 0;
  *v10 = 0;
  *v11 = 0;
  *v13 = 0LL;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&a5, this + 2);
  Ptr = this[6].Ptr;
  a4->Ptr = Ptr;
  if ( !a2 || (v17 = Ptr, this[7].Ptr >= Ptr) )
    v17 = this[7].Ptr;
  a4[1].Ptr = v17;
  if ( !a2 || (v18 = this[8].Ptr < v17, v19 = Ptr, !v18) )
    v19 = this[8].Ptr;
  a4[2].Ptr = v19;
  if ( !a2 || (v20 = Ptr, this[9].Ptr >= v19) )
    v20 = this[9].Ptr;
  v21 = this[10].Ptr;
  a4[3].Ptr = v20;
  if ( v21 <= v20 )
    v21 = v20;
  a4[4].Ptr = v21;
  v22 = this[13].Ptr;
  if ( v22 <= Ptr )
    v22 = Ptr;
  a4[6].Ptr = v22;
  if ( !a2 || (v18 = this[14].Ptr < v20, v23 = Ptr, !v18) )
    v23 = this[14].Ptr;
  v24 = this[15].Ptr;
  a4[7].Ptr = v23;
  if ( v24 <= v23 )
    v24 = v23;
  a4[8].Ptr = v24;
  if ( !a2 || this[16].Ptr >= Ptr )
    Ptr = this[16].Ptr;
  v25 = this[17].Ptr;
  v26 = this[18].Ptr;
  a4[12].Ptr = Ptr;
  if ( v25 <= Ptr )
    v25 = Ptr;
  a4[11].Ptr = v25;
  if ( v26 < v23 )
  {
    if ( a2 || (v26 = v25, !BYTE3(this[20].Ptr)) )
      v26 = this[6].Ptr;
  }
  v27 = BYTE4(this[20].Ptr);
  v28 = (bool *)&this[20].Ptr + 5;
  v29 = this[6].Ptr;
  a4[9].Ptr = v26;
  a4[10].Ptr = v29;
  if ( v27 || *v28 )
  {
    if ( a3 )
    {
      a4[10].Ptr = v25;
    }
    else
    {
      if ( this[19].Ptr > v29 )
        v29 = this[19].Ptr;
      a4[10].Ptr = v29;
    }
  }
  a4[5].Ptr = this[12].Ptr;
  *v8 = (bool)this[20].Ptr;
  *v11 = *v28;
  *v10 = v27;
  v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[21].Ptr, v13);
  if ( v30 >= 0 )
    BYTE1(this[20].Ptr) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&a5);
  return (unsigned int)v30;
}
