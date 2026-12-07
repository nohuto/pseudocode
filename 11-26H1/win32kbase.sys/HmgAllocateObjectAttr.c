/*
 * XREFs of HmgAllocateObjectAttr
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     GreSetBrushOwner
 *     NtGdiCreateRectRgn
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0OneApplicationPage@@QEAA@XZ
 *     ??1OneApplicationPage@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     GreDeleteFastMutex
 *     PALLOCNOZ
 */

__int64 HmgAllocateObjectAttr()
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v1; // rbx
  __int64 v2; // rbp
  __int64 CurrentProcessWin32Process; // rax
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rsi
  int v8; // ecx
  __int64 v10; // r8
  char *v11; // rsi
  unsigned __int64 v12; // rcx
  unsigned __int64 *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  _QWORD *v20; // rax
  PVOID BaseAddress[3]; // [rsp+20h] [rbp-18h] BYREF
  _ERESOURCE *v22; // [rsp+40h] [rbp+8h] BYREF

  CurrentThread = GreGetCurrentThread();
  v1 = 0LL;
  v2 = 0LL;
  if ( *((_QWORD *)CurrentThread + 5) )
  {
    v2 = *((_QWORD *)CurrentThread + 5);
    *((_QWORD *)CurrentThread + 5) = 0LL;
    return v2;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v4 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v4 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  SEMOBJ<20>::SEMOBJ<20>(&v22);
  if ( *(_QWORD *)(v4 + 48) )
  {
    goto LABEL_5;
  }
  OneApplicationPage::OneApplicationPage(BaseAddress);
  v11 = (char *)BaseAddress[0];
  if ( !BaseAddress[0] )
  {
LABEL_16:
    OneApplicationPage::~OneApplicationPage(BaseAddress);
LABEL_5:
    if ( !*(_QWORD *)(v4 + 48) )
    {
LABEL_8:
      SEMOBJ<20>::vUnlock(&v22, v5, v6);
      return v2;
    }
    v7 = v4 + 208;
    v2 = *(_QWORD *)(v4 + 48);
    v6 = *(_QWORD *)(v4 + 208);
    v8 = *(_DWORD *)(v6 + 16) - 1;
    *(_DWORD *)(v6 + 16) = v8;
    if ( v8 )
    {
      *(_QWORD *)(v4 + 48) = *(_QWORD *)(v6 + 8LL * (unsigned int)(v8 - 1) + 24);
      goto LABEL_8;
    }
    v19 = *(_QWORD *)v6;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) == v6 )
    {
      v20 = *(_QWORD **)(v6 + 8);
      if ( *v20 == v6 )
      {
        *v20 = v19;
        *(_QWORD *)(v19 + 8) = v20;
        GreDeleteFastMutex((char *)v6);
        if ( *(_QWORD *)v7 != v7 )
        {
          v1 = *(_QWORD *)(*(_QWORD *)v7 + 8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)v7 + 16LL) - 1) + 24);
        }
        *(_QWORD *)(v4 + 48) = v1;
        goto LABEL_8;
      }
    }
LABEL_17:
    __fastfail(3u);
  }
  v12 = PALLOCNOZ(0x568uLL, 1717658183LL, v10);
  if ( v12 )
  {
    v13 = (unsigned __int64 *)(v4 + 208);
    v14 = *(_QWORD *)(v4 + 208);
    *(_OWORD *)BaseAddress = 0LL;
    if ( *(_QWORD *)(v14 + 8) != v4 + 208 )
    {
      goto LABEL_17;
    }
    *(_QWORD *)v12 = v14;
    *(_QWORD *)(v12 + 8) = v13;
    *(_QWORD *)(v14 + 8) = v12;
    v15 = 170LL;
    *v13 = v12;
    *(_DWORD *)(v12 + 16) = 170;
    v16 = (_QWORD *)(v12 + 24);
    *(_QWORD *)(v4 + 48) = v11 + 4056;
    do
    {
      *v16 = v11;
      v11 += 24;
      ++v16;
      --v15;
    }
    while ( v15 );
    goto LABEL_16;
  }
  OneApplicationPage::~OneApplicationPage(BaseAddress);
  SEMOBJ<20>::vUnlock(&v22, v17, v18);
  return 0LL;
}
