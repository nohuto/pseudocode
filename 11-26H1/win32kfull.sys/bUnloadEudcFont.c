/*
 * XREFs of bUnloadEudcFont
 * Callers:
 *     ?CleanUpEUDC@@YAXXZ
 *     bDeleteAllFlEntry
 *     bDeleteFlEntry
 *     GreEudcLoadLinkW
 *     GreEudcUnloadLinkW
 * Callees:
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?prfntDeactivateEudcRFONTs@@YAXPEBQEAVPFE@@PEAU_LIST_ENTRY@@@Z
 *     vKillEudcRFONTs
 */

__int64 __fastcall bUnloadEudcFont(_LIST_ENTRY *a1)
{
  __int64 v2; // rcx
  _WORD *v3; // rdi
  __int64 SessionState; // rax
  _LIST_ENTRY *Flink; // rbx
  __int64 v6; // rdx
  _WORD *v7; // rcx
  __int64 v8; // r8
  char *v9; // r9
  __int16 v10; // ax
  _WORD *v11; // rax
  int v13; // edx
  _LIST_ENTRY *v14; // rcx
  _LIST_ENTRY *Blink; // rbx
  _LIST_ENTRY *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r9
  struct _LIST_ENTRY v19; // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v20 = Win32AllocPoolZInit(522LL, 1886221383LL);
  v3 = (_WORD *)v20;
  if ( !v20 )
  {
    EngSetLastError(8u);
    goto LABEL_29;
  }
  SessionState = W32GetSessionState(v2);
  Flink = a1->Flink;
  v6 = 261LL;
  v7 = v3;
  v8 = *(_QWORD *)(SessionState + 96);
  v9 = (char *)((char *)a1->Flink->Flink[1].Blink - (char *)v3);
  do
  {
    if ( v6 == -2147483385 )
    {
      break;
    }
    v10 = *(_WORD *)&v9[(_QWORD)v7];
    if ( !v10 )
    {
      break;
    }
    *v7++ = v10;
    --v6;
  }
  while ( v6 );
  v11 = v7 - 1;
  if ( v6 )
  {
    v11 = v7;
  }
  *v11 = 0;
  if ( !v6 )
  {
    Win32FreePool(v3);
    return 0LL;
  }
  v13 = 0;
  if ( (*(_DWORD *)(v8 + 13512) & 0x10) != 0 || !*(_DWORD *)(v8 + 19560) )
  {
    goto LABEL_13;
  }
  v18 = 7LL;
  v17 = v8 + 14412;
  do
  {
    if ( *(_DWORD *)(v17 - 124) && *(_WORD *)v17 && *(_LIST_ENTRY **)(v17 + 524) == a1->Flink )
    {
      v13 = 1;
    }
    v17 += 664LL;
    --v18;
  }
  while ( v18 );
  if ( !v13 )
  {
LABEL_13:
    HIDWORD(Flink->Blink) &= ~0x200u;
    v14 = Flink[7].Flink;
    if ( v14 )
    {
      Win32FreePool(v14);
      Flink[7].Flink = 0LL;
    }
    Blink = a1->Blink;
    if ( Blink )
    {
      HIDWORD(Blink->Blink) &= ~0x200u;
      v16 = Blink[7].Flink;
      if ( v16 )
      {
        Win32FreePool(v16);
        Blink[7].Flink = 0LL;
      }
    }
    v19.Blink = &v19;
    v19.Flink = &v19;
    prfntDeactivateEudcRFONTs((struct PFE **)a1, &v19);
    vKillEudcRFONTs((__int64 **)&v19);
  }
  if ( !PFTOBJ::bUnloadEUDCFont((PFTOBJ *)v17, v3) )
  {
LABEL_29:
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((void **)&v20);
    return 0LL;
  }
  Win32FreePool(v3);
  return 1LL;
}
