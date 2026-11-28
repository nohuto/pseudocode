/*
 * XREFs of ?Release@CEnumNewItemSubCommands@@UEAAKXZ @ 0x180028EA0
 * Callers:
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180028DD0 (-s_CreateInstance@CEnumNewItemSubCommands@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CEnumNewItemSubCommands@@WBA@EAAKXZ @ 0x1804EDCA0 (-Release@CEnumNewItemSubCommands@@WBA@EAAKXZ.c)
 * Callees:
 *     ??1CEnumNewItemSubCommands@@UEAA@XZ @ 0x18009461C (--1CEnumNewItemSubCommands@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
