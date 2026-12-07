/*
 * XREFs of ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 * Callers:
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     ?xxxUpdateThreadsWindows@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateParents@@YAHPEAUtagWND@@H@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 *     _PostMessage
 *     DecPaintCount
 *     SetOrClrWF
 *     xxxCompositedPaint
 *     xxxSendMessage
 *     xxxSimpleDoSyncPaint
 */

void __fastcall xxxUpdateWindow2(struct tagTHREADINFO **a1, __int64 a2)
{
  int v2; // esi
  struct tagWND *v4; // rdi
  struct tagTHREADINFO *v5; // rax
  struct tagTHREADINFO *v6; // rcx
  struct tagWND *v7; // rax
  struct tagTHREADINFO **v8; // rax
  __int64 v9; // rdx
  struct tagTHREADINFO *v10; // rcx
  __int64 v11; // rdi
  struct tagTHREADINFO *v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  ULONG_PTR v15; // rcx
  ULONG_PTR *v16; // rdx
  __int64 v17; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR *v22; // rax
  ULONG_PTR v23; // rcx
  ULONG_PTR *v24; // rdx
  __int64 v25; // rax
  struct tagTHREADINFO *v26; // rax
  struct tagTHREADINFO *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  ULONG_PTR v31; // [rsp+30h] [rbp-20h] BYREF
  struct tagTHREADINFO *i; // [rsp+38h] [rbp-18h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-10h] BYREF

  v2 = a2;
  v4 = (struct tagWND *)a1;
  if ( a1 )
  {
    while ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 27LL) & 2) == 0 )
    {
      v4 = (struct tagWND *)*((_QWORD *)v4 + 13);
      if ( !v4 )
      {
        goto LABEL_4;
      }
    }
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
    if ( CurrentThreadWin32Thread )
    {
      v19 = *CurrentThreadWin32Thread;
    }
    else
    {
      v19 = 0LL;
    }
    BugCheckParameter3[0] = *(_QWORD *)(v19 + 448);
    *(_QWORD *)(v19 + 448) = BugCheckParameter3;
    BugCheckParameter3[1] = (ULONG_PTR)v4;
    HMLockObject((__int64)v4);
    xxxCompositedPaint(v4);
    v22 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v21, v20);
    if ( v22 )
    {
      v23 = *v22;
    }
    else
    {
      v23 = 0LL;
    }
    v24 = *(ULONG_PTR **)(v23 + 448);
    if ( v24 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v23, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v23 + 448) = *v24;
    v17 = v24[1];
    goto LABEL_30;
  }
LABEL_4:
  v5 = a1[5];
  if ( *((_QWORD *)v5 + 17) )
  {
    if ( !(unsigned int)ValidateParents((struct tagWND *)a1, a2 & 4) )
    {
      return;
    }
    goto LABEL_33;
  }
  if ( (*((_BYTE *)v5 + 17) & 0x10) != 0 )
  {
LABEL_33:
    if ( (*((_BYTE *)a1[5] + 17) & 0x10) != 0 )
    {
      SetOrClrWF(0, (struct tagWND *)a1, 0x110u, 1);
      if ( !*((_QWORD *)a1[5] + 17) )
      {
        DecPaintCount((__int64)a1);
      }
    }
    SetOrClrWF(1, (struct tagWND *)a1, 0x240u, 1);
    SetOrClrWF(0, (struct tagWND *)a1, 0x120u, 1);
    if ( (*((_DWORD *)PtiCurrent() + 340) & 0x40000) == 0 || (v26 = PtiCurrent(), v27 = a1[2], v26 == v27) )
    {
      xxxSendMessage((_SLIST_HEADER **)a1, 15LL, 0LL, 0LL);
    }
    else
    {
      v28 = *((_QWORD *)v27 + 106);
      v29 = v28 + 16;
      v30 = -v28;
      if ( (v29 & -(__int64)(v30 != 0)) == 0
        || *(_DWORD *)((v29 & -(__int64)(v30 != 0)) + 8) != 15
        || *(_QWORD *)((v29 & -(__int64)(v30 != 0)) + 0x10)
        || *(_QWORD *)((v29 & -(__int64)(v30 != 0)) + 0x18) )
      {
        PostMessage((struct tagWND *)a1, 0xFu, 0LL, 0LL);
      }
    }
    if ( (*((_BYTE *)a1[5] + 18) & 0x40) != 0 )
    {
      xxxSimpleDoSyncPaint((struct tagWND *)a1);
    }
  }
  if ( (v2 & 1) != 0 )
  {
    v6 = a1[3];
    v7 = 0LL;
    if ( v6 )
    {
      a2 = *((_QWORD *)v6 + 1);
      if ( a2 )
      {
        v7 = *(struct tagWND **)(a2 + 24);
      }
    }
    if ( a1 != (struct tagTHREADINFO **)v7 )
    {
      v8 = (struct tagTHREADINFO **)PsGetCurrentThreadWin32Thread(v6, a2);
      if ( v8 )
      {
        v10 = *v8;
      }
      else
      {
        v10 = 0LL;
      }
      v11 = 0LL;
      v31 = *((_QWORD *)v10 + 56);
      *((_QWORD *)v10 + 56) = &v31;
      v12 = a1[14];
      for ( i = 0LL; v12; v12 = (struct tagTHREADINFO *)*((_QWORD *)v12 + 11) )
      {
        v13 = *((_QWORD *)v12 + 5);
        if ( (*(_BYTE *)(v13 + 24) & 0x20) != 0 && (*(_QWORD *)(v13 + 136) || (*(_BYTE *)(v13 + 17) & 0x10) != 0) )
        {
          v10 = v12;
          while ( 1 )
          {
            v10 = (struct tagTHREADINFO *)*((_QWORD *)v10 + 11);
            if ( !v10 )
            {
              break;
            }
            v25 = *((_QWORD *)v10 + 5);
            if ( *(_QWORD *)(v25 + 136) || (*(_BYTE *)(v25 + 17) & 0x10) != 0 )
            {
              goto LABEL_18;
            }
          }
        }
        i = v12;
        HMLockObject((__int64)v12);
        if ( v11 )
        {
          HMUnlockObject(v11);
        }
        xxxUpdateWindow2(v12, v2 | 4);
        v11 = (__int64)i;
LABEL_18:
        ;
      }
      v14 = (_QWORD *)PsGetCurrentThreadWin32Thread(v10, v9);
      v15 = v14 ? *v14 : 0LL;
      v16 = *(ULONG_PTR **)(v15 + 448);
      if ( v16 != &v31 )
      {
        KeBugCheckEx(0x164u, 0x3BuLL, v15, (ULONG_PTR)&v31, 0LL);
      }
      *(_QWORD *)(v15 + 448) = *v16;
      v17 = v16[1];
      if ( v17 )
      {
LABEL_30:
        HMUnlockObject(v17);
      }
    }
  }
}
