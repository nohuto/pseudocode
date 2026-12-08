/*
 * XREFs of ?_ShowDialog@CAutoplayDialog@@AEAAJXZ
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 * Callees:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

__int64 __fastcall CAutoplayDialog::_ShowDialog(CAutoplayDialog *this)
{
  __int64 v2; // rcx
  int v3; // edi
  int v4; // ecx
  void *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0x12u, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
  }
  v2 = *((_QWORD *)this + 52);
  pv = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v2 + 72LL))(v2, &pv);
  if ( v3 >= 0 )
  {
    if ( !*((_DWORD *)this + 97) )
    {
      CAutoPlayHandlerChooser::SetDetailTextContentType((LPVOID *)this, (const unsigned __int16 *)pv);
    }
    v4 = *((_DWORD *)this + 88);
    if ( (v4 & 0x100) != 0 || v4 == 0x8000 )
    {
      *((_DWORD *)this + 82) |= 0xCu;
    }
    else if ( (v4 & 1) != 0
           || (unsigned int)SHWindowsPolicy((__int64)&POLID_DontSetAutoplayCheckbox) && !*((_DWORD *)this + 97)
           || *((_DWORD *)this + 99) )
    {
      *((_DWORD *)this + 82) |= 8u;
    }
    v5 = pv;
    *((_DWORD *)this + 74) = (*((_DWORD *)this + 82) & 8) == 0;
    CoTaskMemFree(v5);
  }
  CAutoPlayHandlerChooser::ShowBanner(this, 1);
  CAutoplayDialog::_TryShowUI(this, v6, v7, v8);
  return (unsigned int)v3;
}
