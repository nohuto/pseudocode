/*
 * XREFs of ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x180330F1C
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x18033A7CC (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x18042FB30 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804E7554 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall OperationTileHost::Create(
        HWND a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  DirectUI::HWNDElement *v7; // rax
  DirectUI::HWNDElement *v8; // rbx
  int v9; // edi
  CDUIResourceManager *v10; // rcx
  struct DirectUI::Element *v11; // r9
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v15; // r8
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-18h] BYREF

  *a6 = 0LL;
  v7 = (DirectUI::HWNDElement *)DirectUI::HAllocAndZero((DirectUI *)0x108);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDElement::HWNDElement(v7);
    *(_QWORD *)v8 = &OperationTileHost::`vftable';
    *((_QWORD *)v8 + 32) = 0LL;
    *((_QWORD *)v8 + 31) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  }
  if ( v8 )
  {
    v9 = DirectUI::HWNDElement::Initialize(v8, a1, 1, 0, 0LL, 0LL);
    if ( v9 >= 0 )
    {
      v9 = CDUIResourceManager::CreateElement(v10, L"idTileHost", v8, v11, 0LL, &v17);
      if ( v9 >= 0 )
      {
        *a6 = v8;
        v13 = StrToID(L"eltDisplayModeBtn", v12);
        Descendent = DirectUI::Element::FindDescendent(v17, v13);
        if ( Descendent )
          CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v15);
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
