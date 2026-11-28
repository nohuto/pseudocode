/*
 * XREFs of ?OnEvent@CGridGroup@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E72E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_CommitGroupNameToDataLayer@CGridGroup@@AEAAX_N@Z @ 0x1802E8DC0 (-_CommitGroupNameToDataLayer@CGridGroup@@AEAAX_N@Z.c)
 *     ?_FocusFirstTile@CGridGroup@@AEAAPEAVElement@DirectUI@@XZ @ 0x1802E93FC (-_FocusFirstTile@CGridGroup@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_UpdateCustomHitTesting@CGridGroup@@AEAAXXZ @ 0x1802E9C90 (-_UpdateCustomHitTesting@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateEditBoxBorder@CGridGroup@@AEAAXXZ @ 0x1802E9D78 (-_UpdateEditBoxBorder@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateFocusRectElements@CGridGroup@@AEAAXXZ @ 0x1802EA070 (-_UpdateFocusRectElements@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateGroupName@CGridGroup@@AEAAJXZ @ 0x1802EA3B4 (-_UpdateGroupName@CGridGroup@@AEAAJXZ.c)
 *     ?DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z @ 0x180547048 (-DUI_IsSelfOrDescendent@@YAHPEAVElement@DirectUI@@0@Z.c)
 *     ?CancelTap@CTileTapBehavior@@QEAAXXZ @ 0x18057E454 (-CancelTap@CTileTapBehavior@@QEAAXXZ.c)
 */

void __fastcall CGridGroup::OnEvent(CTileTapBehavior **this, struct DirectUI::Event *a2)
{
  unsigned int v4; // ecx
  __int64 v5; // rax
  __int64 (*v6)(void); // [rsp+38h] [rbp+10h] BYREF

  v4 = *((_DWORD *)a2 + 5);
  if ( v4 == 4 )
  {
    v5 = *((_QWORD *)a2 + 1);
    if ( v5 == ImmersiveScaleChangeEventType )
    {
      CGridGroup::_UpdateFocusRectElements((CGridGroup *)this);
      CGridGroup::_UpdateCustomHitTesting((CGridGroup *)this);
    }
    else if ( v5 == BackgroundColorChangeEventType )
    {
      CGridGroup::_UpdateEditBoxBorder((CGridGroup *)this);
    }
    goto LABEL_22;
  }
  if ( !v4 && *((_QWORD *)a2 + 1) == SelfRevealingGestureEvent::SelfRevealingGesture )
  {
    CTileTapBehavior::CancelTap(this[39]);
LABEL_18:
    *((_BYTE *)a2 + 16) = 1;
    goto LABEL_22;
  }
  if ( v4 <= 1
    && (unsigned int)DUI_IsSelfOrDescendent(this[52], *(struct DirectUI::Element **)a2)
    && *((_QWORD *)a2 + 1) == LauncherTryDismissIHMEventType
    && *((_BYTE *)this + 584) )
  {
    *((_BYTE *)a2 + 32) = 0;
    goto LABEL_18;
  }
  if ( *((_DWORD *)a2 + 5) == 2 && *(CTileTapBehavior **)a2 == this[52] )
  {
    v6 = DirectUI::TouchEditBase::Enter;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v6) )
    {
      CGridGroup::_CommitGroupNameToDataLayer((CGridGroup *)this, 0);
      CGridGroup::_FocusFirstTile((CGridGroup *)this);
      CGridGroup::_UpdateGroupName((CGridGroup *)this);
      goto LABEL_18;
    }
  }
  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    v6 = DirectUI::TouchEdit2::ClearButtonClicked;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v6) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 66));
      DirectUI::Element::SetContentString(this[52], (const unsigned __int16 *)&pszStr1);
      CGridGroup::_CommitGroupNameToDataLayer((CGridGroup *)this, 1);
      CGridGroup::_UpdateGroupName((CGridGroup *)this);
    }
  }
LABEL_22:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
