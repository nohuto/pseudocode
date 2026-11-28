/*
 * XREFs of ?OnUnHosted@CSystemTileElement@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010E5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18010FDA8 (-InternalRelease@-$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSystemTileElement::OnUnHosted(CSwitchUserDataEngine **this, struct DirectUI::Element *a2)
{
  HWND v3; // rcx
  char *v4; // rsi
  CSwitchUserDataEngine *v5; // rax
  __int64 v6; // r14
  unsigned int v7; // ebp
  ULONG v8; // ecx

  DirectUI::Element::OnUnHosted((DirectUI::Element *)this, a2);
  v3 = (HWND)this[27];
  if ( v3 )
  {
    DestroyWindow(v3);
    this[27] = 0LL;
  }
  v4 = (char *)(this + 31);
  v5 = this[31];
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *((_DWORD *)v5 + 5) = 0;
    v6 = *(_QWORD *)(*(_QWORD *)v4 + 24LL);
    if ( v6 )
    {
      v7 = *(_DWORD *)(*(_QWORD *)v4 + 16LL);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v6 + 80LL))(*(_QWORD *)(*(_QWORD *)v4 + 24LL), v7);
    }
    Microsoft::WRL::ComPtr<CConnectedIdentityCallback>::InternalRelease(this + 31);
  }
  v8 = *((_DWORD *)this + 64);
  if ( v8 )
  {
    SHChangeNotifyDeregister(v8);
    *((_DWORD *)this + 64) = 0;
  }
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(this + 47);
}
