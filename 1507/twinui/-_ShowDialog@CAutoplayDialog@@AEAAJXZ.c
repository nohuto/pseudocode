/*
 * XREFs of ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801F6C10
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801F5164 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1801EEF70 (-SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x1801EF040 (-ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801F6E90 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 */

__int64 __fastcall CAutoplayDialog::_ShowDialog(CAutoplayDialog *this)
{
  int v2; // ebx
  int v3; // ecx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x12u, (__int64)&WPP_73a754b2d7cece5985e25247646a603d_Traceguids);
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 52) + 72LL))(*((_QWORD *)this + 52), &pv);
  if ( v2 >= 0 )
  {
    if ( !*((_DWORD *)this + 97) )
      CAutoPlayHandlerChooser::SetDetailTextContentType((LPVOID *)this, (const unsigned __int16 *)pv);
    v3 = *((_DWORD *)this + 88);
    if ( (v3 & 0x100) != 0 || v3 == 0x8000 )
    {
      *((_DWORD *)this + 82) |= 0xCu;
    }
    else if ( (v3 & 1) != 0
           || (unsigned int)SHWindowsPolicy(&POLID_DontSetAutoplayCheckbox) && !*((_DWORD *)this + 97)
           || *((_DWORD *)this + 99) )
    {
      *((_DWORD *)this + 82) |= 8u;
    }
    *((_DWORD *)this + 74) = ((unsigned __int8)~*((_BYTE *)this + 328) >> 3) & 1;
    CoTaskMemFree(pv);
  }
  CAutoPlayHandlerChooser::ShowBanner(this, 1);
  CAutoplayDialog::_TryShowUI(this);
  return (unsigned int)v2;
}
