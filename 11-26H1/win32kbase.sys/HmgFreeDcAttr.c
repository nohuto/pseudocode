/*
 * XREFs of HmgFreeDcAttr
 * Callers:
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?FreeDCAttributes@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     GreCreateDisplayDC
 *     GrepThreadCallout
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     PALLOCNOZ
 */

void __fastcall HmgFreeDcAttr(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // r8
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  __int64 v11; // r8
  unsigned __int64 *v12; // rsi
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  _ERESOURCE *v16; // [rsp+38h] [rbp+10h] BYREF

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 + 8;
  v7 = -v5;
  if ( a2 && (v6 & -(__int64)(v7 != 0)) != 0 )
  {
    if ( !*(_QWORD *)((v6 & -(__int64)(v7 != 0)) + 0x20) )
    {
      *(_QWORD *)((v6 & -(__int64)(v7 != 0)) + 0x20) = a2;
      return;
    }
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
    v10 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      if ( *CurrentProcessWin32Process )
      {
        v16 = (_ERESOURCE *)(*(_QWORD *)a1 + 1512LL);
        GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v9, v16);
        v12 = v10 + 24;
        v13 = v10[24];
        if ( (_QWORD *)v13 == v10 + 24 || *(_DWORD *)(v13 + 16) == 11 )
        {
          v13 = PALLOCNOZ(0x70uLL, 1717789767LL, v11);
          if ( !v13 )
          {
            goto LABEL_13;
          }
          v15 = *v12;
          if ( *(unsigned __int64 **)(*v12 + 8) != v12 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v13 = v15;
          *(_QWORD *)(v13 + 8) = v12;
          *(_QWORD *)(v15 + 8) = v13;
          *v12 = v13;
          *(_DWORD *)(v13 + 16) = 0;
        }
        v14 = *(unsigned int *)(v13 + 16);
        *(_DWORD *)(v13 + 16) = v14 + 1;
        *(_QWORD *)(v13 + 8 * v14 + 24) = a2;
        v10[5] = a2;
LABEL_13:
        SEMOBJ<20>::vUnlock(&v16, v13, v11);
      }
    }
  }
}
