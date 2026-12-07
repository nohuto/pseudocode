/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 * Callers:
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     _invalid_parameter_noinfo
 *     memcpy_s
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  DWORD LastError; // r13d
  unsigned __int64 v13; // rbp
  char *v14; // rax
  char *v15; // rdi
  const void *v16; // r8
  rsize_t v17; // r14
  void *v18; // rdx
  DirectUI *v19; // rcx
  _QWORD *v20; // rcx
  size_t v21; // r8
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  char v25; // [rsp+70h] [rbp+8h] BYREF
  DWORD v26; // [rsp+74h] [rbp+Ch]

  *a2 = 0LL;
  v8 = 0LL;
  v9 = *((_QWORD *)this + 5);
  while ( (unsigned __int64)v8 < (unsigned __int64)(*((_QWORD *)this + 6) - v9) >> 4 )
  {
    v22 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((char *)v8 + 1);
    v23 = 2LL * (_QWORD)v8;
    if ( !*(_QWORD *)(v9 + 8 * v23) )
    {
      *(_QWORD *)(v9 + 8 * v23) = a3;
      *(_QWORD *)(v9 + 8 * v23 + 8) = a4;
      *a2 = v22;
      return;
    }
    v8 = v22;
  }
  v10 = *((_QWORD *)this + 7) - v9;
  if ( *((_QWORD *)this + 6) - v9 + 16 < v10 )
  {
    goto LABEL_11;
  }
  v11 = 16LL;
  if ( 2 * v10 > 0x10 )
  {
    v11 = 2 * v10;
  }
  if ( v10 >= v11 )
  {
LABEL_11:
    v20 = (_QWORD *)*((_QWORD *)this + 6);
    v21 = (*((_QWORD *)this + 7) - (_QWORD)v20) & -(__int64)((unsigned __int64)v20 < *((_QWORD *)this + 7));
    if ( v20 )
    {
      if ( v21 >= 0x10 )
      {
        *v20 = a3;
        v20[1] = a4;
LABEL_14:
        *((_QWORD *)this + 6) += 16LL;
        *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
        return;
      }
      memset_0(v20, 0, v21);
      *(_DWORD *)_o__errno(v24) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(0LL) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_14;
  }
  v25 = 0;
  LastError = GetLastError();
  v26 = LastError;
  v13 = (v11 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  v14 = (char *)wil::details::ProcessHeapAlloc(0, v13);
  v15 = v14;
  if ( v14 )
  {
    v16 = (const void *)*((_QWORD *)this + 5);
    v17 = *((_QWORD *)this + 6) - (_QWORD)v16;
    memcpy_s(v14, v13, v16, v17);
    v19 = (DirectUI *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = v15;
    if ( v19 )
    {
      DirectUI::HFree(v19, v18);
    }
    *((_QWORD *)this + 5) = v15;
    *((_QWORD *)this + 6) = &v15[v17];
    *((_QWORD *)this + 7) = &v15[v13];
    SetLastError(LastError);
    goto LABEL_11;
  }
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v25);
}
