/*
 * XREFs of ?GetPropertyStore@CAppsFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18002BBD0 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 */

__int64 __fastcall CAppsFolderPropertyStoreFactory::GetPropertyStore(
        CAppsFolderPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  char v6; // si
  DWORD CurrentThreadId; // edi
  unsigned __int64 v9; // rbx
  _QWORD *i; // rcx
  __int64 v11; // r8
  int MergedPropertyStore; // eax
  unsigned int v13; // ebx
  signed __int64 v15; // rax
  int v16; // [rsp+30h] [rbp-50h] BYREF
  const char *v17; // [rsp+38h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-40h]
  char v19; // [rsp+48h] [rbp-38h]
  _QWORD v20[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h]
  DWORD v22; // [rsp+68h] [rbp-18h]
  int *v23; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v6 = a2;
  v16 = 0;
  v18 = 0LL;
  v20[0] = 0LL;
  v21 = 0LL;
  v22 = 0;
  v20[1] = CLauncherTelemetry::Instance();
  v23 = &v16;
  v19 = 0;
  v17 = "AppsFolder_GetPropertyStore";
  CurrentThreadId = GetCurrentThreadId();
  v9 = CurrentThreadId % 0x14uLL;
  for ( i = (_QWORD *)wil::details::g_threadFailureCallbacks[v9]; i; i = (_QWORD *)i[2] )
  {
    if ( *((_DWORD *)i + 2) == CurrentThreadId )
      goto LABEL_4;
  }
  i = malloc(0x18uLL);
  if ( i )
  {
    *i = 0LL;
    i[2] = 0LL;
    *((_DWORD *)i + 2) = CurrentThreadId;
    _m_prefetchw(&wil::details::g_threadFailureCallbacks[v9]);
    do
    {
      v15 = wil::details::g_threadFailureCallbacks[v9];
      i[2] = v15;
    }
    while ( v15 != _InterlockedCompareExchange64(&wil::details::g_threadFailureCallbacks[v9], (signed __int64)i, v15) );
  }
  else
  {
    i = 0LL;
  }
LABEL_4:
  v20[0] = i;
  if ( i )
  {
    v21 = *i;
    *i = v20;
    v22 = GetCurrentThreadId();
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_GetPropertyStore_Start);
  *a5 = 0LL;
  if ( (v6 & 2) != 0 )
  {
    v13 = -2147024891;
  }
  else
  {
    v11 = 3LL;
    if ( (v6 & 8) == 0 )
      v11 = 11LL;
    MergedPropertyStore = CAppsFolder::CreateMergedPropertyStore(
                            *((_QWORD *)this + 2),
                            *((_QWORD *)this + 3),
                            v11,
                            a4,
                            a5);
    v13 = MergedPropertyStore;
    if ( MergedPropertyStore < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4AD,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)MergedPropertyStore);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_GetPropertyStore_Stop);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v16);
  return v13;
}
