/*
 * XREFs of ?GetPropertyStoreForKeys@CAppsFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B730
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18002BBD0 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 */

__int64 __fastcall CAppsFolderPropertyStoreFactory::GetPropertyStoreForKeys(
        CAppsFolderPropertyStoreFactory *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  char v6; // r15
  __int64 v7; // rbx
  DWORD CurrentThreadId; // edi
  unsigned __int64 v11; // r8
  _QWORD *v12; // rcx
  signed __int64 *v13; // rsi
  unsigned int v14; // edi
  int v15; // r11d
  int v16; // edx
  __int64 v17; // r8
  PROPERTYKEY **v18; // rax
  PROPERTYKEY *v19; // rcx
  __int64 v20; // r10
  int MergedPropertyStore; // eax
  unsigned int v22; // ebx
  signed __int64 v24; // rax
  int v25; // [rsp+30h] [rbp-68h] BYREF
  const char *v26; // [rsp+38h] [rbp-60h]
  __int64 v27; // [rsp+40h] [rbp-58h]
  char v28; // [rsp+48h] [rbp-50h]
  _QWORD v29[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v30; // [rsp+60h] [rbp-38h]
  DWORD v31; // [rsp+68h] [rbp-30h]
  int *v32; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = a4;
  v7 = a3;
  v29[1] = CLauncherTelemetry::Instance();
  v28 = 0;
  v32 = &v25;
  v25 = 0;
  v26 = "AppsFolder_GetPropertyStoreForKeys";
  v27 = 0LL;
  v29[0] = 0LL;
  v30 = 0LL;
  v31 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v11 = CurrentThreadId % 0x14uLL;
  v12 = (_QWORD *)wil::details::g_threadFailureCallbacks[v11];
  v13 = &wil::details::g_threadFailureCallbacks[v11];
  if ( v12 )
  {
    while ( *((_DWORD *)v12 + 2) != CurrentThreadId )
    {
      v12 = (_QWORD *)v12[2];
      if ( !v12 )
        goto LABEL_27;
    }
  }
  else
  {
LABEL_27:
    v12 = malloc(0x18uLL);
    if ( v12 )
    {
      *v12 = 0LL;
      *((_DWORD *)v12 + 2) = CurrentThreadId;
      v12[2] = 0LL;
      _m_prefetchw(v13);
      do
      {
        v24 = *v13;
        v12[2] = *v13;
      }
      while ( v24 != _InterlockedCompareExchange64(v13, (signed __int64)v12, v24) );
    }
    else
    {
      v12 = 0LL;
    }
  }
  v29[0] = v12;
  if ( v12 )
  {
    v30 = *v12;
    *v12 = v29;
    v31 = GetCurrentThreadId();
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_GetPropertyStoreForKeys_Start);
  v14 = 0;
  if ( (_DWORD)v7 )
  {
    do
    {
      v15 = 0;
      v16 = 0;
      v17 = 0LL;
      v18 = &off_180613FC0;
      while ( 1 )
      {
        v19 = *v18;
        if ( (*v18)->pid == a2->pid )
        {
          v20 = *(_QWORD *)&v19->fmtid.Data1 - *(_QWORD *)&a2->fmtid.Data1;
          if ( *(_QWORD *)&v19->fmtid.Data1 == *(_QWORD *)&a2->fmtid.Data1 )
            v20 = *(_QWORD *)v19->fmtid.Data4 - *(_QWORD *)a2->fmtid.Data4;
          if ( !v20 )
            break;
        }
        ++v16;
        ++v17;
        v18 += 2;
        if ( (unsigned __int64)v16 >= 0x2B )
          goto LABEL_16;
      }
      v15 = *((_DWORD *)&off_180613FC0 + 4 * v17 + 2);
LABEL_16:
      v14 |= v15;
      ++a2;
      --v7;
    }
    while ( v7 );
  }
  *a6 = 0LL;
  if ( (v6 & 2) != 0 )
  {
    v22 = -2147024891;
  }
  else if ( v14 )
  {
    MergedPropertyStore = CAppsFolder::CreateMergedPropertyStore(
                            *((_QWORD *)this + 2),
                            *((_QWORD *)this + 3),
                            v14,
                            a5,
                            a6);
    v22 = MergedPropertyStore;
    if ( MergedPropertyStore < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4C2,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)MergedPropertyStore);
  }
  else
  {
    v22 = -2147023728;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_GetPropertyStoreForKeys_Stop, v14);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v25);
  return v22;
}
