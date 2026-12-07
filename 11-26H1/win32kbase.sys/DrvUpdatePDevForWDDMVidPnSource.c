/*
 * XREFs of ?DrvUpdatePDevForWDDMVidPnSource@@YAXPEAU_LUID@@I@Z
 * Callers:
 *     ?DxgkEngSetDisplayModeCallback@@YAJU_LUID@@I@Z
 * Callees:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?DrvUpdatePDevForWDDMDevice@@YAXAEAVPDEVOBJ@@@Z
 *     ?pAdapterLuid@PDEVOBJ@@QEAAPEAU_LUID@@XZ
 */

void __fastcall DrvUpdatePDevForWDDMVidPnSource(struct _LUID *a1, int a2)
{
  HDEV i; // rcx
  __int64 v5; // rax
  HDEV v6; // rbx
  int v7; // r8d
  __int64 v8; // rdi
  struct _LUID *v9; // rax
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  for ( i = 0LL; ; i = v6 )
  {
    v5 = hdevEnumerate<1>(i);
    v6 = (HDEV)v5;
    if ( !v5 )
    {
      break;
    }
    v7 = *(_DWORD *)(v5 + 40) & 0x20401;
    v10 = v5;
    if ( v7 == 1 )
    {
      v8 = *(_QWORD *)(v5 + 2568);
      if ( v8 )
      {
        if ( v8 != -4 && (*(_DWORD *)(v8 + 160) & 0x800000) != 0 )
        {
          v9 = PDEVOBJ::pAdapterLuid((PDEVOBJ *)&v10);
          if ( v9->LowPart == a1->LowPart && v9->HighPart == a1->HighPart && *(_DWORD *)(v8 + 248) == a2 )
          {
            DrvUpdatePDevForWDDMDevice((struct PDEVOBJ *)&v10);
          }
        }
      }
    }
  }
}
