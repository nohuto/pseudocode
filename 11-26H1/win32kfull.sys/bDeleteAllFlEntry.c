/*
 * XREFs of bDeleteAllFlEntry
 * Callers:
 *     GreEnableEUDC
 * Callees:
 *     ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ?vUnlinkAllEudcFromRFONTList@@YAXXZ
 *     ?WaitForConcurrentEUDCOperationCompletion@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     bUnloadEudcFont
 *     vLinkEudcPFEs
 *     vUnlinkAllEudcRFONTsAndPFEs
 */

__int64 __fastcall bDeleteAllFlEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 i; // rcx
  _QWORD *v7; // rdi
  int v8; // r14d
  _QWORD *v9; // rcx
  _QWORD *v10; // r15
  int v11; // r8d
  _QWORD *v12; // rdx
  _QWORD *v13; // r9
  _LIST_ENTRY ***v14; // r11
  int v15; // eax
  _QWORD *v16; // rax
  _LIST_ENTRY ***v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rax
  int v20; // eax
  _LIST_ENTRY *v21; // rbx
  _LIST_ENTRY *v22; // rdi
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *v25; // [rsp+20h] [rbp-20h] BYREF
  _LIST_ENTRY ***v26; // [rsp+28h] [rbp-18h]
  _LIST_ENTRY v27; // [rsp+30h] [rbp-10h] BYREF

  v26 = (_LIST_ENTRY ***)&v25;
  v25 = (_LIST_ENTRY *)&v25;
  v27 = 0LL;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 96) + 4864LL;
  GreAcquirePushLockExclusive2<16,1>(v2);
  WaitForConcurrentEUDCOperationCompletion((struct Gre::Font::GLOBALS *)v2);
  vUnlinkAllEudcRFONTsAndPFEs(1LL, v3);
  vUnlinkAllEudcFromRFONTList(v5, v4);
  if ( *(_OWORD *)(v2 + 8656) != 0LL )
  {
    for ( i = 0LL; i < 2; ++i )
    {
      *((_QWORD *)&v27.Flink + i) = *(_QWORD *)(v2 + 8 * i + 8656);
    }
    *(_OWORD *)(v2 + 8656) = 0LL;
    ++*(_DWORD *)(v2 + 9232);
    *(_WORD *)(v2 + 8672) = 0;
  }
  v7 = *(_QWORD **)(v2 + 9248);
  if ( v7 == (_QWORD *)(v2 + 9248) )
  {
    goto LABEL_25;
  }
  v8 = *(_DWORD *)(v2 + 9240);
  do
  {
    v9 = v7;
    v10 = v7;
    v7 = (_QWORD *)*v7;
    v11 = 0;
    v12 = (_QWORD *)v9[2];
    if ( v12 == v9 + 2 )
    {
LABEL_17:
      v18 = *v10;
      if ( *(_QWORD **)(*v10 + 8LL) != v9 || (v19 = (_QWORD *)v9[1], (_QWORD *)*v19 != v9) )
      {
LABEL_13:
        __fastfail(3u);
      }
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      Win32FreePool(v9);
      --*(_DWORD *)(v2 + 9240);
      continue;
    }
    do
    {
      v13 = v12;
      v14 = (_LIST_ENTRY ***)v12;
      v12 = (_QWORD *)*v12;
      v15 = *((_DWORD *)v13 + 4);
      if ( v15 )
      {
        if ( v15 != 1 || (*(_DWORD *)(v2 + 8648) & 8) == 0 )
        {
LABEL_36:
          ++v11;
          continue;
        }
      }
      else if ( (*(_DWORD *)(v2 + 8648) & 2) == 0 )
      {
        goto LABEL_36;
      }
      if ( (_QWORD *)v12[1] != v13 )
      {
        goto LABEL_13;
      }
      v16 = (_QWORD *)v13[1];
      if ( (_QWORD *)*v16 != v13 )
      {
        goto LABEL_13;
      }
      *v16 = v12;
      v12[1] = v16;
      v17 = v26;
      if ( *v26 != &v25 )
      {
        goto LABEL_13;
      }
      v13[1] = v26;
      *v14 = &v25;
      *v17 = (_LIST_ENTRY **)v13;
      v26 = (_LIST_ENTRY ***)v13;
    }
    while ( v12 != v9 + 2 );
    if ( !v11 )
    {
      goto LABEL_17;
    }
    if ( *((_DWORD *)v9 + 25) != v11 )
    {
      ++*((_DWORD *)v9 + 26);
      *((_DWORD *)v9 + 25) = v11;
    }
  }
  while ( v7 != (_QWORD *)(v2 + 9248) );
  v20 = *(_DWORD *)(v2 + 9240);
  if ( v8 != v20 )
  {
    ++*(_DWORD *)(v2 + 9236);
  }
  if ( v20 )
  {
    vLinkEudcPFEs(0LL, (__int64)v12);
  }
LABEL_25:
  GreReleasePushLockExclusive2<16,1>(v2);
  if ( *(_OWORD *)&v27 != 0LL )
  {
    bUnloadEudcFont(&v27);
  }
  v21 = v25;
  while ( v21 != (_LIST_ENTRY *)&v25 )
  {
    v22 = v21;
    v21 = v21->Flink;
    if ( v21->Blink != v22 )
    {
      goto LABEL_13;
    }
    Blink = v22->Blink;
    if ( Blink->Flink != v22 )
    {
      goto LABEL_13;
    }
    Blink->Flink = v21;
    v21->Blink = Blink;
    bUnloadEudcFont(v22 + 2);
    Win32FreePool(v22);
  }
  return 1LL;
}
