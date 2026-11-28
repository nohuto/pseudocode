/*
 * XREFs of _lambda_8a0e3da9132ec1b7598e3447b64732cf_::operator() @ 0x1801FA730
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8a0e3da9132ec1b7598e3447b64732cf_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801FBEC0 (-Run@-$CTaskWrapper@V_lambda_8a0e3da9132ec1b7598e3447b64732cf_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Z @ 0x1801F9770 (--$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIShellItemArray@@.c)
 *     ?InternalRelease@?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801FB4BC (-InternalRelease@-$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_8a0e3da9132ec1b7598e3447b64732cf_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  unsigned __int16 **v3; // rbx
  CMarshaledInterface *v4; // rdi
  IUnknown *v5; // rdi
  IAgileReference **v6; // rsi
  IAgileReference *v7; // r14
  HRESULT AgileReference; // ebp
  IAgileReference *v9; // rdi
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  CFileActivatedEventArgs *v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v12 = 0LL;
  v3 = *(unsigned __int16 ***)(v1 + 8);
  v4 = *(CMarshaledInterface **)v1;
  Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&v12);
  *(_DWORD *)a1[2] = Microsoft::WRL::Details::MakeAndInitialize<CFileActivatedEventArgs,CFileActivatedEventArgs,CMarshalInterfaceOnce<IShellItemArray> &,unsigned short const * &>(
                       &v12,
                       v4,
                       v3);
  if ( *(int *)a1[2] >= 0 )
  {
    if ( v12 )
      v5 = (IUnknown *)((char *)v12 + 120);
    else
      v5 = 0LL;
    v6 = (IAgileReference **)a1[1];
    v7 = *v6;
    if ( *v6 )
    {
      *v6 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
    }
    AgileReference = 0;
    if ( v5 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                         v5,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v9 = ppAgileReference;
      }
      else
      {
        v9 = *v6;
        *v6 = ppAgileReference;
      }
      if ( v9 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
      }
    }
    *(_DWORD *)a1[2] = AgileReference;
  }
  return Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&v12);
}
