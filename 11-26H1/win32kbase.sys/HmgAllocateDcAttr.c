/*
 * XREFs of HmgAllocateDcAttr
 * Callers:
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     GreCreateDisplayDC
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0OneApplicationPage@@QEAA@XZ
 *     ??1OneApplicationPage@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     GreDeleteFastMutex
 *     PALLOCNOZ
 */

__int64 __fastcall HmgAllocateDcAttr(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // rdx
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // r8
  char *v18; // rdi
  unsigned __int64 v19; // rcx
  unsigned __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  PVOID BaseAddress[3]; // [rsp+20h] [rbp-18h] BYREF
  _ERESOURCE *v27; // [rsp+40h] [rbp+8h] BYREF

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v3 = *CurrentThreadWin32Thread;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = 0LL;
  v5 = 32LL;
  if ( v3 )
  {
    v5 = v3 + 40;
  }
  v6 = *(_QWORD *)v5;
  if ( *(_QWORD *)v5 )
  {
    *(_QWORD *)v5 = 0LL;
    goto LABEL_13;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v14 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  SEMOBJ<20>::SEMOBJ<20>(&v27);
  if ( *(_QWORD *)(v14 + 40) )
  {
    goto LABEL_18;
  }
  OneApplicationPage::OneApplicationPage(BaseAddress);
  v18 = (char *)BaseAddress[0];
  if ( !BaseAddress[0] )
  {
LABEL_28:
    OneApplicationPage::~OneApplicationPage(BaseAddress);
LABEL_18:
    if ( !*(_QWORD *)(v14 + 40) )
    {
      goto LABEL_12;
    }
    v4 = *(_QWORD *)(v14 + 40);
    v15 = v14 + 192;
    v9 = *(_QWORD *)(v14 + 192);
    v16 = *(_DWORD *)(v9 + 16) - 1;
    *(_DWORD *)(v9 + 16) = v16;
    if ( v16 )
    {
      *(_QWORD *)(v14 + 40) = *(_QWORD *)(v9 + 8LL * (unsigned int)(v16 - 1) + 24);
      goto LABEL_12;
    }
    v7 = *(_QWORD *)v9;
    if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) == v9 )
    {
      v8 = *(_QWORD **)(v9 + 8);
      if ( *v8 == v9 )
      {
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        GreDeleteFastMutex((char *)v9);
        if ( *(_QWORD *)v15 == v15 )
        {
          v11 = 0LL;
        }
        else
        {
          v11 = *(_QWORD *)(*(_QWORD *)v15 + 8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)v15 + 16LL) - 1) + 24);
        }
        *(_QWORD *)(v14 + 40) = v11;
LABEL_12:
        v6 = v4;
        SEMOBJ<20>::vUnlock(&v27, v9, v10);
        if ( !v4 )
        {
          return v6;
        }
LABEL_13:
        *(_QWORD *)(v6 + 352) = 0LL;
        return v6;
      }
    }
LABEL_29:
    __fastfail(3u);
  }
  v19 = PALLOCNOZ(0x70uLL, 1717789767LL, v17);
  if ( v19 )
  {
    v20 = (unsigned __int64 *)(v14 + 192);
    v21 = *(_QWORD *)(v14 + 192);
    *(_OWORD *)BaseAddress = 0LL;
    if ( *(_QWORD *)(v21 + 8) != v14 + 192 )
    {
      goto LABEL_29;
    }
    *(_QWORD *)v19 = v21;
    *(_QWORD *)(v19 + 8) = v20;
    *(_QWORD *)(v21 + 8) = v19;
    v22 = 11LL;
    *v20 = v19;
    *(_DWORD *)(v19 + 16) = 11;
    v23 = (_QWORD *)(v19 + 24);
    *(_QWORD *)(v14 + 40) = v18 + 3680;
    do
    {
      *v23 = v18;
      v18 += 368;
      ++v23;
      --v22;
    }
    while ( v22 );
    goto LABEL_28;
  }
  OneApplicationPage::~OneApplicationPage(BaseAddress);
  SEMOBJ<20>::vUnlock(&v27, v24, v25);
  return 0LL;
}
