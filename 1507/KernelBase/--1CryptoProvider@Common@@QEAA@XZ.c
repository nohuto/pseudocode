/*
 * XREFs of ??1CryptoProvider@Common@@QEAA@XZ @ 0x180030C7C
 * Callers:
 *     ??$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z @ 0x180030A28 (--$AutoPtrDeallocate@VCryptoProvider@Common@@@Common@@YAXPEAVCryptoProvider@0@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

void __fastcall Common::CryptoProvider::~CryptoProvider(Common::CryptoProvider *this)
{
  *((_QWORD *)this + 105) = 0LL;
  *((_DWORD *)this + 208) = 0;
  if ( *((_QWORD *)this + 1) )
  {
    qword_1801B8538(*((_QWORD *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))*(&Common::BcryptLibrary::functions + 1))(*(_QWORD *)this, 0LL);
    *(_QWORD *)this = 0LL;
  }
  Common::GlobalHeap::Free(*((PVOID *)this + 6));
  Common::GlobalHeap::Free(*((PVOID *)this + 3));
}
