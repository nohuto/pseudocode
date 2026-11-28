/*
 * XREFs of ?Next@CAppsFolderEnumIDList@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800FBE10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBUAPPITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18002F4B0 (-s_CreateItemID@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBUAPPITEM@@PEAUIPropertyStore@@PEA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppsFolderEnumIDList::Next(
        CAppsFolderEnumIDList *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx
  signed __int64 *v11; // rdi
  int v12; // ebx
  unsigned int v13; // esi
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // r9
  int v17; // eax
  __int64 (__fastcall ***v18)(_QWORD, GUID *, _QWORD *); // r14
  signed __int64 v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp-88h] BYREF
  __int64 v22; // [rsp+38h] [rbp-80h] BYREF
  int v23; // [rsp+40h] [rbp-78h] BYREF
  const char *v24; // [rsp+48h] [rbp-70h]
  __int64 v25; // [rsp+50h] [rbp-68h]
  char v26; // [rsp+58h] [rbp-60h]
  _QWORD v27[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v28; // [rsp+70h] [rbp-48h]
  DWORD v29; // [rsp+78h] [rbp-40h]
  int *v30; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v27[1] = CLauncherTelemetry::Instance();
  v26 = 0;
  v30 = &v23;
  v23 = 0;
  v24 = "AppsFolder_EnumNext";
  v25 = 0LL;
  v27[0] = 0LL;
  v28 = 0LL;
  v29 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v9 = CurrentThreadId % 0x14uLL;
  v10 = (_QWORD *)wil::details::g_threadFailureCallbacks[v9];
  v11 = &wil::details::g_threadFailureCallbacks[v9];
  if ( v10 )
  {
    while ( *((_DWORD *)v10 + 2) != CurrentThreadId )
    {
      v10 = (_QWORD *)v10[2];
      if ( !v10 )
        goto LABEL_26;
    }
  }
  else
  {
LABEL_26:
    v10 = malloc(0x18uLL);
    if ( v10 )
    {
      *v10 = 0LL;
      *((_DWORD *)v10 + 2) = CurrentThreadId;
      v10[2] = 0LL;
      _m_prefetchw(v11);
      do
      {
        v20 = *v11;
        v10[2] = *v11;
      }
      while ( v20 != _InterlockedCompareExchange64(v11, (signed __int64)v10, v20) );
    }
    else
    {
      v10 = 0LL;
    }
  }
  v27[0] = v10;
  if ( v10 )
  {
    v28 = *v10;
    *v10 = v27;
    v29 = GetCurrentThreadId();
  }
  v12 = 0;
  v13 = 0;
  if ( !a4 && a2 > 1 )
    goto LABEL_20;
  if ( a2 )
  {
    do
    {
      if ( v12 )
        break;
      v14 = *((_QWORD *)this + 3);
      v21 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *), _QWORD))(*(_QWORD *)v14 + 24LL))(
              v14,
              1LL,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              &v21,
              0LL);
      v12 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x85,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v15);
      if ( !v12 )
      {
        v16 = *((_QWORD *)this + 4);
        v22 = 3LL;
        v17 = CItemIDFactory<APPITEM,1397772353>::s_CreateItemID(&v22, v21, (__int64 *)&a3[v13], *(_QWORD *)(v16 + 56));
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x88,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v17);
        else
          ++v13;
        v12 = 0;
      }
      v18 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v18)[2])(v18);
      }
    }
    while ( v13 < a2 );
  }
  if ( a4 )
    *a4 = v13;
  if ( v12 >= 0 )
  {
LABEL_20:
    if ( v13 < a2 )
      v12 = 1;
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v23);
  return (unsigned int)v12;
}
