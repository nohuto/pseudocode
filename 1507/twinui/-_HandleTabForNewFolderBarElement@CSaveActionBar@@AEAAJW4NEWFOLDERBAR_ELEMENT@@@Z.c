/*
 * XREFs of ?_HandleTabForNewFolderBarElement@CSaveActionBar@@AEAAJW4NEWFOLDERBAR_ELEMENT@@@Z @ 0x18043621C
 * Callers:
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetFocusAndSelectTextInFolderNameEditBox@CSaveActionBar@@UEAAJXZ @ 0x1804337F0 (-SetFocusAndSelectTextInFolderNameEditBox@CSaveActionBar@@UEAAJXZ.c)
 */

__int64 __fastcall CSaveActionBar::_HandleTabForNewFolderBarElement(_QWORD *a1, int a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rdx
  __int64 v4; // rdi

  v2 = 1;
  if ( !a2 )
    return (unsigned int)CSaveActionBar::SetFocusAndSelectTextInFolderNameEditBox((CSaveActionBar *)(a1 + 67));
  v3 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v3 )
  {
    v4 = a1[109];
    goto LABEL_8;
  }
  v3 = (unsigned int)(v3 - 1);
  if ( !(_DWORD)v3 )
  {
    v4 = a1[111];
    goto LABEL_8;
  }
  if ( (_DWORD)v3 == 1 )
  {
    v4 = a1[113];
LABEL_8:
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 168LL))(v4, v3, 1LL);
    return 0;
  }
  return v2;
}
