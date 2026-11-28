/*
 * XREFs of ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@AEAPEBG@Z @ 0x1801F9770
 * Callers:
 *     _lambda_8a0e3da9132ec1b7598e3447b64732cf_::operator() @ 0x1801FA730 (_lambda_8a0e3da9132ec1b7598e3447b64732cf_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801C2E8C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CFileActivatedEventArgs@@QEAA@XZ @ 0x1801FA038 (--0CFileActivatedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801FB4BC (-InternalRelease@-$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG@Z @ 0x18053AD74 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIShellItemArr.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileActivatedEventArgs,CFileActivatedEventArgs,CMarshalInterfaceOnce<IShellItemArray> &,unsigned short const * &>(
        CFileActivatedEventArgs **a1,
        CMarshaledInterface *a2,
        unsigned __int16 **a3)
{
  void *v6; // rax
  int v7; // edi
  CFileActivatedEventArgs *v8; // rax
  unsigned __int16 *v9; // r8
  CFileActivatedEventArgs *v10; // rbx
  volatile int *v11; // rdx
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  void *v15; // [rsp+40h] [rbp+8h] BYREF
  CFileActivatedEventArgs *v16; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v6 = operator new(0x1A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( v6 )
  {
    v8 = CFileActivatedEventArgs::CFileActivatedEventArgs((CFileActivatedEventArgs *)v6);
    v9 = *a3;
    v15 = 0LL;
    v10 = v8;
    v16 = v8;
    v7 = CFileActivatedEventArgs::RuntimeClassInitialize(v8, a2, v9);
    if ( v7 >= 0 )
    {
      if ( v10 )
      {
        v12 = *((_QWORD *)v10 + 37);
        while ( v12 >= 0 )
        {
          if ( (_DWORD)v12 != 0x7FFFFFFF )
          {
            v13 = v12;
            v12 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 37, v12 + 1, v12);
            if ( v13 != v12 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v12 + 16),
          v11);
      }
LABEL_11:
      *a1 = v10;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v15);
  Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&v16);
  return (unsigned int)v7;
}
