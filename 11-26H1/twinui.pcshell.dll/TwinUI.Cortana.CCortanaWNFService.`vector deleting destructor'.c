/*
 * XREFs of ??_ECCortanaWNFService@Cortana@TwinUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCortanaWNFService@Cortana@TwinUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TwinUI::Cortana::CCortanaWNFService *__fastcall TwinUI::Cortana::CCortanaWNFService::`vector deleting destructor'(
        TwinUI::Cortana::CCortanaWNFService *this,
        char a2)
{
  TwinUI::Cortana::CCortanaWNFService::~CCortanaWNFService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
