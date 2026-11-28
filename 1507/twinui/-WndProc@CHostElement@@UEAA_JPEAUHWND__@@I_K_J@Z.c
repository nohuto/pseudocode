/*
 * XREFs of ?WndProc@CHostElement@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029BCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x1800620A8 (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnBackgroundColorChange@CHostElement@@AEAAXXZ @ 0x18029C018 (-_OnBackgroundColorChange@CHostElement@@AEAAXXZ.c)
 *     ?_OnGetObject@CHostElement@@AEAA_NKKPEA_J@Z @ 0x18029C070 (-_OnGetObject@CHostElement@@AEAA_NKKPEA_J@Z.c)
 *     ?_OnKeyDown@CHostElement@@AEAA_NIHI@Z @ 0x18029C2CC (-_OnKeyDown@CHostElement@@AEAA_NIHI@Z.c)
 *     ?_OnScaleChanged@CHostElement@@AEAAJXZ @ 0x18029C704 (-_OnScaleChanged@CHostElement@@AEAAJXZ.c)
 */

__int64 __fastcall CHostElement::WndProc(
        CHostElement *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        const WCHAR *lParam)
{
  __int64 v6; // r15
  char v10; // bl
  bool Object; // al
  __int64 v12; // rdi
  __int64 result; // rax
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+70h] [rbp+18h] BYREF

  v14 = 0LL;
  v6 = (__int64)lParam;
  switch ( a3 )
  {
    case 0x10u:
      v10 = 1;
LABEL_23:
      if ( v10 )
        goto LABEL_29;
      break;
    case 0x15u:
      *((_BYTE *)this + 418) = 1;
      break;
    case 0x1Au:
      if ( CImmersiveColor::IsColorSchemeChangeMessage(26, lParam) )
      {
        CHostElement::_OnBackgroundColorChange(this);
      }
      else if ( a4 == 24 || a4 == 47 )
      {
        goto LABEL_29;
      }
      break;
    case 0x3Du:
      Object = CHostElement::_OnGetObject(this, (unsigned int)a4, (unsigned int)lParam, &v14);
      goto LABEL_15;
    case 0x100u:
      Object = CHostElement::_OnKeyDown(this, a4, 256, WORD1(lParam));
LABEL_15:
      v10 = Object;
      goto LABEL_23;
    case 0x31Au:
      *((_BYTE *)this + 418) = 0;
      break;
    default:
      if ( a3 == 1027 && (a4 & 4) != 0 )
      {
        v10 = 1;
        if ( (a4 & 1) == 0 )
        {
          if ( (int)CHostElement::_OnScaleChanged(this) < 0 )
            goto LABEL_29;
          goto LABEL_23;
        }
      }
      break;
  }
  v12 = *((_QWORD *)this + 56);
  if ( !v12
    || (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)v12 + 80LL))(*((_QWORD *)this + 56), &v15) < 0
    || !v15
    || (*(unsigned int (__fastcall **)(_QWORD, _QWORD, unsigned __int64, __int64, __int64 *))(**((_QWORD **)this + 54)
                                                                                            + 56LL))(
         *((_QWORD *)this + 54),
         a3,
         a4,
         v6,
         &v14) )
  {
    v14 = DirectUI::TouchHWNDElement::WndProc(this, a2, a3, a4, v6);
  }
LABEL_29:
  result = v14;
  *((_BYTE *)this + 418) = 0;
  return result;
}
