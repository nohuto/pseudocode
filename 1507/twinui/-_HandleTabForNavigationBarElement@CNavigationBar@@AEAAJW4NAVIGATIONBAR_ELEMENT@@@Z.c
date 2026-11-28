/*
 * XREFs of ?_HandleTabForNavigationBarElement@CNavigationBar@@AEAAJW4NAVIGATIONBAR_ELEMENT@@@Z @ 0x180442438
 * Callers:
 *     ?TranslateAcceleratorIO@CNavigationBar@@UEAAJPEAUtagMSG@@@Z @ 0x180441D80 (-TranslateAcceleratorIO@CNavigationBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CNavigationBar::_HandleTabForNavigationBarElement(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rdi

  v2 = 1;
  if ( !(_DWORD)a2 )
  {
    v3 = a1[14];
    goto LABEL_9;
  }
  a2 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)a2 )
  {
    v3 = a1[30];
    goto LABEL_9;
  }
  a2 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)a2 )
  {
    v3 = a1[34];
    goto LABEL_9;
  }
  if ( (_DWORD)a2 == 1 )
  {
    v3 = a1[32];
LABEL_9:
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 168LL))(v3, a2, 1LL);
    return 0;
  }
  return v2;
}
