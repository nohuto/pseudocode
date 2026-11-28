/*
 * XREFs of ??$Initialize@UIShellItem@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180233520
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x180237E7C (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AgileGitPtr::Initialize<IShellItem>(IAgileReference **a1, IUnknown **a2)
{
  IAgileReference *v2; // rdi
  IUnknown *v4; // r14
  HRESULT AgileReference; // ebp
  IAgileReference *v6; // rdi
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v4 = *a2;
  if ( *a1 )
  {
    *a1 = 0LL;
    ((void (__fastcall *)(IAgileReference *))v2->Release)(v2);
  }
  AgileReference = 0;
  if ( v4 )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       v4,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v6 = ppAgileReference;
    }
    else
    {
      v6 = *a1;
      *a1 = ppAgileReference;
    }
    if ( v6 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
    }
  }
  return (unsigned int)AgileReference;
}
