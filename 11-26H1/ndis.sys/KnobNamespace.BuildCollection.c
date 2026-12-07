/*
 * XREFs of ?BuildCollection@KnobNamespace@@AEAAJPEBUKnobDescriptor@@_K_NP6AEPEAX0AEA_K@ZP6AJ301@Z3@Z
 * Callers:
 *     ?AddKnobCollection@KnobNamespace@@QEAAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     ?ndisReinitializeHistograms@@YAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CommitUpdatedKnobValues@KnobCollection@@QEAAX_N@Z
 *     ?Create@KnobCollection@@SAPEAV1@PEAVKnobNamespace@@PEBUKnobDescriptor@@_KP6AEPEAX1AEA_K@ZP6AJ312@Z3@Z
 *     ?PrepareUpdatedKnobValues@KnobCollection@@QEAAXAEAUKnobTransaction@@@Z
 *     ?SetCurrentValue@KnobDescriptor@@QEBAX_K@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Si
 */

__int64 __fastcall KnobNamespace::BuildCollection(
        KnobNamespace *this,
        struct KnobDescriptor *a2,
        __int64 a3,
        unsigned __int8 (*a4)(void *, const struct KnobDescriptor *, unsigned __int64 *),
        unsigned __int8 (*a5)(void *, const struct KnobDescriptor *, unsigned __int64 *),
        int (*a6)(void *, const struct KnobDescriptor *, unsigned __int64))
{
  char v6; // bp
  struct KnobDescriptor *v10; // r14
  __int64 v11; // r15
  struct KnobCollection *v12; // rax
  KnobCollection *v13; // rbx
  int v14; // r14d
  KPushLock *p_m_lock; // rdi
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *p_m_collectionList; // rsi
  _LIST_ENTRY *v19; // rbx
  char v20[8]; // [rsp+28h] [rbp-60h]
  __int128 v21; // [rsp+40h] [rbp-48h] BYREF
  char v22; // [rsp+50h] [rbp-38h]

  v6 = (char)a4;
  if ( a3 )
  {
    v10 = a2;
    v11 = a3;
    do
    {
      KnobDescriptor::SetCurrentValue(v10, v10->DefaultValue);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_Si(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          1u,
          0xAu,
          (LPGUID)&WPP_1cc6a0a69d4d33edc5e419684ff2d750_Traceguids,
          v10->Name,
          v10->DefaultValue);
      }
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  v12 = KnobCollection::Create(this, a2, a3, a4, a6);
  v13 = v12;
  if ( !v12 )
  {
    return 3221225626LL;
  }
  v22 = 0;
  v21 = 0LL;
  v14 = (*(__int64 (__fastcall **)(struct KnobCollection *, __int64, __int128 *))(*(_QWORD *)v12 + 8LL))(v12, 1LL, &v21);
  p_m_lock = &this->m_lock;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&this->m_lock, 0);
  if ( v14 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = v14;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        0xBu,
        (LPGUID)&WPP_1cc6a0a69d4d33edc5e419684ff2d750_Traceguids,
        *(_QWORD *)v20);
    }
  }
  else
  {
    KnobCollection::PrepareUpdatedKnobValues(v13, (struct KnobTransaction *)&v21);
    KnobCollection::CommitUpdatedKnobValues(v13, 1);
  }
  if ( v6 )
  {
    Blink = this->m_collectionList.Blink;
    p_m_collectionList = &this->m_collectionList;
    v19 = (_LIST_ENTRY *)((char *)v13 + 8);
    if ( Blink->Flink != p_m_collectionList )
    {
      __fastfail(3u);
    }
    v19->Flink = p_m_collectionList;
    v19->Blink = Blink;
    Blink->Flink = v19;
    p_m_collectionList->Blink = v19;
    ExReleasePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
    KeLeaveCriticalRegion();
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v21 + 1);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v21);
  }
  else
  {
    ExReleasePushLockExclusiveEx((PULONG_PTR)&this->m_lock, 0);
    KeLeaveCriticalRegion();
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v21 + 1);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v21);
    (**(void (__fastcall ***)(KnobCollection *, __int64))v13)(v13, 1LL);
  }
  return 0LL;
}
