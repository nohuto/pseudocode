/*
 * XREFs of ?Release@CEnumNewItemSubCommands@@UEAAKXZ
 * Callers:
 *     ?Release@CEnumNewItemSubCommands@@WBA@EAAKXZ
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CEnumNewItemSubCommands@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CEnumNewItemSubCommands::Release(CEnumNewItemSubCommands *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CEnumNewItemSubCommands::~CEnumNewItemSubCommands(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
