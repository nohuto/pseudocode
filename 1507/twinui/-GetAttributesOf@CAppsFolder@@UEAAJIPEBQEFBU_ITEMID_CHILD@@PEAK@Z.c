/*
 * XREFs of ?GetAttributesOf@CAppsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18002D620
 * Callers:
 *     ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18002DB10 (-ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIV.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 */

__int64 __fastcall CAppsFolder::GetAttributesOf(
        CAppsFolder *this,
        int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v8; // r8
  _QWORD *v9; // rcx
  signed __int64 *v10; // r14
  unsigned int v11; // ebx
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rax
  signed __int64 v15; // rax
  int v16; // [rsp+20h] [rbp-68h] BYREF
  const char *v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]
  char v19; // [rsp+38h] [rbp-50h]
  _QWORD v20[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+50h] [rbp-38h]
  DWORD v22; // [rsp+58h] [rbp-30h]
  int *v23; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v20[1] = CLauncherTelemetry::Instance();
  v19 = 0;
  v23 = &v16;
  v16 = 0;
  v17 = "AppsFolder_GetAttributesOf";
  v18 = 0LL;
  v20[0] = 0LL;
  v21 = 0LL;
  v22 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v8 = CurrentThreadId % 0x14uLL;
  v9 = (_QWORD *)wil::details::g_threadFailureCallbacks[v8];
  v10 = &wil::details::g_threadFailureCallbacks[v8];
  if ( v9 )
  {
    while ( *((_DWORD *)v9 + 2) != CurrentThreadId )
    {
      v9 = (_QWORD *)v9[2];
      if ( !v9 )
        goto LABEL_15;
    }
  }
  else
  {
LABEL_15:
    v9 = malloc(0x18uLL);
    if ( v9 )
    {
      *v9 = 0LL;
      *((_DWORD *)v9 + 2) = CurrentThreadId;
      v9[2] = 0LL;
      _m_prefetchw(v10);
      do
      {
        v15 = *v10;
        v9[2] = *v10;
      }
      while ( v15 != _InterlockedCompareExchange64(v10, (signed __int64)v9, v15) );
    }
    else
    {
      v9 = 0LL;
    }
  }
  v20[0] = v9;
  if ( v9 )
  {
    v21 = *v9;
    *v9 = v20;
    v22 = GetCurrentThreadId();
  }
  v11 = -2147024809;
  if ( a2 == 1 )
  {
    v12 = (unsigned __int16 *)*a3;
    if ( *a3
      && *v12 >= 0x16u
      && *(_DWORD *)(v12 + 3) == 1397772353
      && *v12 >= (unsigned __int64)v12[5] + 22
      && (v13 = v12 + 7) != 0LL )
    {
      v11 = 0;
      if ( *((_DWORD *)v13 + 1) == 2 )
        *a4 &= 0x20000000u;
      else
        *a4 &= 4u;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x184,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)0x80070057LL);
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v16);
  return v11;
}
