/*
 * XREFs of ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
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
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rax
  char v27; // r9
  bool *v28; // rcx
  unsigned __int64 v29; // rdx
  int v30; // edi

  v8 = a5;
  v10 = a6;
  v11 = a7;
  v13 = a8;
  *a5 = 0;
  *v10 = 0;
  *v11 = 0;
  *v13 = 0LL;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&a5, (RTL_SRWLOCK *)this + 2);
  v16 = *((_QWORD *)this + 6);
  *(_QWORD *)a4 = v16;
  if ( !a2 || (v17 = v16, *((_QWORD *)this + 7) >= v16) )
  {
    v17 = *((_QWORD *)this + 7);
  }
  *((_QWORD *)a4 + 1) = v17;
  if ( !a2 || (v18 = *((_QWORD *)this + 8) < v17, v19 = v16, !v18) )
  {
    v19 = *((_QWORD *)this + 8);
  }
  *((_QWORD *)a4 + 2) = v19;
  if ( !a2 || (v20 = v16, *((_QWORD *)this + 9) >= v19) )
  {
    v20 = *((_QWORD *)this + 9);
  }
  v21 = *((_QWORD *)this + 10);
  *((_QWORD *)a4 + 3) = v20;
  if ( v21 <= v20 )
  {
    v21 = v20;
  }
  *((_QWORD *)a4 + 4) = v21;
  v22 = *((_QWORD *)this + 13);
  if ( v22 <= v16 )
  {
    v22 = v16;
  }
  *((_QWORD *)a4 + 6) = v22;
  if ( !a2 || (v18 = *((_QWORD *)this + 14) < v20, v23 = v16, !v18) )
  {
    v23 = *((_QWORD *)this + 14);
  }
  v24 = *((_QWORD *)this + 15);
  *((_QWORD *)a4 + 7) = v23;
  if ( v24 <= v23 )
  {
    v24 = v23;
  }
  *((_QWORD *)a4 + 8) = v24;
  if ( !a2 || *((_QWORD *)this + 16) >= v16 )
  {
    v16 = *((_QWORD *)this + 16);
  }
  v25 = *((_QWORD *)this + 17);
  v26 = *((_QWORD *)this + 18);
  *((_QWORD *)a4 + 12) = v16;
  if ( v25 <= v16 )
  {
    v25 = v16;
  }
  *((_QWORD *)a4 + 11) = v25;
  if ( v26 < v23 )
  {
    if ( a2 || (v26 = v25, !*((_BYTE *)this + 163)) )
    {
      v26 = *((_QWORD *)this + 6);
    }
  }
  v27 = *((_BYTE *)this + 164);
  v28 = (bool *)this + 165;
  v29 = *((_QWORD *)this + 6);
  *((_QWORD *)a4 + 9) = v26;
  *((_QWORD *)a4 + 10) = v29;
  if ( v27 || *v28 )
  {
    if ( a3 )
    {
      *((_QWORD *)a4 + 10) = v25;
    }
    else
    {
      if ( *((_QWORD *)this + 19) > v29 )
      {
        v29 = *((_QWORD *)this + 19);
      }
      *((_QWORD *)a4 + 10) = v29;
    }
  }
  *((_QWORD *)a4 + 5) = *((_QWORD *)this + 12);
  *v8 = *((_BYTE *)this + 160);
  *v11 = *v28;
  *v10 = v27;
  v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
          (RTL_SRWLOCK *)this + 21,
          v13);
  if ( v30 >= 0 )
  {
    *((_BYTE *)this + 161) = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&a5);
  return (unsigned int)v30;
}
