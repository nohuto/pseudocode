/*
 * XREFs of ?DxgkEngReleasePDevAndDwmStateLocks@@YAXPEBXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreExclusive@$06$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 */

void __fastcall DxgkEngReleasePDevAndDwmStateLocks(const void *a1, unsigned int a2)
{
  HDEV i; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  bool v8; // zf
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 SessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // [rsp+40h] [rbp+18h] BYREF

  for ( i = 0LL; ; i = (HDEV)v7 )
  {
    v5 = hdevEnumerate<1>(i);
    v7 = v5;
    if ( !v5 )
    {
      break;
    }
    v8 = (*(_DWORD *)(v5 + 40) & 0x20400) == 0;
    v15 = v5;
    if ( v8 )
    {
      v9 = *(_QWORD *)(v5 + 2568);
      if ( *(const void **)(v9 + 232) == a1 && *(_DWORD *)(v9 + 248) < a2 )
      {
        PDEVOBJ::vSync(
          (PDEVOBJ *)&v15,
          (struct _SURFOBJ *)((*(_QWORD *)(v7 + 2544) + 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(v7 + 2544) >> 64)),
          0LL,
          2u);
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>(v7, v10, v11);
      }
    }
  }
  SessionState = W32GetSessionState(v6);
  GreReleaseSemaphoreExclusive<7,>(*(_ERESOURCE ***)(SessionState + 88), v13, v14);
}
