/*
 * XREFs of ?DwmNotifyChildrenLinkUnlink@@YAHPEBUtagDESKTOP@@H@Z
 * Callers:
 *     DwmNotifyChildrenAddRemove
 * Callees:
 *     BuildHwndList
 *     DwmAsyncChildLink
 *     DwmAsyncChildUnlink
 *     DwmAsyncOwnerChange
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall DwmNotifyChildrenLinkUnlink(const struct tagDESKTOP *a1, int a2)
{
  unsigned int v3; // ebp
  int v4; // r12d
  struct tagBWL *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagBWL *v9; // r13
  _QWORD *i; // r14
  __int64 v11; // rbx
  void *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 *v16; // rax
  __int64 v17; // r12
  __int64 v18; // rdi
  __int64 v19; // rbx
  void *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rdi
  __int64 v24; // rdx
  __int64 *v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rbx
  void *v28; // rax
  struct tagWND *v29; // rcx
  __int64 *v31; // rdx
  __int64 v32; // rdi
  int v33; // esi
  __int64 *v34; // rcx
  __int64 v35; // rbx
  void *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 *v39; // rbx
  _QWORD *v40; // rdi
  __int64 v41; // rbx
  void *v42; // rax
  struct tagBWL *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  struct tagBWL *v47; // r15
  _QWORD *j; // r14
  __int64 v49; // rbx
  void *v50; // rax
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rsi
  int v54; // r13d
  __int64 *v55; // rax
  __int64 v56; // r12
  __int64 v57; // rdi
  __int64 v58; // rbx
  void *v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  _QWORD *v62; // rdi
  __int64 v63; // rdi
  __int64 v64; // rbx
  void *v65; // rax
  __int64 v66; // rdi
  __int64 v67; // rbx
  void *v68; // rax
  int v69; // [rsp+70h] [rbp+8h]

  v3 = 1;
  v4 = a2;
  v5 = BuildHwndList(*(struct tagWND **)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL) + 112LL), 3LL, 0LL, 1LL);
  v9 = v5;
  if ( !v5 )
  {
    return 0;
  }
  for ( i = (_QWORD *)((char *)v5 + 32); *i != 1LL; ++i )
  {
    v13 = HMValidateHandleNoSecure(*i, 1);
    v15 = v13;
    if ( v13 )
    {
      if ( v4 )
      {
        v69 = *(_DWORD *)(*(_QWORD *)(v13 + 40) + 236LL);
        v16 = *(__int64 **)(v13 + 96);
        if ( v16 )
        {
          v17 = *v16;
        }
        else
        {
          v17 = 0LL;
        }
        v18 = *(_QWORD *)v15;
        v19 = **(_QWORD **)(v15 + 104);
        v20 = (void *)ReferenceDwmApiPort(v14, v6);
        DwmAsyncChildLink(v20, v18, v19, v17, v69);
        v23 = *(_QWORD **)(v15 + 120);
        if ( v23 )
        {
          v23 = (_QWORD *)*v23;
        }
        v11 = *(_QWORD *)v15;
        v12 = (void *)ReferenceDwmApiPort(v22, v21);
        DwmAsyncOwnerChange(v12, v11, (__int64)v23);
        v4 = a2;
      }
      else
      {
        v63 = *(_QWORD *)v13;
        v64 = **(_QWORD **)(v13 + 104);
        v65 = (void *)ReferenceDwmApiPort(v14, v6);
        DwmAsyncChildUnlink(v65, v63, v64);
      }
    }
  }
  FreeHwndList(v9, v6, v7, v8);
  if ( v4 )
  {
    v31 = (__int64 *)*((_QWORD *)a1 + 14);
    v32 = *v31;
    v33 = *(_DWORD *)(v31[5] + 236);
    v34 = *(__int64 **)(*((_QWORD *)a1 + 1) + 24LL);
    v35 = *v34;
    v36 = (void *)ReferenceDwmApiPort(v34, v31);
    DwmAsyncChildLink(v36, v32, v35, 1LL, v33);
    v39 = (__int64 *)*((_QWORD *)a1 + 14);
    v40 = (_QWORD *)v39[15];
    if ( v40 )
    {
      v40 = (_QWORD *)*v40;
    }
    v41 = *v39;
    v42 = (void *)ReferenceDwmApiPort(v38, v37);
    DwmAsyncOwnerChange(v42, v41, (__int64)v40);
  }
  else
  {
    v25 = *(__int64 **)(*((_QWORD *)a1 + 1) + 24LL);
    v26 = *v25;
    v27 = **((_QWORD **)a1 + 14);
    v28 = (void *)ReferenceDwmApiPort(v25, v24);
    DwmAsyncChildUnlink(v28, v27, v26);
  }
  v29 = *(struct tagWND **)(*((_QWORD *)a1 + 14) + 112LL);
  if ( v29 )
  {
    v43 = BuildHwndList(v29, 3LL, 0LL, 1LL);
    v47 = v43;
    if ( v43 )
    {
      for ( j = (_QWORD *)((char *)v43 + 32); *j != 1LL; ++j )
      {
        v51 = HMValidateHandleNoSecure(*j, 1);
        v53 = v51;
        if ( v51 )
        {
          if ( v4 )
          {
            v54 = *(_DWORD *)(*(_QWORD *)(v51 + 40) + 236LL);
            v55 = *(__int64 **)(v51 + 96);
            if ( v55 )
            {
              v56 = *v55;
            }
            else
            {
              v56 = 0LL;
            }
            v57 = *(_QWORD *)v53;
            v58 = **(_QWORD **)(v53 + 104);
            v59 = (void *)ReferenceDwmApiPort(v52, v44);
            DwmAsyncChildLink(v59, v57, v58, v56, v54);
            v62 = *(_QWORD **)(v53 + 120);
            if ( v62 )
            {
              v62 = (_QWORD *)*v62;
            }
            v49 = *(_QWORD *)v53;
            v50 = (void *)ReferenceDwmApiPort(v61, v60);
            DwmAsyncOwnerChange(v50, v49, (__int64)v62);
            v4 = a2;
          }
          else
          {
            v66 = *(_QWORD *)v51;
            v67 = **(_QWORD **)(v51 + 104);
            v68 = (void *)ReferenceDwmApiPort(v52, v44);
            DwmAsyncChildUnlink(v68, v66, v67);
          }
        }
      }
      FreeHwndList(v47, v44, v45, v46);
      return v3;
    }
    return 0;
  }
  return v3;
}
