/*
 * XREFs of UnInitializeInputComponents
 * Callers:
 *     InputUnInitialize
 * Callees:
 *     ??1CCursorClip@@AEAA@XZ
 *     ??1CEResourceLock@@QEAA@XZ
 *     ??1CInputConfig@@AEAA@XZ
 *     ?UnInitialize@CTouchProcessor@@SAJXZ
 *     ?UnInitialize@InputExtensibilityCallout@@SAXXZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     isChildPartition
 */

void __fastcall UnInitializeInputComponents(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  char *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 UserSessionState; // rbx
  __int64 v14; // r8
  char *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  char *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  void (__fastcall ***v31)(_QWORD, __int64); // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  void (__fastcall ***v37)(_QWORD, __int64); // rcx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  char *v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rbx
  __int64 v49; // r8
  char *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdi
  __int64 v54; // r8
  __int64 v55; // rbx
  __int64 v56; // rdx
  char *v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  void *v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdi
  __int64 v65; // r8
  char **v66; // rbx
  char *v67; // rcx
  __int64 v68; // rax

  InputExtensibilityCallout::UnInitialize(a1, a2, a3);
  v7 = *(char **)(W32GetUserSessionState(v4, v3, v5) + 3048);
  if ( v7 )
  {
    GreDeleteFastMutex(v7);
  }
  *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 3048) = 0LL;
  UserSessionState = W32GetUserSessionState(v10, v9, v11);
  v15 = *(char **)(UserSessionState + 3040);
  if ( v15 )
  {
    GreDeleteFastMutex(v15);
  }
  *(_QWORD *)(UserSessionState + 3040) = 0LL;
  CTouchProcessor::UnInitialize((__int64)v15, v12, v14);
  if ( *(_QWORD *)(W32GetUserSessionState(v17, v16, v18) + 37408) )
  {
    v22 = W32GetUserSessionState(v20, v19, v21);
    v26 = *(char **)(v22 + 37408);
    if ( v26 )
    {
      CCursorClip::~CCursorClip(*(CCursorClip **)(v22 + 37408));
      GreDeleteFastMutex(v26);
    }
    *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 37408) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v20, v19, v21) + 19944) )
  {
    v31 = *(void (__fastcall ****)(_QWORD, __int64))(W32GetUserSessionState(v28, v27, v29) + 19944);
    if ( v31 )
    {
      (**v31)(v31, 1LL);
    }
    *(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 19944) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v28, v27, v29) + 3096) )
  {
    v37 = *(void (__fastcall ****)(_QWORD, __int64))(W32GetUserSessionState(v34, v33, v35) + 3096);
    if ( v37 )
    {
      (**v37)(v37, 1LL);
    }
    *(_QWORD *)(W32GetUserSessionState(v37, v36, v38) + 3096) = 0LL;
  }
  v39 = W32GetUserSessionState(v34, v33, v35);
  v43 = *(char **)(v39 + 19824);
  if ( v43 )
  {
    CInputConfig::~CInputConfig(*(struct _LIST_ENTRY ***)(v39 + 19824), v40, v42);
    GreDeleteFastMutex(v43);
  }
  *(_QWORD *)(W32GetUserSessionState(v41, v40, v42) + 19824) = 0LL;
  v48 = W32GetUserSessionState(v45, v44, v46);
  v50 = *(char **)(v48 + 20768);
  if ( v50 )
  {
    GreDeleteFastMutex(v50);
    *(_QWORD *)(v48 + 20768) = 0LL;
  }
  v53 = W32GetUserSessionState(v50, v47, v49);
  v55 = *(_QWORD *)(v53 + 17760);
  if ( v55 )
  {
    CEResourceLock::~CEResourceLock((PVOID *)(v55 + 8));
    GreDeleteFastMutex((char *)v55);
    *(_QWORD *)(v53 + 17760) = 0LL;
  }
  v57 = *(char **)(W32GetUserSessionState(v52, v51, v54) + 20120);
  if ( v57 )
  {
    GreDeleteFastMutex(v57);
  }
  *(_QWORD *)(W32GetUserSessionState(v57, v56, v58) + 20120) = 0LL;
  v60 = *(void **)(W32GetUserInputMgrSessionState() + 24);
  if ( v60 )
  {
    ExFreePoolWithTag(v60, 0);
  }
  v64 = W32GetUserSessionState(v60, v59, v61);
  if ( *(_QWORD *)(v64 + 20656) )
  {
    if ( isChildPartition(v63, v62, v65) )
    {
      v66 = *(char ***)(v64 + 20656);
      while ( 1 )
      {
        v67 = *v66;
        if ( *v66 == (char *)v66 )
        {
          break;
        }
        if ( *((char ***)v67 + 1) != v66 || (v68 = *(_QWORD *)v67, *(char **)(*(_QWORD *)v67 + 8LL) != v67) )
        {
          __fastfail(3u);
        }
        *v66 = (char *)v68;
        *(_QWORD *)(v68 + 8) = v66;
        GreDeleteFastMutex(v67);
      }
    }
    GreDeleteFastMutex(*(char **)(v64 + 20656));
    *(_QWORD *)(v64 + 20656) = 0LL;
  }
}
