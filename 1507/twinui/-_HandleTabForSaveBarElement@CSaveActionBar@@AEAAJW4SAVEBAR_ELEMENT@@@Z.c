/*
 * XREFs of ?_HandleTabForSaveBarElement@CSaveActionBar@@AEAAJW4SAVEBAR_ELEMENT@@@Z @ 0x180436298
 * Callers:
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetFocusAndSelectTextInFileNameEditBox@CSaveActionBar@@UEAAJXZ @ 0x1804337D0 (-SetFocusAndSelectTextInFileNameEditBox@CSaveActionBar@@UEAAJXZ.c)
 */

__int64 __fastcall CSaveActionBar::_HandleTabForSaveBarElement(_QWORD *a1, int a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rdx
  __int64 v4; // rdi

  v2 = 1;
  if ( !a2 )
    return (unsigned int)CSaveActionBar::SetFocusAndSelectTextInFileNameEditBox((CSaveActionBar *)(a1 + 66));
  v3 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v3 )
  {
    v4 = a1[95];
    goto LABEL_8;
  }
  v3 = (unsigned int)(v3 - 1);
  if ( !(_DWORD)v3 )
  {
    v4 = a1[87];
    goto LABEL_8;
  }
  if ( (_DWORD)v3 == 1 )
  {
    v4 = a1[91];
LABEL_8:
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 168LL))(v4, v3, 1LL);
    return 0;
  }
  return v2;
}
