/*
 * XREFs of ?xxxCompositedTraverse@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxCompositedTraverse@@YAHPEAUtagWND@@@Z
 *     xxxCompositedPaint
 * Callees:
 *     ?xxxCompositedTraverse@@YAHPEAUtagWND@@@Z
 *     xxxSendMessage
 */

__int64 __fastcall xxxCompositedTraverse(struct tagWND *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // esi
  struct tagWND *v5; // rax
  struct tagWND *v6; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdi
  _QWORD *v12; // rax
  ULONG_PTR *v13; // rdx
  __int64 v14; // rcx
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-18h] BYREF
  struct tagWND *v17; // [rsp+38h] [rbp-10h]

  v2 = *((_QWORD *)a1 + 5);
  v3 = 0;
  if ( *(_QWORD *)(v2 + 136) || (*(_BYTE *)(v2 + 17) & 0x10) != 0 )
  {
    xxxSendMessage(a1, 15LL, 0LL, 0LL);
    v3 = 1;
  }
  v5 = (struct tagWND *)*((_QWORD *)a1 + 14);
  v6 = v5;
  while ( v5 )
  {
    v6 = v5;
    v5 = (struct tagWND *)*((_QWORD *)v5 + 11);
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v9 = *CurrentThreadWin32Thread;
  }
  else
  {
    v9 = 0LL;
  }
  BugCheckParameter3 = *(_QWORD *)(v9 + 448);
  *(_QWORD *)(v9 + 448) = &BugCheckParameter3;
  v17 = v6;
  if ( v6 )
  {
    HMLockObject((__int64)v6);
    do
    {
      if ( !v6 )
      {
        break;
      }
      v10 = xxxCompositedTraverse(v6);
      v6 = (struct tagWND *)*((_QWORD *)v6 + 12);
      v11 = (__int64)v17;
      if ( v10 )
      {
        v3 = 1;
      }
      v17 = v6;
      if ( v6 )
      {
        HMLockObject((__int64)v6);
      }
    }
    while ( v11 && HMUnlockObject(v11) );
  }
  v12 = (_QWORD *)PsGetCurrentThreadWin32Thread(v9, v8);
  if ( v12 )
  {
    v12 = (_QWORD *)*v12;
  }
  v13 = (ULONG_PTR *)v12[56];
  if ( v13 != &BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, (ULONG_PTR)v12, (ULONG_PTR)&BugCheckParameter3, 0LL);
  }
  v12[56] = *v13;
  v14 = v13[1];
  if ( v14 )
  {
    HMUnlockObject(v14);
  }
  return v3;
}
