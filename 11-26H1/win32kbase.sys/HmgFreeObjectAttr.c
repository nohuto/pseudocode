/*
 * XREFs of HmgFreeObjectAttr
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     bDeleteBrush
 *     GreSetBrushOwner
 *     NtGdiCreateRectRgn
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     PALLOCNOZ
 */

void __fastcall HmgFreeObjectAttr(__int64 a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v4; // rdi
  __int64 v5; // r8
  unsigned __int64 *v6; // rbx
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  _ERESOURCE *v10; // [rsp+30h] [rbp+8h] BYREF

  CurrentThread = GreGetCurrentThread();
  if ( a1 && CurrentThread )
  {
    if ( !*((_QWORD *)CurrentThread + 5) )
    {
      *((_QWORD *)CurrentThread + 5) = a1;
      return;
    }
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
    v4 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      if ( *CurrentProcessWin32Process )
      {
        SEMOBJ<20>::SEMOBJ<20>(&v10);
        v6 = v4 + 26;
        v7 = v4[26];
        if ( (_QWORD *)v7 == v4 + 26 || *(_DWORD *)(v7 + 16) == 170 )
        {
          v7 = PALLOCNOZ(0x568uLL, 1717658183LL, v5);
          if ( !v7 )
          {
            goto LABEL_9;
          }
          v9 = *v6;
          if ( *(unsigned __int64 **)(*v6 + 8) != v6 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v7 = v9;
          *(_QWORD *)(v7 + 8) = v6;
          *(_QWORD *)(v9 + 8) = v7;
          *v6 = v7;
          *(_DWORD *)(v7 + 16) = 0;
        }
        v8 = *(unsigned int *)(v7 + 16);
        *(_DWORD *)(v7 + 16) = v8 + 1;
        *(_QWORD *)(v7 + 8 * v8 + 24) = a1;
        v4[6] = a1;
LABEL_9:
        SEMOBJ<20>::vUnlock(&v10, v7, v5);
      }
    }
  }
}
