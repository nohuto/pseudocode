/*
 * XREFs of ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18034DF80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x18034E1A4 (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 *     ?_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA?AW4TILE_ACTIVATION_TYPE@@I@Z @ 0x18034E2A4 (-_TileActivationTypeFromInputModifiers@CTileActivateBehavior@@AEAA-AW4TILE_ACTIVATION_TYPE@@I@Z.c)
 */

__int64 __fastcall CTileActivateBehavior::OnEvent(
        CTileActivateBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  char *v8; // r9
  unsigned int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  volatile int *v13; // rdx
  IRawElementProviderSimple *pProvider; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 28) && *((_DWORD *)a3 + 5) <= 1u )
  {
    if ( (v5 = (_QWORD *)((char *)a3 + 8),
          pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::Click,
          operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&pProvider))
      && (*((_BYTE *)this + 24) & 0x10) == 0
      || (pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::RightClick,
          operator==(v5, (__int64 (__fastcall **)(char *))&pProvider))
      && (*((_BYTE *)this + 24) & 4) != 0
      || (pProvider = (IRawElementProviderSimple *)DirectUI::TouchButton::MultipleClick,
          operator==(v5, (__int64 (__fastcall **)(char *))&pProvider))
      && (*((_BYTE *)this + 24) & 8) != 0 )
    {
      v7 = *((unsigned int *)a3 + 12);
      *((_BYTE *)a3 + 16) = 1;
      v8 = (_DWORD)v7 == 2 ? (char *)a3 + 40 : 0LL;
      v9 = CTileActivateBehavior::_TileActivationTypeFromInputModifiers(v6, *((unsigned int *)a3 + 9), v7, v8);
      CTileActivateBehavior::_FireTileActivatedEvent(this, v9, v10, v11);
      if ( DirectUI::Element::GetAccRole(*(DirectUI::Element **)a3) == 34 )
      {
        v12 = *(_QWORD *)a3;
        pProvider = 0LL;
        if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v12, (__int64)&pProvider) >= 0 )
          UiaRaiseAutomationEvent(pProvider, 20009);
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v13);
      }
    }
  }
  return 0LL;
}
