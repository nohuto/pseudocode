/*
 * XREFs of ??$CreateInstance@UIScenarioAndEventListener@@@CAgileObjectContainer@@SAJPEAUIScenarioAndEventListener@@PEAPEAV0@@Z @ 0x18012A894
 * Callers:
 *     ?_AddListener@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129DC4 (-_AddListener@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z.c)
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18006269C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x18007C2F8 (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x18007C424 (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAgileObjectContainer::CreateInstance<IScenarioAndEventListener>(
        struct IUnknown *a1,
        CAgileObjectContainer **a2)
{
  HRESULT CurrentApartmentId; // esi
  CAgileObjectContainer *v5; // rax
  CAgileObjectContainer *v6; // rdi
  __int64 v7; // rsi
  IAgileReference *v8; // r14
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v10);
  if ( CurrentApartmentId >= 0 )
  {
    v5 = (CAgileObjectContainer *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
      v6 = CAgileObjectContainer::CAgileObjectContainer(v5, a1, v10);
    else
      v6 = 0LL;
    if ( v6 )
    {
      CurrentApartmentId = GlobalInterfaceTable::Marshal(
                             a1,
                             &GUID_2ef6b309_892b_4e54_80af_681d9340efa5,
                             (unsigned int *)v6 + 7);
      if ( CurrentApartmentId >= 0 )
      {
        v7 = *((_QWORD *)v6 + 2);
        if ( v7 )
        {
          *((_QWORD *)v6 + 2) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        CurrentApartmentId = 0;
        if ( a1 )
        {
          ppAgileReference = 0LL;
          CurrentApartmentId = RoGetAgileReference(
                                 AGILEREFERENCE_DEFAULT,
                                 &GUID_2ef6b309_892b_4e54_80af_681d9340efa5,
                                 a1,
                                 &ppAgileReference);
          if ( CurrentApartmentId < 0 )
          {
            v8 = ppAgileReference;
          }
          else
          {
            v8 = (IAgileReference *)*((_QWORD *)v6 + 2);
            *((_QWORD *)v6 + 2) = ppAgileReference;
            ppAgileReference = v8;
          }
          if ( v8 )
          {
            ppAgileReference = 0LL;
            ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
          }
        }
        if ( CurrentApartmentId >= 0 )
        {
          *a2 = v6;
          _InterlockedIncrement((volatile signed __int32 *)v6);
        }
      }
      CAgileObjectContainer::Release(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)CurrentApartmentId;
}
