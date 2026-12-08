/*
 * XREFs of ?CleanUpEUDC@@YAXXZ
 * Callers:
 *     GdiMultiUserFontCleanup
 * Callees:
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?GetSessionTextStackStatus@UmfdHostLifeTimeManager@@SAJXZ
 *     bUnloadEudcFont
 *     GreEnableEUDC
 */

void __fastcall CleanUpEUDC(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  char v6; // al
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  unsigned int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // rdx

  SessionState = W32GetSessionState(a1);
  v5 = *(_QWORD *)(SessionState + 96) + 4864LL;
  if ( !*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20392LL) || (v6 = 1, !*(_QWORD *)(v5 + 15456)) )
  {
    v6 = 0;
  }
  *(_DWORD *)(v5 + 8648) |= 2u;
  if ( v6 && !(unsigned int)UmfdHostLifeTimeManager::GetSessionTextStackStatus(v4, v3) )
  {
    GreEnableEUDC(0LL, v12);
  }
  v7 = *(void **)(v5 + 9208);
  if ( v7 )
  {
    Win32FreePool(v7);
    *(_QWORD *)(v5 + 9208) = 0LL;
  }
  v8 = *(void **)(v5 + 9224);
  if ( v8 )
  {
    Win32FreePool(v8);
    *(_QWORD *)(v5 + 9224) = 0LL;
  }
  if ( *(_DWORD *)(v5 + 14696) )
  {
    v10 = 0;
    v11 = v5 + 9548;
    do
    {
      if ( *(_DWORD *)(v11 - 124) && *(_WORD *)v11 && *(_QWORD *)(v11 + 524) )
      {
        bUnloadEudcFont((_LIST_ENTRY *)(v5 + 664LL * v10 + 10072));
      }
      ++v10;
      v11 += 664LL;
    }
    while ( v10 < 7 );
  }
  v9 = *(void **)(v5 + 14712);
  if ( v9 )
  {
    Win32FreePool(v9);
    *(_QWORD *)(v5 + 14712) = 0LL;
  }
  if ( *(_DWORD *)(v5 + 14688) )
  {
    PFTOBJ::bUnloadEUDCFont((PFTOBJ *)v9, (unsigned __int16 *)(v5 + 14084));
  }
}
