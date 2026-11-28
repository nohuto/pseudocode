/*
 * XREFs of ?CreateViewArrayForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIObjectArray@@@Z @ 0x180035170
 * Callers:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x18003524C (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonit.c)
 *     ?SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@W4SHELL_POSITIONER_TYPE@@2PEAPEAUIUnknown@@@Z @ 0x1804939B0 (-SendControlLostToPositioner@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMo.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x18007C0E0 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C1E0 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::CreateViewArrayForView(
        ShellPositionerManager *this,
        struct IUnknown *a2,
        struct IObjectArray **a3)
{
  const struct _GUID *v5; // rdx
  int v6; // ecx
  int Instance; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rdi
  int v10; // eax
  __int64 (__fastcall *v11)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CEnumerableObjectCollection *v17; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v17);
  Instance = CEnumerableObjectCollection::CreateInstance(v6, v5, (void **)&v17);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v14 = (unsigned int)Instance;
    v15 = 588LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v14,
      -2);
    goto LABEL_9;
  }
  v9 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)v17 + 40LL);
  if ( v9 == CEnumerableObjectCollection::AddObject )
    v10 = CEnumerableObjectCollection::AddObject(v17, a2);
  else
    v10 = v9(v17, a2);
  v8 = v10;
  if ( v10 < 0 )
  {
    v15 = 589LL;
LABEL_15:
    v14 = v8;
    goto LABEL_16;
  }
  v11 = **(__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))v17;
  if ( v11 == CEnumerableObjectCollection::QueryInterface )
    Interface = CEnumerableObjectCollection::QueryInterface(
                  v17,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  (void **)a3);
  else
    Interface = v11(v17, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a3);
  v8 = Interface;
  if ( Interface < 0 )
  {
    v15 = 590LL;
    goto LABEL_15;
  }
  v8 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v17);
  return v8;
}
