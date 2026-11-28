/*
 * XREFs of ?OnINITMENUPOPUP@CBriefcaseViewCB@@AEAAJKIIPEAUHMENU__@@@Z @ 0x1802C92C4
 * Callers:
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1802C97B0 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetSelectedCount@CBriefcaseViewCB@@AEAAHXZ @ 0x1802C9CFC (-_GetSelectedCount@CBriefcaseViewCB@@AEAAHXZ.c)
 */

__int64 __fastcall CBriefcaseViewCB::OnINITMENUPOPUP(
        CBriefcaseViewCB *this,
        __int64 a2,
        int a3,
        __int64 a4,
        HMENU hMenu)
{
  UINT v6; // ebx
  int v7; // edi
  UINT v8; // r8d

  v6 = 0;
  if ( (int)CBriefcaseViewCB::_GetSelectedCount(this) <= 0 )
  {
    v7 = 0;
    v8 = 1;
  }
  else
  {
    v7 = 1;
    v8 = 0;
  }
  EnableMenuItem(hMenu, a3 + 149, v8);
  LOBYTE(v6) = v7 == 0;
  EnableMenuItem(hMenu, a3 + 150, v6);
  return 0LL;
}
