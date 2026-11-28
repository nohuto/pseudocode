/*
 * XREFs of ??$Initialize@UIPrintManagerPriv@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIPrintManagerPriv@@@WRL@Microsoft@@@Z @ 0x18047127C
 * Callers:
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x180149AC0 (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AgileGitPtr::Initialize<IPrintManagerPriv>(IAgileReference **a1, IUnknown **a2)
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
                       &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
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
