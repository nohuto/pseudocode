/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x18001B254
 * Callers:
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x180100208 (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180100288 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x18001B708 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     memcpy_s @ 0x18001B7C8 (memcpy_s.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801477B0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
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
  unsigned __int64 v14; // r8
  char *v15; // rax
  char *v16; // rdi
  const void *v17; // r8
  rsize_t v18; // r14
  void *v19; // rdx
  DirectUI *v20; // rcx
  _QWORD *v21; // rcx
  size_t v22; // r8
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  char v28; // [rsp+70h] [rbp+8h] BYREF
  DWORD v29; // [rsp+74h] [rbp+Ch]

  *a2 = 0LL;
  v8 = 0LL;
  v9 = *((_QWORD *)this + 5);
  while ( (unsigned __int64)v8 < (unsigned __int64)(*((_QWORD *)this + 6) - v9) >> 4 )
  {
    v23 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((char *)v8 + 1);
    v24 = 2LL * (_QWORD)v8;
    if ( !*(_QWORD *)(v9 + 8 * v24) )
    {
      *(_QWORD *)(v9 + 8 * v24) = a3;
      *(_QWORD *)(v9 + 8 * v24 + 8) = a4;
      *a2 = v23;
      return;
    }
    v8 = v23;
  }
  v10 = *((_QWORD *)this + 7) - v9;
  if ( *((_QWORD *)this + 6) - v9 + 16 < v10 )
    goto LABEL_11;
  v11 = 16LL;
  if ( 2 * v10 > 0x10 )
    v11 = 2 * v10;
  if ( v10 >= v11 )
  {
LABEL_11:
    v21 = (_QWORD *)*((_QWORD *)this + 6);
    v22 = (*((_QWORD *)this + 7) - (_QWORD)v21) & -(__int64)((unsigned __int64)v21 < *((_QWORD *)this + 7));
    if ( v21 )
    {
      if ( v22 >= 0x10 )
      {
        *v21 = a3;
        v21[1] = a4;
LABEL_14:
        *((_QWORD *)this + 6) += 16LL;
        *a2 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
        return;
      }
      memset_0(v21, 0, v22);
      *(_DWORD *)_o__errno(v26, v25, v27) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(0LL, v10, v22) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_14;
  }
  v28 = 0;
  LastError = GetLastError();
  v29 = LastError;
  v13 = (v11 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  v15 = (char *)wil::details::ProcessHeapAlloc(0, v13, v14);
  v16 = v15;
  if ( v15 )
  {
    v17 = (const void *)*((_QWORD *)this + 5);
    v18 = *((_QWORD *)this + 6) - (_QWORD)v17;
    memcpy_s(v15, v13, v17, v18);
    v20 = (DirectUI *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = v16;
    if ( v20 )
      DirectUI::HFree(v20, v19);
    *((_QWORD *)this + 5) = v16;
    *((_QWORD *)this + 6) = &v16[v18];
    *((_QWORD *)this + 7) = &v16[v13];
    SetLastError(LastError);
    goto LABEL_11;
  }
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v28);
}
